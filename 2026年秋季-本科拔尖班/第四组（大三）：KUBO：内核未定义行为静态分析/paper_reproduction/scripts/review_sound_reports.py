"""Check the three sound reports using exact function bodies and explicit stubs."""
from datetime import datetime, timezone
import difflib
import hashlib
import json
from pathlib import Path
import re
import shlex
import subprocess
import time

PROJECT = Path(__file__).resolve().parents[2]
SOURCE = Path.home() / "kubo-repro/paper/sound-case/linux-5.4.1"
TOKEN = datetime.now(timezone.utc).strftime("%Y%m%dT%H%M%SZ")
DEST = PROJECT / "paper_reproduction/results/sound-manual-review" / TOKEN
WORK = Path.home() / "kubo-repro/paper/sound-manual-review" / TOKEN
DEST.mkdir(parents=True)
WORK.mkdir(parents=True)
TIMER_PATH = "sound/core/timer.c"
WAVE_PATH = "sound/isa/wavefront/wavefront_synth.c"
timer = (SOURCE / TIMER_PATH).read_text()
wave = (SOURCE / WAVE_PATH).read_text()
asound = (SOURCE / "include/uapi/sound/asound.h").read_text()


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def function(text, name):
    pattern = re.compile(r"(?m)^[^\n]*\b" + re.escape(name) + r"\s*\(")
    for match in pattern.finditer(text):
        opening = text.find("{", match.end())
        if ";" in text[match.end():opening]:
            continue
        start = match.start()
        preceding = text[:start].splitlines()
        if preceding and preceding[-1].strip().startswith("static"):
            start -= len(preceding[-1]) + 1
        depth = 0
        tokens = re.finditer(r'/\*.*?\*/|//[^\n]*|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|[{}]',
                             text[opening:], re.S)
        for token in tokens:
            if token.group() == "{":
                depth += 1
            elif token.group() == "}":
                depth -= 1
                if depth == 0:
                    end = opening + token.end()
                    return text[start:end], text.count("\n", 0, start) + 1
    raise ValueError("Cannot extract " + name)


def enum(text, member):
    position = text.index(member)
    start = text.rfind("enum {", 0, position)
    return text[start:text.index("};", position) + 2]


def mapped(text, first_line, path):
    return f'\n#line {first_line} "linux-5.4.1/{path}"\n{text}\n#line 1 "manual-review-harness"\n'


common = r'''
#include <assert.h>
#include <errno.h>
#include <limits.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define __user
_Static_assert(sizeof(int) == 4, "The experiment requires 32-bit int");
static int fail_copy, copy_calls, command_result, command_calls, lock_depth;
static int copy_from_user(void *dst, const void *src, size_t n) {
    copy_calls++;
    if (copy_calls == fail_copy) return 1;
    memcpy(dst, src, n);
    return 0;
}
static int copy_to_user(void *dst, const void *src, size_t n) {
    memcpy(dst, src, n);
    return 0;
}
'''
timer_prefix = common + r'''
struct list_head { struct list_head *next, *prev; };
static struct list_head snd_timer_list = {&snd_timer_list, &snd_timer_list};
#define list_empty(head) ((head)->next == (head))
#define list_entry(ptr, type, member) ((type *)((char *)(ptr) - offsetof(type, member)))
#define list_for_each(pos, head) for ((pos) = (head)->next; (pos) != (head); (pos) = (pos)->next)
struct snd_card { int number; };
struct snd_timer {
    int tmr_class, tmr_device, tmr_subdevice;
    struct snd_card *card;
    struct list_head device_list;
};
static int register_mutex;
static void mutex_lock(int *mutex) { (void)mutex; assert(lock_depth == 0); lock_depth++; }
static void mutex_unlock(int *mutex) { (void)mutex; assert(lock_depth == 1); lock_depth--; }
'''
timer_id = re.search(r"struct snd_timer_id \{.*?\n\};", asound, re.S).group()
timer_prefix += timer_id + "\n" + enum(asound, "SNDRV_TIMER_CLASS_NONE") + "\n"
timer_prefix += enum(asound, "SNDRV_TIMER_SCLASS_NONE") + "\n"
for name in ("snd_timer_user_zero_id", "snd_timer_user_copy_id"):
    body, line = function(timer, name)
    timer_prefix += mapped(body, line, TIMER_PATH)
timer_body, timer_line = function(timer, "snd_timer_user_next_device")
guard = """\t\tcase SNDRV_TIMER_CLASS_GLOBAL:
\t\t\tif (id.device == INT_MAX) {
\t\t\t\tmutex_unlock(&register_mutex);
\t\t\t\treturn -EINVAL;
\t\t\t}
"""
timer_fixed = timer_body.replace("\t\tcase SNDRV_TIMER_CLASS_GLOBAL:\n", guard)
assert timer_fixed != timer_body
timer_main = r'''
int main(int argc, char **argv) {
    assert(argc == 4);
    setvbuf(stdout, NULL, _IONBF, 0);
    struct snd_timer_id id = {0};
    id.dev_class = atoi(argv[1]);
    id.device = (int)strtol(argv[2], NULL, 10);
    fail_copy = atoi(argv[3]);
    printf("INPUT class=%d device=%d fail_copy=%d\n", id.dev_class, id.device, fail_copy);
    int result = snd_timer_user_next_device(&id);
    assert(lock_depth == 0);
    printf("RETURN=%d COPY_CALLS=%d LOCK_DEPTH=%d\n", result, copy_calls, lock_depth);
    return 0;
}
'''

wave_prefix = common + r'''
#include "wavefront.h"
_Static_assert(sizeof(u16) == 2, "The experiment requires 16-bit sample numbers");
typedef struct { char sample_status[WF_MAX_SAMPLE]; } snd_wavefront_t;
typedef struct { snd_wavefront_t wavefront; } snd_wavefront_card_t;
struct snd_card { void *private_data; };
struct snd_hwdep { struct snd_card *card; };
struct file { int unused; };
#define GFP_KERNEL 0
#define kmalloc(size, flags) malloc(size)
#define kfree(ptr) free(ptr)
#define DPRINT(...) ((void)0)
#define snd_printk(...) fprintf(stderr, __VA_ARGS__)
#define snd_BUG_ON(condition) (condition)
#define IS_ERR(ptr) ((ptr) == NULL)
#define PTR_ERR(ptr) (-ENOMEM)
static void *memdup_user(const void *src, size_t n) {
    void *out = malloc(n);
    if (out) memcpy(out, src, n);
    return out;
}
static int snd_wavefront_cmd(snd_wavefront_t *dev, int cmd, unsigned char *rbuf, unsigned char *wbuf) {
    (void)dev; (void)cmd; (void)rbuf; (void)wbuf;
    command_calls++;
    return command_result;
}
static int wavefront_send_sample(snd_wavefront_t *d, wavefront_patch_info *h, u16 *p, int x) {
    (void)d; (void)h; (void)p; (void)x; return -EINVAL;
}
static int wavefront_send_drum(snd_wavefront_t *d, wavefront_patch_info *h) { (void)d; (void)h; return -EINVAL; }
static int wavefront_send_patch(snd_wavefront_t *d, wavefront_patch_info *h) { (void)d; (void)h; return -EINVAL; }
static int wavefront_send_program(snd_wavefront_t *d, wavefront_patch_info *h) { (void)d; (void)h; return -EINVAL; }
static int wavefront_synth_control(snd_wavefront_card_t *d, wavefront_control *w) { (void)d; (void)w; return -EINVAL; }
'''
munge, munge_line = function(wave, "munge_int32")
wave_prefix += mapped(munge, munge_line, WAVE_PATH)
alias, alias_line = function(wave, "wavefront_send_alias")
multi, multi_line = function(wave, "wavefront_send_multisample")
alias_fixed = alias.replace("\tunsigned char alias_hdr[WF_ALIAS_BYTES];", """\tunsigned char alias_hdr[WF_ALIAS_BYTES];
\tif (header->number >= WF_MAX_SAMPLE)
\t\treturn -EINVAL;""")
multi_fixed = multi.replace("\tunsigned char *msample_hdr;", """\tunsigned char *msample_hdr;
\tif (header->number >= WF_MAX_SAMPLE)
\t\treturn -EINVAL;""")
assert alias_fixed != alias and multi_fixed != multi
wave_suffix = ""
for name in ("wavefront_load_patch", "snd_wavefront_synth_ioctl"):
    body, line = function(wave, name)
    wave_suffix += mapped(body, line, WAVE_PATH)
wave_main = r'''
int main(int argc, char **argv) {
    assert(argc == 5);
    setvbuf(stdout, NULL, _IONBF, 0);
    int number = atoi(argv[2]);
    assert(number >= 0 && number <= UINT16_MAX);
    snd_wavefront_card_t acard = {0};
    struct snd_card card = {&acard};
    struct snd_hwdep hw = {&card};
    struct file file = {0};
    wavefront_any payload = {0};
    wavefront_patch_info header = {0};
    header.number = (u16)number;
    header.subkey = strcmp(argv[1], "alias") == 0 ? WF_ST_ALIAS : WF_ST_MULTISAMPLE;
    header.hdrptr = &payload;
    command_result = atoi(argv[3]);
    fail_copy = atoi(argv[4]);
    printf("INPUT branch=%s number=%u command_result=%d fail_copy=%d\n", argv[1], header.number, command_result, fail_copy);
    int result = snd_wavefront_synth_ioctl(&hw, &file, WFCTL_LOAD_SPP, (unsigned long)&header);
    printf("RETURN=%d COPY_CALLS=%d COMMAND_CALLS=%d\n", result, copy_calls, command_calls);
    return 0;
}
'''

sources = {
    "timer-original": timer_prefix + mapped(timer_body, timer_line, TIMER_PATH) + timer_main,
    "timer-guarded": timer_prefix + mapped(timer_fixed, timer_line, TIMER_PATH) + timer_main,
    "wavefront-original": wave_prefix + mapped(alias, alias_line, WAVE_PATH) + mapped(multi, multi_line, WAVE_PATH) + wave_suffix + wave_main,
    "wavefront-guarded": wave_prefix + mapped(alias_fixed, alias_line, WAVE_PATH) + mapped(multi_fixed, multi_line, WAVE_PATH) + wave_suffix + wave_main,
}
analysis = json.loads((PROJECT / "paper_reproduction/results/sound-full/allyes/analysis.json").read_text())
provenance = {}
for relative in (TIMER_PATH, WAVE_PATH, "include/sound/wavefront.h", "include/sound/snd_wavefront.h", "include/uapi/sound/asound.h"):
    source = SOURCE / relative
    target = DEST / "sources" / relative
    target.parent.mkdir(parents=True, exist_ok=True)
    target.write_bytes(source.read_bytes())
    provenance[relative] = {"sha256": sha(source)}
    if relative in analysis["units"]:
        provenance[relative]["matches_kubo_analysis"] = sha(source) == analysis["units"][relative]["source_sha256"]
        assert provenance[relative]["matches_kubo_analysis"]
(DEST / "wavefront.h").write_bytes((SOURCE / "include/sound/wavefront.h").read_bytes())
patches = [(TIMER_PATH, timer_body, timer_fixed), (WAVE_PATH + ":alias", alias, alias_fixed), (WAVE_PATH + ":multisample", multi, multi_fixed)]
patch = "".join("".join(difflib.unified_diff(before.splitlines(keepends=True), after.splitlines(keepends=True),
                fromfile=name, tofile=name + ".experimental-guard")) for name, before, after in patches)
(DEST / "experimental-guards.patch").write_text(patch)
flags = ["-std=gnu11", "-O1", "-g", "-fno-omit-frame-pointer", "-fno-strict-aliasing",
         "-fsanitize=signed-integer-overflow,bounds", "-fno-sanitize-recover=all"]
for name, content in sources.items():
    path = DEST / (name + ".c")
    path.write_text(content)
    command = ["gcc", *flags, "-I", str(DEST), path, "-o", WORK / name]
    result = subprocess.run(list(map(str, command)), capture_output=True, text=True)
    (DEST / (name + ".compile.log")).write_text(shlex.join(list(map(str, command))) + "\n" + result.stdout + result.stderr)
    if result.returncode:
        raise SystemExit(result.stderr)

cases = []


def check(name, binary, arguments, expected_return, ub_location=None):
    command = [WORK / binary, *map(str, arguments)]
    started = time.monotonic()
    result = subprocess.run(list(map(str, command)), capture_output=True, text=True, timeout=20)
    diagnostic = "runtime error:" in result.stderr
    if ub_location:
        passed = result.returncode != 0 and diagnostic and ub_location in result.stderr
    else:
        passed = result.returncode == 0 and not diagnostic and f"RETURN={expected_return} " in result.stdout
    log = name + ".log"
    (DEST / log).write_text(shlex.join(list(map(str, command))) + "\n" + result.stdout + result.stderr)
    cases.append({"name": name, "binary": binary, "arguments": list(arguments),
                  "expected_return": expected_return, "expected_ub_location": ub_location,
                  "exit_code": result.returncode, "target_ub_observed": diagnostic,
                  "passed": passed, "log": log, "seconds": round(time.monotonic() - started, 3)})


for device in (-1, 0, 2147483646):
    for variant in ("original", "guarded"):
        check(f"timer-{variant}-{device}", "timer-" + variant, [1, device, 0], 0)
check("timer-original-overflow", "timer-original", [1, 2147483647, 0], None, "timer.c:1525")
check("timer-guarded-reject", "timer-guarded", [1, 2147483647, 0], -22)
check("timer-copy-failure", "timer-original", [1, 2147483647, 1], -14)
check("timer-other-class", "timer-original", [-1, 2147483647, 0], 0)
for branch, line in (("alias", 1193), ("multisample", 1244)):
    for number in (0, 511):
        for variant in ("original", "guarded"):
            check(f"{branch}-{variant}-{number}", "wavefront-" + variant, [branch, number, 0, 0], 0)
    for number in (512, 65535):
        check(f"{branch}-original-{number}", "wavefront-original", [branch, number, 0, 0], None,
              f"wavefront_synth.c:{line}")
        check(f"{branch}-guarded-{number}", "wavefront-guarded", [branch, number, 0, 0], -5)
    check(f"{branch}-hardware-failure", "wavefront-original", [branch, 512, 1, 0], -5)
    for copy in (1, 2):
        check(f"{branch}-copy-failure-{copy}", "wavefront-original", [branch, 512, 0, copy], -5)

state = {"status": "passed" if all(case["passed"] for case in cases) else "failed",
         "kernel": "5.4.1", "source": str(SOURCE), "output": str(DEST), "work": str(WORK),
         "provenance": provenance, "compiler": subprocess.check_output(["gcc", "--version"], text=True).splitlines()[0],
         "compile_flags": flags, "cases": cases, "passed": sum(case["passed"] for case in cases),
         "total": len(cases), "runner_sha256": sha(Path(__file__)),
         "assumptions": ["copy_from_user copies accessible supplied buffers or returns an injected failure",
                         "timer enumeration uses an empty timer list and sequential mutex stubs",
                         "Wavefront command success/failure is explicitly supplied by a stub",
                         "Wavefront device model retains sample_status[512]; other unused device fields are omitted",
                         "The instrumented checks are signed integer overflow and array bounds"],
         "kernel_executed": False, "physical_wavefront_hardware_tested": False}
(DEST / "run.json").write_text(json.dumps(state, indent=2) + "\n")
(DEST.parent / "latest.json").write_text(json.dumps({"output": str(DEST), "status": state["status"]}, indent=2) + "\n")
print(json.dumps({key: state[key] for key in ("status", "output", "passed", "total")}, indent=2))
raise SystemExit(0 if state["status"] == "passed" else 1)
