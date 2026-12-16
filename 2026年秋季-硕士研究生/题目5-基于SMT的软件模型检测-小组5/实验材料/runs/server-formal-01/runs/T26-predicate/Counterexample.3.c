void __VERIFIER_error();
typedef signed char __s8;
typedef unsigned char __u8;
typedef short __s16;
typedef unsigned short __u16;
typedef int __s32;
typedef unsigned int __u32;
typedef long long __s64;
typedef unsigned long long __u64;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef unsigned short umode_t;
typedef unsigned int __kernel_mode_t;
typedef int __kernel_pid_t;
typedef unsigned int __kernel_uid_t;
typedef unsigned int __kernel_gid_t;
typedef unsigned long __kernel_size_t;
typedef long __kernel_ssize_t;
typedef long __kernel_time_t;
typedef long __kernel_clock_t;
typedef int __kernel_timer_t;
typedef int __kernel_clockid_t;
typedef long long __kernel_loff_t;
typedef __kernel_uid_t __kernel_uid32_t;
typedef __kernel_gid_t __kernel_gid32_t;
typedef __u32 __kernel_dev_t;
typedef __kernel_dev_t dev_t;
typedef __kernel_mode_t mode_t;
typedef __kernel_pid_t pid_t;
typedef __kernel_clockid_t clockid_t;
typedef _Bool bool;
typedef __kernel_uid32_t uid_t;
typedef __kernel_gid32_t gid_t;
typedef __kernel_loff_t loff_t;
typedef __kernel_size_t size_t;
typedef __kernel_ssize_t ssize_t;
typedef __kernel_time_t time_t;
typedef __s32 int32_t;
typedef __u32 uint32_t;
typedef unsigned long sector_t;
typedef unsigned long blkcnt_t;
typedef u64 dma_addr_t;
typedef __u16 __le16;
typedef unsigned int gfp_t;
typedef unsigned int fmode_t;
struct __anonstruct_atomic_t_7 {
  int counter;
} ;
typedef struct __anonstruct_atomic_t_7 atomic_t;
struct __anonstruct_atomic64_t_8 {
  long counter;
} ;
typedef struct __anonstruct_atomic64_t_8 atomic64_t;
struct list_head {
  struct list_head *next;
  struct list_head *prev;
} ;
struct hlist_node ;
struct hlist_head {
  struct hlist_node *first;
} ;
struct hlist_node {
  struct hlist_node *next;
  struct hlist_node **pprev;
} ;
struct module ;
typedef void (*ctor_fn_t)();
struct bug_entry {
  int bug_addr_disp;
  int file_disp;
  unsigned short line;
  unsigned short flags;
} ;
struct completion ;
struct pt_regs ;
struct pid ;
struct timespec ;
struct page ;
struct task_struct ;
struct mm_struct ;
struct pt_regs {
  unsigned long r15;
  unsigned long r14;
  unsigned long r13;
  unsigned long r12;
  unsigned long bp;
  unsigned long bx;
  unsigned long r11;
  unsigned long r10;
  unsigned long r9;
  unsigned long r8;
  unsigned long ax;
  unsigned long cx;
  unsigned long dx;
  unsigned long si;
  unsigned long di;
  unsigned long orig_ax;
  unsigned long ip;
  unsigned long cs;
  unsigned long flags;
  unsigned long sp;
  unsigned long ss;
} ;
struct kernel_vm86_regs {
  struct pt_regs pt;
  unsigned short es;
  unsigned short __esh;
  unsigned short ds;
  unsigned short __dsh;
  unsigned short fs;
  unsigned short __fsh;
  unsigned short gs;
  unsigned short __gsh;
} ;
union __anonunion____missing_field_name_14 {
  struct pt_regs *regs;
  struct kernel_vm86_regs *vm86;
} ;
struct math_emu_info {
  long ___orig_eip;
  union __anonunion____missing_field_name_14 __annonCompField5;
} ;
typedef unsigned long pgdval_t;
typedef unsigned long pgprotval_t;
struct pgprot {
  pgprotval_t pgprot;
} ;
typedef struct pgprot pgprot_t;
struct __anonstruct_pgd_t_17 {
  pgdval_t pgd;
} ;
typedef struct __anonstruct_pgd_t_17 pgd_t;
typedef struct page *pgtable_t;
struct file ;
struct seq_file ;
struct __anonstruct____missing_field_name_22 {
  unsigned int a;
  unsigned int b;
} ;
struct __anonstruct____missing_field_name_23 {
  u16 limit0;
  u16 base0;
  unsigned int base1;
  unsigned int type;
  unsigned int s;
  unsigned int dpl;
  unsigned int p;
  unsigned int limit;
  unsigned int avl;
  unsigned int l;
  unsigned int d;
  unsigned int g;
  unsigned int base2;
} ;
union __anonunion____missing_field_name_21 {
  struct __anonstruct____missing_field_name_22 __annonCompField7;
  struct __anonstruct____missing_field_name_23 __annonCompField8;
} ;
struct desc_struct {
  union __anonunion____missing_field_name_21 __annonCompField9;
} ;
struct thread_struct ;
struct cpumask ;
struct arch_spinlock ;
struct cpumask {
  unsigned long bits[64UL];
} ;
typedef struct cpumask cpumask_t;
typedef struct cpumask *cpumask_var_t;
struct i387_fsave_struct {
  u32 cwd;
  u32 swd;
  u32 twd;
  u32 fip;
  u32 fcs;
  u32 foo;
  u32 fos;
  u32 st_space[20];
  u32 status;
} ;
struct __anonstruct____missing_field_name_31 {
  u64 rip;
  u64 rdp;
} ;
struct __anonstruct____missing_field_name_32 {
  u32 fip;
  u32 fcs;
  u32 foo;
  u32 fos;
} ;
union __anonunion____missing_field_name_30 {
  struct __anonstruct____missing_field_name_31 __annonCompField12;
  struct __anonstruct____missing_field_name_32 __annonCompField13;
} ;
union __anonunion____missing_field_name_33 {
  u32 padding1[12];
  u32 sw_reserved[12];
} ;
struct i387_fxsave_struct {
  u16 cwd;
  u16 swd;
  u16 twd;
  u16 fop;
  union __anonunion____missing_field_name_30 __annonCompField14;
  u32 mxcsr;
  u32 mxcsr_mask;
  u32 st_space[32];
  u32 xmm_space[64];
  u32 padding[12];
  union __anonunion____missing_field_name_33 __annonCompField15;
} ;
struct i387_soft_struct {
  u32 cwd;
  u32 swd;
  u32 twd;
  u32 fip;
  u32 fcs;
  u32 foo;
  u32 fos;
  u32 st_space[20];
  u8 ftop;
  u8 changed;
  u8 lookahead;
  u8 no_update;
  u8 rm;
  u8 alimit;
  struct math_emu_info *info;
  u32 entry_eip;
} ;
struct ymmh_struct {
  u32 ymmh_space[64];
} ;
struct xsave_hdr_struct {
  u64 xstate_bv;
  u64 reserved1[2];
  u64 reserved2[5];
} ;
struct xsave_struct {
  struct i387_fxsave_struct i387;
  struct xsave_hdr_struct xsave_hdr;
  struct ymmh_struct ymmh;
} ;
union thread_xstate {
  struct i387_fsave_struct fsave;
  struct i387_fxsave_struct fxsave;
  struct i387_soft_struct soft;
  struct xsave_struct xsave;
} ;
struct fpu {
  union thread_xstate *state;
} ;
struct kmem_cache ;
struct perf_event ;
struct thread_struct {
  struct desc_struct tls_array[3];
  unsigned long sp0;
  unsigned long sp;
  unsigned long usersp;
  unsigned short es;
  unsigned short ds;
  unsigned short fsindex;
  unsigned short gsindex;
  unsigned long fs;
  unsigned long gs;
  struct perf_event *ptrace_bps[4];
  unsigned long debugreg6;
  unsigned long ptrace_dr7;
  unsigned long cr2;
  unsigned long trap_no;
  unsigned long error_code;
  struct fpu fpu;
  unsigned long *io_bitmap_ptr;
  unsigned long iopl;
  unsigned int io_bitmap_max;
} ;
typedef atomic64_t atomic_long_t;
struct arch_spinlock {
  unsigned int slock;
} ;
typedef struct arch_spinlock arch_spinlock_t;
struct __anonstruct_arch_rwlock_t_36 {
  unsigned int lock;
} ;
typedef struct __anonstruct_arch_rwlock_t_36 arch_rwlock_t;
struct lockdep_map ;
struct stack_trace {
  unsigned int nr_entries;
  unsigned int max_entries;
  unsigned long *entries;
  int skip;
} ;
struct lockdep_subclass_key {
  char __one_byte;
} ;
struct lock_class_key {
  struct lockdep_subclass_key subkeys[8UL];
} ;
struct lock_class {
  struct list_head hash_entry;
  struct list_head lock_entry;
  struct lockdep_subclass_key *key;
  unsigned int subclass;
  unsigned int dep_gen_id;
  unsigned long usage_mask;
  struct stack_trace usage_traces[13];
  struct list_head locks_after;
  struct list_head locks_before;
  unsigned int version;
  unsigned long ops;
  const char *name;
  int name_version;
  unsigned long contention_point[4];
  unsigned long contending_point[4];
} ;
struct lockdep_map {
  struct lock_class_key *key;
  struct lock_class *class_cache[2];
  const char *name;
  int cpu;
  unsigned long ip;
} ;
struct held_lock {
  u64 prev_chain_key;
  unsigned long acquire_ip;
  struct lockdep_map *instance;
  struct lockdep_map *nest_lock;
  u64 waittime_stamp;
  u64 holdtime_stamp;
  unsigned int class_idx;
  unsigned int irq_context;
  unsigned int trylock;
  unsigned int read;
  unsigned int check;
  unsigned int hardirqs_off;
  unsigned int references;
} ;
struct raw_spinlock {
  arch_spinlock_t raw_lock;
  unsigned int magic;
  unsigned int owner_cpu;
  void *owner;
  struct lockdep_map dep_map;
} ;
typedef struct raw_spinlock raw_spinlock_t;
struct __anonstruct____missing_field_name_38 {
  u8 __padding[(unsigned int)(&(((struct raw_spinlock *)0)->dep_map))];
  struct lockdep_map dep_map;
} ;
union __anonunion____missing_field_name_37 {
  struct raw_spinlock rlock;
  struct __anonstruct____missing_field_name_38 __annonCompField17;
} ;
struct spinlock {
  union __anonunion____missing_field_name_37 __annonCompField18;
} ;
typedef struct spinlock spinlock_t;
struct __anonstruct_rwlock_t_39 {
  arch_rwlock_t raw_lock;
  unsigned int magic;
  unsigned int owner_cpu;
  void *owner;
  struct lockdep_map dep_map;
} ;
typedef struct __anonstruct_rwlock_t_39 rwlock_t;
struct __wait_queue_head {
  spinlock_t lock;
  struct list_head task_list;
} ;
typedef struct __wait_queue_head wait_queue_head_t;
struct seqcount {
  unsigned int sequence;
} ;
typedef struct seqcount seqcount_t;
struct __anonstruct_nodemask_t_41 {
  unsigned long bits[16UL];
} ;
typedef struct __anonstruct_nodemask_t_41 nodemask_t;
struct mutex {
  atomic_t count;
  spinlock_t wait_lock;
  struct list_head wait_list;
  struct task_struct *owner;
  const char *name;
  void *magic;
  struct lockdep_map dep_map;
} ;
struct mutex_waiter {
  struct list_head list;
  struct task_struct *task;
  void *magic;
} ;
struct rw_semaphore ;
struct rw_semaphore {
  long count;
  spinlock_t wait_lock;
  struct list_head wait_list;
  struct lockdep_map dep_map;
} ;
struct device ;
struct timespec {
  __kernel_time_t tv_sec;
  long tv_nsec;
} ;
union ktime {
  s64 tv64;
} ;
typedef union ktime ktime_t;
struct tvec_base ;
struct timer_list {
  struct list_head entry;
  unsigned long expires;
  struct tvec_base *base;
  void (*function)(unsigned long);
  unsigned long data;
  int slack;
  int start_pid;
  void *start_site;
  char start_comm[16];
  struct lockdep_map lockdep_map;
} ;
struct hrtimer ;
enum hrtimer_restart ;
struct work_struct ;
struct work_struct {
  atomic_long_t data;
  struct list_head entry;
  void (*func)(struct work_struct *work);
  struct lockdep_map lockdep_map;
} ;
struct delayed_work {
  struct work_struct work;
  struct timer_list timer;
} ;
struct completion {
  unsigned int done;
  wait_queue_head_t wait;
} ;
struct pm_message {
  int event;
} ;
typedef struct pm_message pm_message_t;
struct dev_pm_ops {
  int (*prepare)(struct device *dev);
  void (*complete)(struct device *dev);
  int (*suspend)(struct device *dev);
  int (*resume)(struct device *dev);
  int (*freeze)(struct device *dev);
  int (*thaw)(struct device *dev);
  int (*poweroff)(struct device *dev);
  int (*restore)(struct device *dev);
  int (*suspend_noirq)(struct device *dev);
  int (*resume_noirq)(struct device *dev);
  int (*freeze_noirq)(struct device *dev);
  int (*thaw_noirq)(struct device *dev);
  int (*poweroff_noirq)(struct device *dev);
  int (*restore_noirq)(struct device *dev);
  int (*runtime_suspend)(struct device *dev);
  int (*runtime_resume)(struct device *dev);
  int (*runtime_idle)(struct device *dev);
} ;
enum rpm_status {
  RPM_ACTIVE = 0,
  RPM_RESUMING = 1,
  RPM_SUSPENDED = 2,
  RPM_SUSPENDING = 3
} ;
enum rpm_request {
  RPM_REQ_NONE = 0,
  RPM_REQ_IDLE = 1,
  RPM_REQ_SUSPEND = 2,
  RPM_REQ_AUTOSUSPEND = 3,
  RPM_REQ_RESUME = 4
} ;
struct wakeup_source ;
struct dev_pm_info {
  pm_message_t power_state;
  unsigned int can_wakeup;
  unsigned int async_suspend;
  bool is_prepared;
  bool is_suspended;
  spinlock_t lock;
  struct list_head entry;
  struct completion completion;
  struct wakeup_source *wakeup;
  struct timer_list suspend_timer;
  unsigned long timer_expires;
  struct work_struct work;
  wait_queue_head_t wait_queue;
  atomic_t usage_count;
  atomic_t child_count;
  unsigned int disable_depth;
  unsigned int ignore_children;
  unsigned int idle_notification;
  unsigned int request_pending;
  unsigned int deferred_resume;
  unsigned int run_wake;
  unsigned int runtime_auto;
  unsigned int no_callbacks;
  unsigned int irq_safe;
  unsigned int use_autosuspend;
  unsigned int timer_autosuspends;
  enum rpm_request request;
  enum rpm_status runtime_status;
  int runtime_error;
  int autosuspend_delay;
  unsigned long last_busy;
  unsigned long active_jiffies;
  unsigned long suspended_jiffies;
  unsigned long accounting_timestamp;
  void *subsys_data;
} ;
struct dev_power_domain {
  struct dev_pm_ops ops;
} ;
struct __anonstruct_mm_context_t_111 {
  void *ldt;
  int size;
  unsigned short ia32_compat;
  struct mutex lock;
  void *vdso;
} ;
typedef struct __anonstruct_mm_context_t_111 mm_context_t;
struct vm_area_struct ;
struct sock ;
struct kobject ;
enum kobj_ns_type {
  KOBJ_NS_TYPE_NONE = 0,
  KOBJ_NS_TYPE_NET = 1,
  KOBJ_NS_TYPES = 2
} ;
struct kobj_ns_type_operations {
  enum kobj_ns_type type;
  void * (*grab_current_ns)();
  const void * (*netlink_ns)(struct sock *sk);
  const void * (*initial_ns)();
  void (*drop_ns)(void *);
} ;
struct attribute {
  const char *name;
  mode_t mode;
  struct lock_class_key *key;
  struct lock_class_key skey;
} ;
struct attribute_group {
  const char *name;
  mode_t  (*is_visible)(struct kobject *, struct attribute *, int);
  struct attribute **attrs;
} ;
struct bin_attribute {
  struct attribute attr;
  size_t size;
  void *private;
  ssize_t  (*read)(struct file *, struct kobject *, struct bin_attribute *, char *, loff_t , size_t );
  ssize_t  (*write)(struct file *, struct kobject *, struct bin_attribute *, char *, loff_t , size_t );
  int (*mmap)(struct file *, struct kobject *, struct bin_attribute *attr, struct vm_area_struct *vma);
} ;
struct sysfs_ops {
  ssize_t  (*show)(struct kobject *, struct attribute *, char *);
  ssize_t  (*store)(struct kobject *, struct attribute *, const char *, size_t );
} ;
struct sysfs_dirent ;
struct kref {
  atomic_t refcount;
} ;
struct kset ;
struct kobj_type ;
struct kobject {
  const char *name;
  struct list_head entry;
  struct kobject *parent;
  struct kset *kset;
  struct kobj_type *ktype;
  struct sysfs_dirent *sd;
  struct kref kref;
  unsigned int state_initialized;
  unsigned int state_in_sysfs;
  unsigned int state_add_uevent_sent;
  unsigned int state_remove_uevent_sent;
  unsigned int uevent_suppress;
} ;
struct kobj_type {
  void (*release)(struct kobject *kobj);
  const struct sysfs_ops *sysfs_ops;
  struct attribute **default_attrs;
  const struct kobj_ns_type_operations * (*child_ns_type)(struct kobject *kobj);
  const void * (*namespace)(struct kobject *kobj);
} ;
struct kobj_uevent_env {
  char *envp[32];
  int envp_idx;
  char buf[2048];
  int buflen;
} ;
struct kset_uevent_ops {
  const int (*filter)(struct kset *kset, struct kobject *kobj);
  const const char * (*name)(struct kset *kset, struct kobject *kobj);
  const int (*uevent)(struct kset *kset, struct kobject *kobj, struct kobj_uevent_env *env);
} ;
struct kset {
  struct list_head list;
  spinlock_t list_lock;
  struct kobject kobj;
  const struct kset_uevent_ops *uevent_ops;
} ;
struct kmem_cache_cpu {
  void **freelist;
  unsigned long tid;
  struct page *page;
  int node;
  unsigned int stat[19];
} ;
struct kmem_cache_node {
  spinlock_t list_lock;
  unsigned long nr_partial;
  struct list_head partial;
  atomic_long_t nr_slabs;
  atomic_long_t total_objects;
  struct list_head full;
} ;
struct kmem_cache_order_objects {
  unsigned long x;
} ;
struct kmem_cache {
  struct kmem_cache_cpu *cpu_slab;
  unsigned long flags;
  unsigned long min_partial;
  int size;
  int objsize;
  int offset;
  struct kmem_cache_order_objects oo;
  struct kmem_cache_order_objects max;
  struct kmem_cache_order_objects min;
  gfp_t allocflags;
  int refcount;
  void (*ctor)(void *);
  int inuse;
  int align;
  int reserved;
  const char *name;
  struct list_head list;
  struct kobject kobj;
  int remote_node_defrag_ratio;
  struct kmem_cache_node *node[1024];
} ;
struct kstat {
  u64 ino;
  dev_t dev;
  umode_t mode;
  unsigned int nlink;
  uid_t uid;
  gid_t gid;
  dev_t rdev;
  loff_t size;
  struct timespec atime;
  struct timespec mtime;
  struct timespec ctime;
  unsigned long blksize;
  unsigned long long blocks;
} ;
struct rcu_head {
  struct rcu_head *next;
  void (*func)(struct rcu_head *head);
} ;
struct nsproxy ;
struct cred ;
typedef __u64 Elf64_Addr;
typedef __u16 Elf64_Half;
typedef __u32 Elf64_Word;
typedef __u64 Elf64_Xword;
struct elf64_sym {
  Elf64_Word st_name;
  unsigned char st_info;
  unsigned char st_other;
  Elf64_Half st_shndx;
  Elf64_Addr st_value;
  Elf64_Xword st_size;
} ;
typedef struct elf64_sym Elf64_Sym;
struct kernel_param ;
struct kernel_param_ops {
  int (*set)(const char *val, const struct kernel_param *kp);
  int (*get)(char *buffer, const struct kernel_param *kp);
  void (*free)(void *arg);
} ;
struct kparam_string ;
struct kparam_array ;
union __anonunion____missing_field_name_195 {
  void *arg;
  const struct kparam_string *str;
  const struct kparam_array *arr;
} ;
struct kernel_param {
  const char *name;
  const struct kernel_param_ops *ops;
  u16 perm;
  u16 flags;
  union __anonunion____missing_field_name_195 __annonCompField31;
} ;
struct kparam_string {
  unsigned int maxlen;
  char *string;
} ;
struct kparam_array {
  unsigned int max;
  unsigned int elemsize;
  unsigned int *num;
  const struct kernel_param_ops *ops;
  void *elem;
} ;
struct jump_label_key {
  atomic_t enabled;
} ;
struct tracepoint ;
struct tracepoint_func {
  void *func;
  void *data;
} ;
struct tracepoint {
  const char *name;
  struct jump_label_key key;
  void (*regfunc)();
  void (*unregfunc)();
  struct tracepoint_func *funcs;
} ;
struct mod_arch_specific {
} ;
struct kernel_symbol {
  unsigned long value;
  const char *name;
} ;
struct module_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct module_attribute *, struct module *, char *);
  ssize_t  (*store)(struct module_attribute *, struct module *, const char *, size_t count);
  void (*setup)(struct module *, const char *);
  int (*test)(struct module *);
  void (*free)(struct module *);
} ;
struct module_param_attrs ;
struct module_kobject {
  struct kobject kobj;
  struct module *mod;
  struct kobject *drivers_dir;
  struct module_param_attrs *mp;
} ;
struct exception_table_entry ;
enum module_state {
  MODULE_STATE_LIVE = 0,
  MODULE_STATE_COMING = 1,
  MODULE_STATE_GOING = 2
} ;
struct module_sect_attrs ;
struct module_notes_attrs ;
struct ftrace_event_call ;
struct module_ref {
  unsigned int incs;
  unsigned int decs;
} ;
struct module {
  enum module_state state;
  struct list_head list;
  char name[56UL];
  struct module_kobject mkobj;
  struct module_attribute *modinfo_attrs;
  const char *version;
  const char *srcversion;
  struct kobject *holders_dir;
  const struct kernel_symbol *syms;
  const unsigned long *crcs;
  unsigned int num_syms;
  struct kernel_param *kp;
  unsigned int num_kp;
  unsigned int num_gpl_syms;
  const struct kernel_symbol *gpl_syms;
  const unsigned long *gpl_crcs;
  const struct kernel_symbol *unused_syms;
  const unsigned long *unused_crcs;
  unsigned int num_unused_syms;
  unsigned int num_unused_gpl_syms;
  const struct kernel_symbol *unused_gpl_syms;
  const unsigned long *unused_gpl_crcs;
  const struct kernel_symbol *gpl_future_syms;
  const unsigned long *gpl_future_crcs;
  unsigned int num_gpl_future_syms;
  unsigned int num_exentries;
  struct exception_table_entry *extable;
  int (*init)();
  void *module_init;
  void *module_core;
  unsigned int init_size;
  unsigned int core_size;
  unsigned int init_text_size;
  unsigned int core_text_size;
  unsigned int init_ro_size;
  unsigned int core_ro_size;
  struct mod_arch_specific arch;
  unsigned int taints;
  unsigned int num_bugs;
  struct list_head bug_list;
  struct bug_entry *bug_table;
  Elf64_Sym *symtab;
  Elf64_Sym *core_symtab;
  unsigned int num_symtab;
  unsigned int core_num_syms;
  char *strtab;
  char *core_strtab;
  struct module_sect_attrs *sect_attrs;
  struct module_notes_attrs *notes_attrs;
  char *args;
  void *percpu;
  unsigned int percpu_size;
  unsigned int num_tracepoints;
  const struct tracepoint **tracepoints_ptrs;
  unsigned int num_trace_bprintk_fmt;
  const char **trace_bprintk_fmt_start;
  struct ftrace_event_call **trace_events;
  unsigned int num_trace_events;
  unsigned int num_ftrace_callsites;
  unsigned long *ftrace_callsites;
  struct list_head source_list;
  struct list_head target_list;
  struct task_struct *waiter;
  void (*exit)();
  struct module_ref *refptr;
  ctor_fn_t *ctors;
  unsigned int num_ctors;
} ;
typedef unsigned long kernel_ulong_t;
struct usb_device_id {
  __u16 match_flags;
  __u16 idVendor;
  __u16 idProduct;
  __u16 bcdDevice_lo;
  __u16 bcdDevice_hi;
  __u8 bDeviceClass;
  __u8 bDeviceSubClass;
  __u8 bDeviceProtocol;
  __u8 bInterfaceClass;
  __u8 bInterfaceSubClass;
  __u8 bInterfaceProtocol;
  kernel_ulong_t driver_info;
} ;
struct of_device_id {
  char name[32];
  char type[32];
  char compatible[128];
  void *data;
} ;
struct input_device_id {
  kernel_ulong_t flags;
  __u16 bustype;
  __u16 vendor;
  __u16 product;
  __u16 version;
  kernel_ulong_t evbit[1];
  kernel_ulong_t keybit[12];
  kernel_ulong_t relbit[1];
  kernel_ulong_t absbit[1];
  kernel_ulong_t mscbit[1];
  kernel_ulong_t ledbit[1];
  kernel_ulong_t sndbit[1];
  kernel_ulong_t ffbit[2];
  kernel_ulong_t swbit[1];
  kernel_ulong_t driver_info;
} ;
struct usb_device_descriptor {
  __u8 bLength;
  __u8 bDescriptorType;
  __le16 bcdUSB;
  __u8 bDeviceClass;
  __u8 bDeviceSubClass;
  __u8 bDeviceProtocol;
  __u8 bMaxPacketSize0;
  __le16 idVendor;
  __le16 idProduct;
  __le16 bcdDevice;
  __u8 iManufacturer;
  __u8 iProduct;
  __u8 iSerialNumber;
  __u8 bNumConfigurations;
} ;
struct usb_config_descriptor {
  __u8 bLength;
  __u8 bDescriptorType;
  __le16 wTotalLength;
  __u8 bNumInterfaces;
  __u8 bConfigurationValue;
  __u8 iConfiguration;
  __u8 bmAttributes;
  __u8 bMaxPower;
} ;
struct usb_interface_descriptor {
  __u8 bLength;
  __u8 bDescriptorType;
  __u8 bInterfaceNumber;
  __u8 bAlternateSetting;
  __u8 bNumEndpoints;
  __u8 bInterfaceClass;
  __u8 bInterfaceSubClass;
  __u8 bInterfaceProtocol;
  __u8 iInterface;
} ;
struct usb_endpoint_descriptor {
  __u8 bLength;
  __u8 bDescriptorType;
  __u8 bEndpointAddress;
  __u8 bmAttributes;
  __le16 wMaxPacketSize;
  __u8 bInterval;
  __u8 bRefresh;
  __u8 bSynchAddress;
} ;
struct usb_ss_ep_comp_descriptor {
  __u8 bLength;
  __u8 bDescriptorType;
  __u8 bMaxBurst;
  __u8 bmAttributes;
  __le16 wBytesPerInterval;
} ;
struct usb_interface_assoc_descriptor {
  __u8 bLength;
  __u8 bDescriptorType;
  __u8 bFirstInterface;
  __u8 bInterfaceCount;
  __u8 bFunctionClass;
  __u8 bFunctionSubClass;
  __u8 bFunctionProtocol;
  __u8 iFunction;
} ;
enum usb_device_speed {
  USB_SPEED_UNKNOWN = 0,
  USB_SPEED_LOW = 1,
  USB_SPEED_FULL = 2,
  USB_SPEED_HIGH = 3,
  USB_SPEED_WIRELESS = 4,
  USB_SPEED_SUPER = 5
} ;
enum usb_device_state {
  USB_STATE_NOTATTACHED = 0,
  USB_STATE_ATTACHED = 1,
  USB_STATE_POWERED = 2,
  USB_STATE_RECONNECTING = 3,
  USB_STATE_UNAUTHENTICATED = 4,
  USB_STATE_DEFAULT = 5,
  USB_STATE_ADDRESS = 6,
  USB_STATE_CONFIGURED = 7,
  USB_STATE_SUSPENDED = 8
} ;
enum irqreturn {
  IRQ_NONE = 0,
  IRQ_HANDLED = 1,
  IRQ_WAKE_THREAD = 2
} ;
typedef enum irqreturn irqreturn_t;
struct proc_dir_entry ;
struct irqaction ;
struct exception_table_entry {
  unsigned long insn;
  unsigned long fixup;
} ;
struct rb_node {
  unsigned long rb_parent_color;
  struct rb_node *rb_right;
  struct rb_node *rb_left;
} ;
struct rb_root {
  struct rb_node *rb_node;
} ;
struct timerqueue_node {
  struct rb_node node;
  ktime_t expires;
} ;
struct timerqueue_head {
  struct rb_root head;
  struct timerqueue_node *next;
} ;
struct hrtimer_clock_base ;
struct hrtimer_cpu_base ;
enum hrtimer_restart {
  HRTIMER_NORESTART = 0,
  HRTIMER_RESTART = 1
} ;
struct hrtimer {
  struct timerqueue_node node;
  ktime_t _softexpires;
  enum hrtimer_restart  (*function)(struct hrtimer *);
  struct hrtimer_clock_base *base;
  unsigned long state;
  int start_pid;
  void *start_site;
  char start_comm[16];
} ;
struct hrtimer_clock_base {
  struct hrtimer_cpu_base *cpu_base;
  int index;
  clockid_t clockid;
  struct timerqueue_head active;
  ktime_t resolution;
  ktime_t  (*get_time)();
  ktime_t softirq_time;
  ktime_t offset;
} ;
struct hrtimer_cpu_base {
  raw_spinlock_t lock;
  unsigned long active_bases;
  ktime_t expires_next;
  int hres_active;
  int hang_detected;
  unsigned long nr_events;
  unsigned long nr_retries;
  unsigned long nr_hangs;
  ktime_t max_hang_time;
  struct hrtimer_clock_base clock_base[3];
} ;
struct irqaction {
  irqreturn_t  (*handler)(int, void *);
  unsigned long flags;
  void *dev_id;
  struct irqaction *next;
  int irq;
  irqreturn_t  (*thread_fn)(int, void *);
  struct task_struct *thread;
  unsigned long thread_flags;
  unsigned long thread_mask;
  const char *name;
  struct proc_dir_entry *dir;
} ;
struct klist_node ;
struct klist_node {
  void *n_klist;
  struct list_head n_node;
  struct kref n_ref;
} ;
struct dma_map_ops ;
struct dev_archdata {
  void *acpi_handle;
  struct dma_map_ops *dma_ops;
  void *iommu;
} ;
struct device_private ;
struct device_driver ;
struct driver_private ;
struct class ;
struct subsys_private ;
struct bus_type ;
struct device_node ;
struct bus_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct bus_type *bus, char *buf);
  ssize_t  (*store)(struct bus_type *bus, const char *buf, size_t count);
} ;
struct device_attribute ;
struct driver_attribute ;
struct bus_type {
  const char *name;
  struct bus_attribute *bus_attrs;
  struct device_attribute *dev_attrs;
  struct driver_attribute *drv_attrs;
  int (*match)(struct device *dev, struct device_driver *drv);
  int (*uevent)(struct device *dev, struct kobj_uevent_env *env);
  int (*probe)(struct device *dev);
  int (*remove)(struct device *dev);
  void (*shutdown)(struct device *dev);
  int (*suspend)(struct device *dev, pm_message_t state);
  int (*resume)(struct device *dev);
  const struct dev_pm_ops *pm;
  struct subsys_private *p;
} ;
struct device_driver {
  const char *name;
  struct bus_type *bus;
  struct module *owner;
  const char *mod_name;
  bool suppress_bind_attrs;
  const struct of_device_id *of_match_table;
  int (*probe)(struct device *dev);
  int (*remove)(struct device *dev);
  void (*shutdown)(struct device *dev);
  int (*suspend)(struct device *dev, pm_message_t state);
  int (*resume)(struct device *dev);
  const struct attribute_group **groups;
  const struct dev_pm_ops *pm;
  struct driver_private *p;
} ;
struct driver_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct device_driver *driver, char *buf);
  ssize_t  (*store)(struct device_driver *driver, const char *buf, size_t count);
} ;
struct class_attribute ;
struct class {
  const char *name;
  struct module *owner;
  struct class_attribute *class_attrs;
  struct device_attribute *dev_attrs;
  struct bin_attribute *dev_bin_attrs;
  struct kobject *dev_kobj;
  int (*dev_uevent)(struct device *dev, struct kobj_uevent_env *env);
  char * (*devnode)(struct device *dev, mode_t *mode);
  void (*class_release)(struct class *class);
  void (*dev_release)(struct device *dev);
  int (*suspend)(struct device *dev, pm_message_t state);
  int (*resume)(struct device *dev);
  const struct kobj_ns_type_operations *ns_type;
  const void * (*namespace)(struct device *dev);
  const struct dev_pm_ops *pm;
  struct subsys_private *p;
} ;
struct device_type ;
struct class_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct class *class, struct class_attribute *attr, char *buf);
  ssize_t  (*store)(struct class *class, struct class_attribute *attr, const char *buf, size_t count);
} ;
struct device_type {
  const char *name;
  const struct attribute_group **groups;
  int (*uevent)(struct device *dev, struct kobj_uevent_env *env);
  char * (*devnode)(struct device *dev, mode_t *mode);
  void (*release)(struct device *dev);
  const struct dev_pm_ops *pm;
} ;
struct device_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct device *dev, struct device_attribute *attr, char *buf);
  ssize_t  (*store)(struct device *dev, struct device_attribute *attr, const char *buf, size_t count);
} ;
struct device_dma_parameters {
  unsigned int max_segment_size;
  unsigned long segment_boundary_mask;
} ;
struct dma_coherent_mem ;
struct device {
  struct device *parent;
  struct device_private *p;
  struct kobject kobj;
  const char *init_name;
  const struct device_type *type;
  struct mutex mutex;
  struct bus_type *bus;
  struct device_driver *driver;
  void *platform_data;
  struct dev_pm_info power;
  struct dev_power_domain *pwr_domain;
  int numa_node;
  u64 *dma_mask;
  u64 coherent_dma_mask;
  struct device_dma_parameters *dma_parms;
  struct list_head dma_pools;
  struct dma_coherent_mem *dma_mem;
  struct dev_archdata archdata;
  struct device_node *of_node;
  dev_t devt;
  spinlock_t devres_lock;
  struct list_head devres_head;
  struct klist_node knode_class;
  struct class *class;
  const struct attribute_group **groups;
  void (*release)(struct device *dev);
} ;
struct wakeup_source {
  char *name;
  struct list_head entry;
  spinlock_t lock;
  struct timer_list timer;
  unsigned long timer_expires;
  ktime_t total_time;
  ktime_t max_time;
  ktime_t last_time;
  unsigned long event_count;
  unsigned long active_count;
  unsigned long relax_count;
  unsigned long hit_count;
  unsigned int active;
} ;
struct block_device ;
struct hlist_bl_node ;
struct hlist_bl_head {
  struct hlist_bl_node *first;
} ;
struct hlist_bl_node {
  struct hlist_bl_node *next;
  struct hlist_bl_node **pprev;
} ;
struct nameidata ;
struct path ;
struct vfsmount ;
struct qstr {
  unsigned int hash;
  unsigned int len;
  const unsigned char *name;
} ;
struct inode ;
struct dentry_operations ;
struct super_block ;
union __anonunion_d_u_206 {
  struct list_head d_child;
  struct rcu_head d_rcu;
} ;
struct dentry {
  unsigned int d_flags;
  seqcount_t d_seq;
  struct hlist_bl_node d_hash;
  struct dentry *d_parent;
  struct qstr d_name;
  struct inode *d_inode;
  unsigned char d_iname[32];
  unsigned int d_count;
  spinlock_t d_lock;
  const struct dentry_operations *d_op;
  struct super_block *d_sb;
  unsigned long d_time;
  void *d_fsdata;
  struct list_head d_lru;
  union __anonunion_d_u_206 d_u;
  struct list_head d_subdirs;
  struct list_head d_alias;
} ;
struct dentry_operations {
  int (*d_revalidate)(struct dentry *, struct nameidata *);
  int (*d_hash)(const struct dentry *, const struct inode *, struct qstr *);
  int (*d_compare)(const struct dentry *, const struct inode *, const struct dentry *, const struct inode *, unsigned int, const char *, const struct qstr *);
  int (*d_delete)(const struct dentry *);
  void (*d_release)(struct dentry *);
  void (*d_iput)(struct dentry *, struct inode *);
  char * (*d_dname)(struct dentry *, char *, int);
  struct vfsmount * (*d_automount)(struct path *);
  int (*d_manage)(struct dentry *, bool );
} ;
struct path {
  struct vfsmount *mnt;
  struct dentry *dentry;
} ;
struct radix_tree_node ;
struct radix_tree_root {
  unsigned int height;
  gfp_t gfp_mask;
  struct radix_tree_node *rnode;
} ;
struct prio_tree_node ;
struct raw_prio_tree_node {
  struct prio_tree_node *left;
  struct prio_tree_node *right;
  struct prio_tree_node *parent;
} ;
struct prio_tree_node {
  struct prio_tree_node *left;
  struct prio_tree_node *right;
  struct prio_tree_node *parent;
  unsigned long start;
  unsigned long last;
} ;
struct prio_tree_root {
  struct prio_tree_node *prio_tree_node;
  unsigned short index_bits;
  unsigned short raw;
} ;
enum pid_type {
  PIDTYPE_PID = 0,
  PIDTYPE_PGID = 1,
  PIDTYPE_SID = 2,
  PIDTYPE_MAX = 3
} ;
struct pid_namespace ;
struct upid {
  int nr;
  struct pid_namespace *ns;
  struct hlist_node pid_chain;
} ;
struct pid {
  atomic_t count;
  unsigned int level;
  struct hlist_head tasks[3];
  struct rcu_head rcu;
  struct upid numbers[1];
} ;
struct pid_link {
  struct hlist_node node;
  struct pid *pid;
} ;
struct kernel_cap_struct {
  __u32 cap[2];
} ;
typedef struct kernel_cap_struct kernel_cap_t;
struct user_namespace ;
struct fiemap_extent {
  __u64 fe_logical;
  __u64 fe_physical;
  __u64 fe_length;
  __u64 fe_reserved64[2];
  __u32 fe_flags;
  __u32 fe_reserved[3];
} ;
struct export_operations ;
struct iovec ;
struct kiocb ;
struct pipe_inode_info ;
struct poll_table_struct ;
struct kstatfs ;
struct iattr {
  unsigned int ia_valid;
  umode_t ia_mode;
  uid_t ia_uid;
  gid_t ia_gid;
  loff_t ia_size;
  struct timespec ia_atime;
  struct timespec ia_mtime;
  struct timespec ia_ctime;
  struct file *ia_file;
} ;
struct if_dqinfo {
  __u64 dqi_bgrace;
  __u64 dqi_igrace;
  __u32 dqi_flags;
  __u32 dqi_valid;
} ;
struct fs_disk_quota {
  __s8 d_version;
  __s8 d_flags;
  __u16 d_fieldmask;
  __u32 d_id;
  __u64 d_blk_hardlimit;
  __u64 d_blk_softlimit;
  __u64 d_ino_hardlimit;
  __u64 d_ino_softlimit;
  __u64 d_bcount;
  __u64 d_icount;
  __s32 d_itimer;
  __s32 d_btimer;
  __u16 d_iwarns;
  __u16 d_bwarns;
  __s32 d_padding2;
  __u64 d_rtb_hardlimit;
  __u64 d_rtb_softlimit;
  __u64 d_rtbcount;
  __s32 d_rtbtimer;
  __u16 d_rtbwarns;
  __s16 d_padding3;
  char d_padding4[8];
} ;
struct fs_qfilestat {
  __u64 qfs_ino;
  __u64 qfs_nblks;
  __u32 qfs_nextents;
} ;
typedef struct fs_qfilestat fs_qfilestat_t;
struct fs_quota_stat {
  __s8 qs_version;
  __u16 qs_flags;
  __s8 qs_pad;
  fs_qfilestat_t qs_uquota;
  fs_qfilestat_t qs_gquota;
  __u32 qs_incoredqs;
  __s32 qs_btimelimit;
  __s32 qs_itimelimit;
  __s32 qs_rtbtimelimit;
  __u16 qs_bwarnlimit;
  __u16 qs_iwarnlimit;
} ;
struct dquot ;
typedef __kernel_uid32_t qid_t;
typedef long long qsize_t;
struct mem_dqblk {
  qsize_t dqb_bhardlimit;
  qsize_t dqb_bsoftlimit;
  qsize_t dqb_curspace;
  qsize_t dqb_rsvspace;
  qsize_t dqb_ihardlimit;
  qsize_t dqb_isoftlimit;
  qsize_t dqb_curinodes;
  time_t dqb_btime;
  time_t dqb_itime;
} ;
struct quota_format_type ;
struct mem_dqinfo {
  struct quota_format_type *dqi_format;
  int dqi_fmt_id;
  struct list_head dqi_dirty_list;
  unsigned long dqi_flags;
  unsigned int dqi_bgrace;
  unsigned int dqi_igrace;
  qsize_t dqi_maxblimit;
  qsize_t dqi_maxilimit;
  void *dqi_priv;
} ;
struct dquot {
  struct hlist_node dq_hash;
  struct list_head dq_inuse;
  struct list_head dq_free;
  struct list_head dq_dirty;
  struct mutex dq_lock;
  atomic_t dq_count;
  wait_queue_head_t dq_wait_unused;
  struct super_block *dq_sb;
  unsigned int dq_id;
  loff_t dq_off;
  unsigned long dq_flags;
  short dq_type;
  struct mem_dqblk dq_dqb;
} ;
struct quota_format_ops {
  int (*check_quota_file)(struct super_block *sb, int type);
  int (*read_file_info)(struct super_block *sb, int type);
  int (*write_file_info)(struct super_block *sb, int type);
  int (*free_file_info)(struct super_block *sb, int type);
  int (*read_dqblk)(struct dquot *dquot);
  int (*commit_dqblk)(struct dquot *dquot);
  int (*release_dqblk)(struct dquot *dquot);
} ;
struct dquot_operations {
  int (*write_dquot)(struct dquot *);
  struct dquot * (*alloc_dquot)(struct super_block *, int);
  void (*destroy_dquot)(struct dquot *);
  int (*acquire_dquot)(struct dquot *);
  int (*release_dquot)(struct dquot *);
  int (*mark_dirty)(struct dquot *);
  int (*write_info)(struct super_block *, int);
  qsize_t * (*get_reserved_space)(struct inode *);
} ;
struct quotactl_ops {
  int (*quota_on)(struct super_block *, int, int, struct path *);
  int (*quota_on_meta)(struct super_block *, int, int);
  int (*quota_off)(struct super_block *, int);
  int (*quota_sync)(struct super_block *, int, int);
  int (*get_info)(struct super_block *, int, struct if_dqinfo *);
  int (*set_info)(struct super_block *, int, struct if_dqinfo *);
  int (*get_dqblk)(struct super_block *, int, qid_t , struct fs_disk_quota *);
  int (*set_dqblk)(struct super_block *, int, qid_t , struct fs_disk_quota *);
  int (*get_xstate)(struct super_block *, struct fs_quota_stat *);
  int (*set_xstate)(struct super_block *, unsigned int, int);
} ;
struct quota_format_type {
  int qf_fmt_id;
  const struct quota_format_ops *qf_ops;
  struct module *qf_owner;
  struct quota_format_type *qf_next;
} ;
struct quota_info {
  unsigned int flags;
  struct mutex dqio_mutex;
  struct mutex dqonoff_mutex;
  struct rw_semaphore dqptr_sem;
  struct inode *files[2];
  struct mem_dqinfo info[2];
  const struct quota_format_ops *ops[2];
} ;
struct address_space ;
struct writeback_control ;
union __anonunion_arg_214 {
  char *buf;
  void *data;
} ;
struct __anonstruct_read_descriptor_t_213 {
  size_t written;
  size_t count;
  union __anonunion_arg_214 arg;
  int error;
} ;
typedef struct __anonstruct_read_descriptor_t_213 read_descriptor_t;
struct address_space_operations {
  int (*writepage)(struct page *page, struct writeback_control *wbc);
  int (*readpage)(struct file *, struct page *);
  int (*writepages)(struct address_space *, struct writeback_control *);
  int (*set_page_dirty)(struct page *page);
  int (*readpages)(struct file *filp, struct address_space *mapping, struct list_head *pages, unsigned int nr_pages);
  int (*write_begin)(struct file *, struct address_space *mapping, loff_t pos, unsigned int len, unsigned int flags, struct page **pagep, void **fsdata);
  int (*write_end)(struct file *, struct address_space *mapping, loff_t pos, unsigned int len, unsigned int copied, struct page *page, void *fsdata);
  sector_t  (*bmap)(struct address_space *, sector_t );
  void (*invalidatepage)(struct page *, unsigned long);
  int (*releasepage)(struct page *, gfp_t );
  void (*freepage)(struct page *);
  ssize_t  (*direct_IO)(int, struct kiocb *, const struct iovec *iov, loff_t offset, unsigned long nr_segs);
  int (*get_xip_mem)(struct address_space *, unsigned long, int, void **, unsigned long *);
  int (*migratepage)(struct address_space *, struct page *, struct page *);
  int (*launder_page)(struct page *);
  int (*is_partially_uptodate)(struct page *, read_descriptor_t *, unsigned long);
  int (*error_remove_page)(struct address_space *, struct page *);
} ;
struct backing_dev_info ;
struct address_space {
  struct inode *host;
  struct radix_tree_root page_tree;
  spinlock_t tree_lock;
  unsigned int i_mmap_writable;
  struct prio_tree_root i_mmap;
  struct list_head i_mmap_nonlinear;
  struct mutex i_mmap_mutex;
  unsigned long nrpages;
  unsigned long writeback_index;
  const struct address_space_operations *a_ops;
  unsigned long flags;
  struct backing_dev_info *backing_dev_info;
  spinlock_t private_lock;
  struct list_head private_list;
  struct address_space *assoc_mapping;
} ;
struct hd_struct ;
struct gendisk ;
struct block_device {
  dev_t bd_dev;
  int bd_openers;
  struct inode *bd_inode;
  struct super_block *bd_super;
  struct mutex bd_mutex;
  struct list_head bd_inodes;
  void *bd_claiming;
  void *bd_holder;
  int bd_holders;
  bool bd_write_holder;
  struct list_head bd_holder_disks;
  struct block_device *bd_contains;
  unsigned int bd_block_size;
  struct hd_struct *bd_part;
  unsigned int bd_part_count;
  int bd_invalidated;
  struct gendisk *bd_disk;
  struct list_head bd_list;
  unsigned long bd_private;
  int bd_fsfreeze_count;
  struct mutex bd_fsfreeze_mutex;
} ;
struct posix_acl ;
struct inode_operations ;
union __anonunion____missing_field_name_215 {
  struct list_head i_dentry;
  struct rcu_head i_rcu;
} ;
struct file_operations ;
struct file_lock ;
struct cdev ;
union __anonunion____missing_field_name_216 {
  struct pipe_inode_info *i_pipe;
  struct block_device *i_bdev;
  struct cdev *i_cdev;
} ;
struct inode {
  umode_t i_mode;
  uid_t i_uid;
  gid_t i_gid;
  const struct inode_operations *i_op;
  struct super_block *i_sb;
  spinlock_t i_lock;
  unsigned int i_flags;
  unsigned long i_state;
  void *i_security;
  struct mutex i_mutex;
  unsigned long dirtied_when;
  struct hlist_node i_hash;
  struct list_head i_wb_list;
  struct list_head i_lru;
  struct list_head i_sb_list;
  union __anonunion____missing_field_name_215 __annonCompField32;
  unsigned long i_ino;
  atomic_t i_count;
  unsigned int i_nlink;
  dev_t i_rdev;
  unsigned int i_blkbits;
  u64 i_version;
  loff_t i_size;
  struct timespec i_atime;
  struct timespec i_mtime;
  struct timespec i_ctime;
  blkcnt_t i_blocks;
  unsigned short i_bytes;
  struct rw_semaphore i_alloc_sem;
  const struct file_operations *i_fop;
  struct file_lock *i_flock;
  struct address_space *i_mapping;
  struct address_space i_data;
  struct dquot *i_dquot[2];
  struct list_head i_devices;
  union __anonunion____missing_field_name_216 __annonCompField33;
  __u32 i_generation;
  __u32 i_fsnotify_mask;
  struct hlist_head i_fsnotify_marks;
  atomic_t i_readcount;
  atomic_t i_writecount;
  struct posix_acl *i_acl;
  struct posix_acl *i_default_acl;
  void *i_private;
} ;
struct fown_struct {
  rwlock_t lock;
  struct pid *pid;
  enum pid_type pid_type;
  uid_t uid;
  uid_t euid;
  int signum;
} ;
struct file_ra_state {
  unsigned long start;
  unsigned int size;
  unsigned int async_size;
  unsigned int ra_pages;
  unsigned int mmap_miss;
  loff_t prev_pos;
} ;
union __anonunion_f_u_217 {
  struct list_head fu_list;
  struct rcu_head fu_rcuhead;
} ;
struct file {
  union __anonunion_f_u_217 f_u;
  struct path f_path;
  const struct file_operations *f_op;
  spinlock_t f_lock;
  int f_sb_list_cpu;
  atomic_long_t f_count;
  unsigned int f_flags;
  fmode_t f_mode;
  loff_t f_pos;
  struct fown_struct f_owner;
  const struct cred *f_cred;
  struct file_ra_state f_ra;
  u64 f_version;
  void *f_security;
  void *private_data;
  struct list_head f_ep_links;
  struct address_space *f_mapping;
  unsigned long f_mnt_write_state;
} ;
struct files_struct ;
typedef struct files_struct *fl_owner_t;
struct file_lock_operations {
  void (*fl_copy_lock)(struct file_lock *, struct file_lock *);
  void (*fl_release_private)(struct file_lock *);
} ;
struct lock_manager_operations {
  int (*fl_compare_owner)(struct file_lock *, struct file_lock *);
  void (*fl_notify)(struct file_lock *);
  int (*fl_grant)(struct file_lock *, struct file_lock *, int);
  void (*fl_release_private)(struct file_lock *);
  void (*fl_break)(struct file_lock *);
  int (*fl_change)(struct file_lock **, int);
} ;
struct nlm_lockowner ;
struct nfs_lock_info {
  u32 state;
  struct nlm_lockowner *owner;
  struct list_head list;
} ;
struct nfs4_lock_state ;
struct nfs4_lock_info {
  struct nfs4_lock_state *owner;
} ;
struct fasync_struct ;
struct __anonstruct_afs_219 {
  struct list_head link;
  int state;
} ;
union __anonunion_fl_u_218 {
  struct nfs_lock_info nfs_fl;
  struct nfs4_lock_info nfs4_fl;
  struct __anonstruct_afs_219 afs;
} ;
struct file_lock {
  struct file_lock *fl_next;
  struct list_head fl_link;
  struct list_head fl_block;
  fl_owner_t fl_owner;
  unsigned char fl_flags;
  unsigned char fl_type;
  unsigned int fl_pid;
  struct pid *fl_nspid;
  wait_queue_head_t fl_wait;
  struct file *fl_file;
  loff_t fl_start;
  loff_t fl_end;
  struct fasync_struct *fl_fasync;
  unsigned long fl_break_time;
  const struct file_lock_operations *fl_ops;
  const struct lock_manager_operations *fl_lmops;
  union __anonunion_fl_u_218 fl_u;
} ;
struct fasync_struct {
  spinlock_t fa_lock;
  int magic;
  int fa_fd;
  struct fasync_struct *fa_next;
  struct file *fa_file;
  struct rcu_head fa_rcu;
} ;
struct file_system_type ;
struct super_operations ;
struct xattr_handler ;
struct mtd_info ;
struct super_block {
  struct list_head s_list;
  dev_t s_dev;
  unsigned char s_dirt;
  unsigned char s_blocksize_bits;
  unsigned long s_blocksize;
  loff_t s_maxbytes;
  struct file_system_type *s_type;
  const struct super_operations *s_op;
  const struct dquot_operations *dq_op;
  const struct quotactl_ops *s_qcop;
  const struct export_operations *s_export_op;
  unsigned long s_flags;
  unsigned long s_magic;
  struct dentry *s_root;
  struct rw_semaphore s_umount;
  struct mutex s_lock;
  int s_count;
  atomic_t s_active;
  void *s_security;
  const struct xattr_handler **s_xattr;
  struct list_head s_inodes;
  struct hlist_bl_head s_anon;
  struct list_head *s_files;
  struct list_head s_dentry_lru;
  int s_nr_dentry_unused;
  struct block_device *s_bdev;
  struct backing_dev_info *s_bdi;
  struct mtd_info *s_mtd;
  struct list_head s_instances;
  struct quota_info s_dquot;
  int s_frozen;
  wait_queue_head_t s_wait_unfrozen;
  char s_id[32];
  u8 s_uuid[16];
  void *s_fs_info;
  fmode_t s_mode;
  u32 s_time_gran;
  struct mutex s_vfs_rename_mutex;
  char *s_subtype;
  char *s_options;
  const struct dentry_operations *s_d_op;
  int cleancache_poolid;
} ;
struct fiemap_extent_info {
  unsigned int fi_flags;
  unsigned int fi_extents_mapped;
  unsigned int fi_extents_max;
  struct fiemap_extent *fi_extents_start;
} ;
struct file_operations {
  struct module *owner;
  loff_t  (*llseek)(struct file *, loff_t , int);
  ssize_t  (*read)(struct file *, char *, size_t , loff_t *);
  ssize_t  (*write)(struct file *, const char *, size_t , loff_t *);
  ssize_t  (*aio_read)(struct kiocb *, const struct iovec *, unsigned long, loff_t );
  ssize_t  (*aio_write)(struct kiocb *, const struct iovec *, unsigned long, loff_t );
  int (*readdir)(struct file *, void *, int (*)(void *, const char *, int, loff_t , u64 , unsigned int));
  unsigned int (*poll)(struct file *, struct poll_table_struct *);
  long int (*unlocked_ioctl)(struct file *, unsigned int, unsigned long);
  long int (*compat_ioctl)(struct file *, unsigned int, unsigned long);
  int (*mmap)(struct file *, struct vm_area_struct *);
  int (*open)(struct inode *, struct file *);
  int (*flush)(struct file *, fl_owner_t id);
  int (*release)(struct inode *, struct file *);
  int (*fsync)(struct file *, int datasync);
  int (*aio_fsync)(struct kiocb *, int datasync);
  int (*fasync)(int, struct file *, int);
  int (*lock)(struct file *, int, struct file_lock *);
  ssize_t  (*sendpage)(struct file *, struct page *, int, size_t , loff_t *, int);
  unsigned long int (*get_unmapped_area)(struct file *, unsigned long, unsigned long, unsigned long, unsigned long);
  int (*check_flags)(int);
  int (*flock)(struct file *, int, struct file_lock *);
  ssize_t  (*splice_write)(struct pipe_inode_info *, struct file *, loff_t *, size_t , unsigned int);
  ssize_t  (*splice_read)(struct file *, loff_t *, struct pipe_inode_info *, size_t , unsigned int);
  int (*setlease)(struct file *, long, struct file_lock **);
  long int (*fallocate)(struct file *file, int mode, loff_t offset, loff_t len);
} ;
struct inode_operations {
  struct dentry * (*lookup)(struct inode *, struct dentry *, struct nameidata *);
  void * (*follow_link)(struct dentry *, struct nameidata *);
  int (*permission)(struct inode *, int, unsigned int);
  int (*check_acl)(struct inode *, int, unsigned int);
  int (*readlink)(struct dentry *, char *, int);
  void (*put_link)(struct dentry *, struct nameidata *, void *);
  int (*create)(struct inode *, struct dentry *, int, struct nameidata *);
  int (*link)(struct dentry *, struct inode *, struct dentry *);
  int (*unlink)(struct inode *, struct dentry *);
  int (*symlink)(struct inode *, struct dentry *, const char *);
  int (*mkdir)(struct inode *, struct dentry *, int);
  int (*rmdir)(struct inode *, struct dentry *);
  int (*mknod)(struct inode *, struct dentry *, int, dev_t );
  int (*rename)(struct inode *, struct dentry *, struct inode *, struct dentry *);
  void (*truncate)(struct inode *);
  int (*setattr)(struct dentry *, struct iattr *);
  int (*getattr)(struct vfsmount *mnt, struct dentry *, struct kstat *);
  int (*setxattr)(struct dentry *, const char *, const void *, size_t , int);
  ssize_t  (*getxattr)(struct dentry *, const char *, void *, size_t );
  ssize_t  (*listxattr)(struct dentry *, char *, size_t );
  int (*removexattr)(struct dentry *, const char *);
  void (*truncate_range)(struct inode *, loff_t , loff_t );
  int (*fiemap)(struct inode *, struct fiemap_extent_info *, u64 start, u64 len);
} ;
struct super_operations {
  struct inode * (*alloc_inode)(struct super_block *sb);
  void (*destroy_inode)(struct inode *);
  void (*dirty_inode)(struct inode *, int flags);
  int (*write_inode)(struct inode *, struct writeback_control *wbc);
  int (*drop_inode)(struct inode *);
  void (*evict_inode)(struct inode *);
  void (*put_super)(struct super_block *);
  void (*write_super)(struct super_block *);
  int (*sync_fs)(struct super_block *sb, int wait);
  int (*freeze_fs)(struct super_block *);
  int (*unfreeze_fs)(struct super_block *);
  int (*statfs)(struct dentry *, struct kstatfs *);
  int (*remount_fs)(struct super_block *, int *, char *);
  void (*umount_begin)(struct super_block *);
  int (*show_options)(struct seq_file *, struct vfsmount *);
  int (*show_devname)(struct seq_file *, struct vfsmount *);
  int (*show_path)(struct seq_file *, struct vfsmount *);
  int (*show_stats)(struct seq_file *, struct vfsmount *);
  ssize_t  (*quota_read)(struct super_block *, int, char *, size_t , loff_t );
  ssize_t  (*quota_write)(struct super_block *, int, const char *, size_t , loff_t );
  int (*bdev_try_to_free_page)(struct super_block *, struct page *, gfp_t );
} ;
struct file_system_type {
  const char *name;
  int fs_flags;
  struct dentry * (*mount)(struct file_system_type *, int, const char *, void *);
  void (*kill_sb)(struct super_block *);
  struct module *owner;
  struct file_system_type *next;
  struct list_head fs_supers;
  struct lock_class_key s_lock_key;
  struct lock_class_key s_umount_key;
  struct lock_class_key s_vfs_rename_key;
  struct lock_class_key i_lock_key;
  struct lock_class_key i_mutex_key;
  struct lock_class_key i_mutex_dir_key;
  struct lock_class_key i_alloc_sem_key;
} ;
struct __anonstruct____missing_field_name_223 {
  u16 inuse;
  u16 objects;
} ;
union __anonunion____missing_field_name_222 {
  atomic_t _mapcount;
  struct __anonstruct____missing_field_name_223 __annonCompField34;
} ;
struct __anonstruct____missing_field_name_225 {
  unsigned long private;
  struct address_space *mapping;
} ;
union __anonunion____missing_field_name_224 {
  struct __anonstruct____missing_field_name_225 __annonCompField36;
  struct kmem_cache *slab;
  struct page *first_page;
} ;
union __anonunion____missing_field_name_226 {
  unsigned long index;
  void *freelist;
} ;
struct page {
  unsigned long flags;
  atomic_t _count;
  union __anonunion____missing_field_name_222 __annonCompField35;
  union __anonunion____missing_field_name_224 __annonCompField37;
  union __anonunion____missing_field_name_226 __annonCompField38;
  struct list_head lru;
} ;
struct __anonstruct_vm_set_228 {
  struct list_head list;
  void *parent;
  struct vm_area_struct *head;
} ;
union __anonunion_shared_227 {
  struct __anonstruct_vm_set_228 vm_set;
  struct raw_prio_tree_node prio_tree_node;
} ;
struct anon_vma ;
struct vm_operations_struct ;
struct mempolicy ;
struct vm_area_struct {
  struct mm_struct *vm_mm;
  unsigned long vm_start;
  unsigned long vm_end;
  struct vm_area_struct *vm_next;
  struct vm_area_struct *vm_prev;
  pgprot_t vm_page_prot;
  unsigned long vm_flags;
  struct rb_node vm_rb;
  union __anonunion_shared_227 shared;
  struct list_head anon_vma_chain;
  struct anon_vma *anon_vma;
  const struct vm_operations_struct *vm_ops;
  unsigned long vm_pgoff;
  struct file *vm_file;
  void *vm_private_data;
  struct mempolicy *vm_policy;
} ;
struct core_thread {
  struct task_struct *task;
  struct core_thread *next;
} ;
struct core_state {
  atomic_t nr_threads;
  struct core_thread dumper;
  struct completion startup;
} ;
struct mm_rss_stat {
  atomic_long_t count[3];
} ;
struct linux_binfmt ;
struct mmu_notifier_mm ;
struct mm_struct {
  struct vm_area_struct *mmap;
  struct rb_root mm_rb;
  struct vm_area_struct *mmap_cache;
  unsigned long int (*get_unmapped_area)(struct file *filp, unsigned long addr, unsigned long len, unsigned long pgoff, unsigned long flags);
  void (*unmap_area)(struct mm_struct *mm, unsigned long addr);
  unsigned long mmap_base;
  unsigned long task_size;
  unsigned long cached_hole_size;
  unsigned long free_area_cache;
  pgd_t *pgd;
  atomic_t mm_users;
  atomic_t mm_count;
  int map_count;
  spinlock_t page_table_lock;
  struct rw_semaphore mmap_sem;
  struct list_head mmlist;
  unsigned long hiwater_rss;
  unsigned long hiwater_vm;
  unsigned long total_vm;
  unsigned long locked_vm;
  unsigned long shared_vm;
  unsigned long exec_vm;
  unsigned long stack_vm;
  unsigned long reserved_vm;
  unsigned long def_flags;
  unsigned long nr_ptes;
  unsigned long start_code;
  unsigned long end_code;
  unsigned long start_data;
  unsigned long end_data;
  unsigned long start_brk;
  unsigned long brk;
  unsigned long start_stack;
  unsigned long arg_start;
  unsigned long arg_end;
  unsigned long env_start;
  unsigned long env_end;
  unsigned long saved_auxv[44];
  struct mm_rss_stat rss_stat;
  struct linux_binfmt *binfmt;
  cpumask_var_t cpu_vm_mask_var;
  mm_context_t context;
  unsigned int faultstamp;
  unsigned int token_priority;
  unsigned int last_interval;
  atomic_t oom_disable_count;
  unsigned long flags;
  struct core_state *core_state;
  spinlock_t ioctx_lock;
  struct hlist_head ioctx_list;
  struct task_struct *owner;
  struct file *exe_file;
  unsigned long num_exe_file_vmas;
  struct mmu_notifier_mm *mmu_notifier_mm;
  pgtable_t pmd_huge_pte;
  struct cpumask cpumask_allocation;
} ;
typedef unsigned long cputime_t;
struct sem_undo_list ;
struct sem_undo_list {
  atomic_t refcnt;
  spinlock_t lock;
  struct list_head list_proc;
} ;
struct sysv_sem {
  struct sem_undo_list *undo_list;
} ;
struct siginfo ;
struct __anonstruct_sigset_t_230 {
  unsigned long sig[1];
} ;
typedef struct __anonstruct_sigset_t_230 sigset_t;
typedef void __signalfn_t(int);
typedef __signalfn_t *__sighandler_t;
typedef void __restorefn_t();
typedef __restorefn_t *__sigrestore_t;
struct sigaction {
  __sighandler_t sa_handler;
  unsigned long sa_flags;
  __sigrestore_t sa_restorer;
  sigset_t sa_mask;
} ;
struct k_sigaction {
  struct sigaction sa;
} ;
union sigval {
  int sival_int;
  void *sival_ptr;
} ;
typedef union sigval sigval_t;
struct __anonstruct__kill_232 {
  __kernel_pid_t _pid;
  __kernel_uid32_t _uid;
} ;
struct __anonstruct__timer_233 {
  __kernel_timer_t _tid;
  int _overrun;
  char _pad[0];
  sigval_t _sigval;
  int _sys_private;
} ;
struct __anonstruct__rt_234 {
  __kernel_pid_t _pid;
  __kernel_uid32_t _uid;
  sigval_t _sigval;
} ;
struct __anonstruct__sigchld_235 {
  __kernel_pid_t _pid;
  __kernel_uid32_t _uid;
  int _status;
  __kernel_clock_t _utime;
  __kernel_clock_t _stime;
} ;
struct __anonstruct__sigfault_236 {
  void *_addr;
  short _addr_lsb;
} ;
struct __anonstruct__sigpoll_237 {
  long _band;
  int _fd;
} ;
union __anonunion__sifields_231 {
  int _pad[28UL];
  struct __anonstruct__kill_232 _kill;
  struct __anonstruct__timer_233 _timer;
  struct __anonstruct__rt_234 _rt;
  struct __anonstruct__sigchld_235 _sigchld;
  struct __anonstruct__sigfault_236 _sigfault;
  struct __anonstruct__sigpoll_237 _sigpoll;
} ;
struct siginfo {
  int si_signo;
  int si_errno;
  int si_code;
  union __anonunion__sifields_231 _sifields;
} ;
typedef struct siginfo siginfo_t;
struct user_struct ;
struct sigpending {
  struct list_head list;
  sigset_t signal;
} ;
struct prop_local_single {
  unsigned long events;
  unsigned long period;
  int shift;
  spinlock_t lock;
} ;
struct __anonstruct_seccomp_t_240 {
  int mode;
} ;
typedef struct __anonstruct_seccomp_t_240 seccomp_t;
struct plist_head {
  struct list_head node_list;
  raw_spinlock_t *rawlock;
  spinlock_t *spinlock;
} ;
struct plist_node {
  int prio;
  struct list_head prio_list;
  struct list_head node_list;
} ;
struct rt_mutex_waiter ;
struct rlimit {
  unsigned long rlim_cur;
  unsigned long rlim_max;
} ;
struct task_io_accounting {
  u64 rchar;
  u64 wchar;
  u64 syscr;
  u64 syscw;
  u64 read_bytes;
  u64 write_bytes;
  u64 cancelled_write_bytes;
} ;
struct latency_record {
  unsigned long backtrace[12];
  unsigned int count;
  unsigned long time;
  unsigned long max;
} ;
typedef int32_t key_serial_t;
typedef uint32_t key_perm_t;
struct key ;
struct signal_struct ;
struct key_type ;
struct keyring_list ;
struct key_user ;
union __anonunion____missing_field_name_241 {
  time_t expiry;
  time_t revoked_at;
} ;
union __anonunion_type_data_242 {
  struct list_head link;
  unsigned long x[2];
  void *p[2];
  int reject_error;
} ;
union __anonunion_payload_243 {
  unsigned long value;
  void *rcudata;
  void *data;
  struct keyring_list *subscriptions;
} ;
struct key {
  atomic_t usage;
  key_serial_t serial;
  struct rb_node serial_node;
  struct key_type *type;
  struct rw_semaphore sem;
  struct key_user *user;
  void *security;
  union __anonunion____missing_field_name_241 __annonCompField39;
  uid_t uid;
  gid_t gid;
  key_perm_t perm;
  unsigned short quotalen;
  unsigned short datalen;
  unsigned long flags;
  char *description;
  union __anonunion_type_data_242 type_data;
  union __anonunion_payload_243 payload;
} ;
struct audit_context ;
struct group_info {
  atomic_t usage;
  int ngroups;
  int nblocks;
  gid_t small_block[32];
  gid_t *blocks[0];
} ;
struct thread_group_cred {
  atomic_t usage;
  pid_t tgid;
  spinlock_t lock;
  struct key *session_keyring;
  struct key *process_keyring;
  struct rcu_head rcu;
} ;
struct cred {
  atomic_t usage;
  atomic_t subscribers;
  void *put_addr;
  unsigned int magic;
  uid_t uid;
  gid_t gid;
  uid_t suid;
  gid_t sgid;
  uid_t euid;
  gid_t egid;
  uid_t fsuid;
  gid_t fsgid;
  unsigned int securebits;
  kernel_cap_t cap_inheritable;
  kernel_cap_t cap_permitted;
  kernel_cap_t cap_effective;
  kernel_cap_t cap_bset;
  unsigned char jit_keyring;
  struct key *thread_keyring;
  struct key *request_key_auth;
  struct thread_group_cred *tgcred;
  void *security;
  struct user_struct *user;
  struct user_namespace *user_ns;
  struct group_info *group_info;
  struct rcu_head rcu;
} ;
struct futex_pi_state ;
struct robust_list_head ;
struct bio_list ;
struct fs_struct ;
struct perf_event_context ;
struct blk_plug ;
struct cfs_rq ;
struct io_event {
  __u64 data;
  __u64 obj;
  __s64 res;
  __s64 res2;
} ;
struct iovec {
  void *iov_base;
  __kernel_size_t iov_len;
} ;
struct kioctx ;
union __anonunion_ki_obj_245 {
  void *user;
  struct task_struct *tsk;
} ;
struct eventfd_ctx ;
struct kiocb {
  struct list_head ki_run_list;
  unsigned long ki_flags;
  int ki_users;
  unsigned int ki_key;
  struct file *ki_filp;
  struct kioctx *ki_ctx;
  int (*ki_cancel)(struct kiocb *, struct io_event *);
  ssize_t  (*ki_retry)(struct kiocb *);
  void (*ki_dtor)(struct kiocb *);
  union __anonunion_ki_obj_245 ki_obj;
  __u64 ki_user_data;
  loff_t ki_pos;
  void *private;
  unsigned short ki_opcode;
  size_t ki_nbytes;
  char *ki_buf;
  size_t ki_left;
  struct iovec ki_inline_vec;
  struct iovec *ki_iovec;
  unsigned long ki_nr_segs;
  unsigned long ki_cur_seg;
  struct list_head ki_list;
  struct eventfd_ctx *ki_eventfd;
} ;
struct aio_ring_info {
  unsigned long mmap_base;
  unsigned long mmap_size;
  struct page **ring_pages;
  spinlock_t ring_lock;
  long nr_pages;
  unsigned int nr;
  unsigned int tail;
  struct page *internal_pages[8];
} ;
struct kioctx {
  atomic_t users;
  int dead;
  struct mm_struct *mm;
  unsigned long user_id;
  struct hlist_node list;
  wait_queue_head_t wait;
  spinlock_t ctx_lock;
  int reqs_active;
  struct list_head active_reqs;
  struct list_head run_list;
  unsigned int max_reqs;
  struct aio_ring_info ring_info;
  struct delayed_work wq;
  struct rcu_head rcu_head;
} ;
struct sighand_struct {
  atomic_t count;
  struct k_sigaction action[64];
  spinlock_t siglock;
  wait_queue_head_t signalfd_wqh;
} ;
struct pacct_struct {
  int ac_flag;
  long ac_exitcode;
  unsigned long ac_mem;
  cputime_t ac_utime;
  cputime_t ac_stime;
  unsigned long ac_minflt;
  unsigned long ac_majflt;
} ;
struct cpu_itimer {
  cputime_t expires;
  cputime_t incr;
  u32 error;
  u32 incr_error;
} ;
struct task_cputime {
  cputime_t utime;
  cputime_t stime;
  unsigned long long sum_exec_runtime;
} ;
struct thread_group_cputimer {
  struct task_cputime cputime;
  int running;
  spinlock_t lock;
} ;
struct autogroup ;
struct tty_struct ;
struct taskstats ;
struct tty_audit_buf ;
struct signal_struct {
  atomic_t sigcnt;
  atomic_t live;
  int nr_threads;
  wait_queue_head_t wait_chldexit;
  struct task_struct *curr_target;
  struct sigpending shared_pending;
  int group_exit_code;
  int notify_count;
  struct task_struct *group_exit_task;
  int group_stop_count;
  unsigned int flags;
  struct list_head posix_timers;
  struct hrtimer real_timer;
  struct pid *leader_pid;
  ktime_t it_real_incr;
  struct cpu_itimer it[2];
  struct thread_group_cputimer cputimer;
  struct task_cputime cputime_expires;
  struct list_head cpu_timers[3];
  struct pid *tty_old_pgrp;
  int leader;
  struct tty_struct *tty;
  struct autogroup *autogroup;
  cputime_t utime;
  cputime_t stime;
  cputime_t cutime;
  cputime_t cstime;
  cputime_t gtime;
  cputime_t cgtime;
  cputime_t prev_utime;
  cputime_t prev_stime;
  unsigned long nvcsw;
  unsigned long nivcsw;
  unsigned long cnvcsw;
  unsigned long cnivcsw;
  unsigned long min_flt;
  unsigned long maj_flt;
  unsigned long cmin_flt;
  unsigned long cmaj_flt;
  unsigned long inblock;
  unsigned long oublock;
  unsigned long cinblock;
  unsigned long coublock;
  unsigned long maxrss;
  unsigned long cmaxrss;
  struct task_io_accounting ioac;
  unsigned long long sum_sched_runtime;
  struct rlimit rlim[16];
  struct pacct_struct pacct;
  struct taskstats *stats;
  unsigned int audit_tty;
  struct tty_audit_buf *tty_audit_buf;
  struct rw_semaphore threadgroup_fork_lock;
  int oom_adj;
  int oom_score_adj;
  int oom_score_adj_min;
  struct mutex cred_guard_mutex;
} ;
struct user_struct {
  atomic_t __count;
  atomic_t processes;
  atomic_t files;
  atomic_t sigpending;
  atomic_t inotify_watches;
  atomic_t inotify_devs;
  atomic_t fanotify_listeners;
  atomic_long_t epoll_watches;
  unsigned long mq_bytes;
  unsigned long locked_shm;
  struct key *uid_keyring;
  struct key *session_keyring;
  struct hlist_node uidhash_node;
  uid_t uid;
  struct user_namespace *user_ns;
  atomic_long_t locked_vm;
} ;
struct reclaim_state ;
struct sched_info {
  unsigned long pcount;
  unsigned long long run_delay;
  unsigned long long last_arrival;
  unsigned long long last_queued;
} ;
struct task_delay_info {
  spinlock_t lock;
  unsigned int flags;
  struct timespec blkio_start;
  struct timespec blkio_end;
  u64 blkio_delay;
  u64 swapin_delay;
  u32 blkio_count;
  u32 swapin_count;
  struct timespec freepages_start;
  struct timespec freepages_end;
  u64 freepages_delay;
  u32 freepages_count;
} ;
struct io_context ;
struct rq ;
struct sched_class {
  const struct sched_class *next;
  void (*enqueue_task)(struct rq *rq, struct task_struct *p, int flags);
  void (*dequeue_task)(struct rq *rq, struct task_struct *p, int flags);
  void (*yield_task)(struct rq *rq);
  bool  (*yield_to_task)(struct rq *rq, struct task_struct *p, bool preempt);
  void (*check_preempt_curr)(struct rq *rq, struct task_struct *p, int flags);
  struct task_struct * (*pick_next_task)(struct rq *rq);
  void (*put_prev_task)(struct rq *rq, struct task_struct *p);
  int (*select_task_rq)(struct task_struct *p, int sd_flag, int flags);
  void (*pre_schedule)(struct rq *this_rq, struct task_struct *task);
  void (*post_schedule)(struct rq *this_rq);
  void (*task_waking)(struct task_struct *task);
  void (*task_woken)(struct rq *this_rq, struct task_struct *task);
  void (*set_cpus_allowed)(struct task_struct *p, const struct cpumask *newmask);
  void (*rq_online)(struct rq *rq);
  void (*rq_offline)(struct rq *rq);
  void (*set_curr_task)(struct rq *rq);
  void (*task_tick)(struct rq *rq, struct task_struct *p, int queued);
  void (*task_fork)(struct task_struct *p);
  void (*switched_from)(struct rq *this_rq, struct task_struct *task);
  void (*switched_to)(struct rq *this_rq, struct task_struct *task);
  void (*prio_changed)(struct rq *this_rq, struct task_struct *task, int oldprio);
  unsigned int (*get_rr_interval)(struct rq *rq, struct task_struct *task);
  void (*task_move_group)(struct task_struct *p, int on_rq);
} ;
struct load_weight {
  unsigned long weight;
  unsigned long inv_weight;
} ;
struct sched_statistics {
  u64 wait_start;
  u64 wait_max;
  u64 wait_count;
  u64 wait_sum;
  u64 iowait_count;
  u64 iowait_sum;
  u64 sleep_start;
  u64 sleep_max;
  s64 sum_sleep_runtime;
  u64 block_start;
  u64 block_max;
  u64 exec_max;
  u64 slice_max;
  u64 nr_migrations_cold;
  u64 nr_failed_migrations_affine;
  u64 nr_failed_migrations_running;
  u64 nr_failed_migrations_hot;
  u64 nr_forced_migrations;
  u64 nr_wakeups;
  u64 nr_wakeups_sync;
  u64 nr_wakeups_migrate;
  u64 nr_wakeups_local;
  u64 nr_wakeups_remote;
  u64 nr_wakeups_affine;
  u64 nr_wakeups_affine_attempts;
  u64 nr_wakeups_passive;
  u64 nr_wakeups_idle;
} ;
struct sched_entity {
  struct load_weight load;
  struct rb_node run_node;
  struct list_head group_node;
  unsigned int on_rq;
  u64 exec_start;
  u64 sum_exec_runtime;
  u64 vruntime;
  u64 prev_sum_exec_runtime;
  u64 nr_migrations;
  struct sched_statistics statistics;
  struct sched_entity *parent;
  struct cfs_rq *cfs_rq;
  struct cfs_rq *my_q;
} ;
struct rt_rq ;
struct sched_rt_entity {
  struct list_head run_list;
  unsigned long timeout;
  unsigned int time_slice;
  int nr_cpus_allowed;
  struct sched_rt_entity *back;
  struct sched_rt_entity *parent;
  struct rt_rq *rt_rq;
  struct rt_rq *my_q;
} ;
struct css_set ;
struct compat_robust_list_head ;
struct ftrace_ret_stack ;
struct mem_cgroup ;
struct memcg_batch_info {
  int do_batch;
  struct mem_cgroup *memcg;
  unsigned long nr_pages;
  unsigned long memsw_nr_pages;
} ;
struct task_struct {
  volatile long state;
  void *stack;
  atomic_t usage;
  unsigned int flags;
  unsigned int ptrace;
  struct task_struct *wake_entry;
  int on_cpu;
  int on_rq;
  int prio;
  int static_prio;
  int normal_prio;
  unsigned int rt_priority;
  const struct sched_class *sched_class;
  struct sched_entity se;
  struct sched_rt_entity rt;
  struct hlist_head preempt_notifiers;
  unsigned char fpu_counter;
  unsigned int btrace_seq;
  unsigned int policy;
  cpumask_t cpus_allowed;
  struct sched_info sched_info;
  struct list_head tasks;
  struct plist_node pushable_tasks;
  struct mm_struct *mm;
  struct mm_struct *active_mm;
  unsigned int brk_randomized;
  int exit_state;
  int exit_code;
  int exit_signal;
  int pdeath_signal;
  unsigned int group_stop;
  unsigned int personality;
  unsigned int did_exec;
  unsigned int in_execve;
  unsigned int in_iowait;
  unsigned int sched_reset_on_fork;
  unsigned int sched_contributes_to_load;
  pid_t pid;
  pid_t tgid;
  unsigned long stack_canary;
  struct task_struct *real_parent;
  struct task_struct *parent;
  struct list_head children;
  struct list_head sibling;
  struct task_struct *group_leader;
  struct list_head ptraced;
  struct list_head ptrace_entry;
  struct pid_link pids[3];
  struct list_head thread_group;
  struct completion *vfork_done;
  int *set_child_tid;
  int *clear_child_tid;
  cputime_t utime;
  cputime_t stime;
  cputime_t utimescaled;
  cputime_t stimescaled;
  cputime_t gtime;
  cputime_t prev_utime;
  cputime_t prev_stime;
  unsigned long nvcsw;
  unsigned long nivcsw;
  struct timespec start_time;
  struct timespec real_start_time;
  unsigned long min_flt;
  unsigned long maj_flt;
  struct task_cputime cputime_expires;
  struct list_head cpu_timers[3];
  const struct cred *real_cred;
  const struct cred *cred;
  struct cred *replacement_session_keyring;
  char comm[16];
  int link_count;
  int total_link_count;
  struct sysv_sem sysvsem;
  unsigned long last_switch_count;
  struct thread_struct thread;
  struct fs_struct *fs;
  struct files_struct *files;
  struct nsproxy *nsproxy;
  struct signal_struct *signal;
  struct sighand_struct *sighand;
  sigset_t blocked;
  sigset_t real_blocked;
  sigset_t saved_sigmask;
  struct sigpending pending;
  unsigned long sas_ss_sp;
  size_t sas_ss_size;
  int (*notifier)(void *priv);
  void *notifier_data;
  sigset_t *notifier_mask;
  struct audit_context *audit_context;
  uid_t loginuid;
  unsigned int sessionid;
  seccomp_t seccomp;
  u32 parent_exec_id;
  u32 self_exec_id;
  spinlock_t alloc_lock;
  struct irqaction *irqaction;
  raw_spinlock_t pi_lock;
  struct plist_head pi_waiters;
  struct rt_mutex_waiter *pi_blocked_on;
  struct mutex_waiter *blocked_on;
  unsigned int irq_events;
  unsigned long hardirq_enable_ip;
  unsigned long hardirq_disable_ip;
  unsigned int hardirq_enable_event;
  unsigned int hardirq_disable_event;
  int hardirqs_enabled;
  int hardirq_context;
  unsigned long softirq_disable_ip;
  unsigned long softirq_enable_ip;
  unsigned int softirq_disable_event;
  unsigned int softirq_enable_event;
  int softirqs_enabled;
  int softirq_context;
  u64 curr_chain_key;
  int lockdep_depth;
  unsigned int lockdep_recursion;
  struct held_lock held_locks[48UL];
  gfp_t lockdep_reclaim_gfp;
  void *journal_info;
  struct bio_list *bio_list;
  struct blk_plug *plug;
  struct reclaim_state *reclaim_state;
  struct backing_dev_info *backing_dev_info;
  struct io_context *io_context;
  unsigned long ptrace_message;
  siginfo_t *last_siginfo;
  struct task_io_accounting ioac;
  u64 acct_rss_mem1;
  u64 acct_vm_mem1;
  cputime_t acct_timexpd;
  nodemask_t mems_allowed;
  int mems_allowed_change_disable;
  int cpuset_mem_spread_rotor;
  int cpuset_slab_spread_rotor;
  struct css_set *cgroups;
  struct list_head cg_list;
  struct robust_list_head *robust_list;
  struct compat_robust_list_head *compat_robust_list;
  struct list_head pi_state_list;
  struct futex_pi_state *pi_state_cache;
  struct perf_event_context *perf_event_ctxp[2];
  struct mutex perf_event_mutex;
  struct list_head perf_event_list;
  struct mempolicy *mempolicy;
  short il_next;
  short pref_node_fork;
  atomic_t fs_excl;
  struct rcu_head rcu;
  struct pipe_inode_info *splice_pipe;
  struct task_delay_info *delays;
  int make_it_fail;
  struct prop_local_single dirties;
  int latency_record_count;
  struct latency_record latency_record[32];
  unsigned long timer_slack_ns;
  unsigned long default_timer_slack_ns;
  struct list_head *scm_work_list;
  int curr_ret_stack;
  struct ftrace_ret_stack *ret_stack;
  unsigned long long ftrace_timestamp;
  atomic_t trace_overrun;
  atomic_t tracing_graph_pause;
  unsigned long trace;
  unsigned long trace_recursion;
  struct memcg_batch_info memcg_batch;
  atomic_t ptrace_bp_refcnt;
} ;
struct usb_device ;
struct usb_driver ;
struct wusb_dev ;
struct ep_device ;
struct usb_host_endpoint {
  struct usb_endpoint_descriptor desc;
  struct usb_ss_ep_comp_descriptor ss_ep_comp;
  struct list_head urb_list;
  void *hcpriv;
  struct ep_device *ep_dev;
  unsigned char *extra;
  int extralen;
  int enabled;
} ;
struct usb_host_interface {
  struct usb_interface_descriptor desc;
  struct usb_host_endpoint *endpoint;
  char *string;
  unsigned char *extra;
  int extralen;
} ;
enum usb_interface_condition {
  USB_INTERFACE_UNBOUND = 0,
  USB_INTERFACE_BINDING = 1,
  USB_INTERFACE_BOUND = 2,
  USB_INTERFACE_UNBINDING = 3
} ;
struct usb_interface {
  struct usb_host_interface *altsetting;
  struct usb_host_interface *cur_altsetting;
  unsigned int num_altsetting;
  struct usb_interface_assoc_descriptor *intf_assoc;
  int minor;
  enum usb_interface_condition condition;
  unsigned int sysfs_files_created;
  unsigned int ep_devs_created;
  unsigned int unregistering;
  unsigned int needs_remote_wakeup;
  unsigned int needs_altsetting0;
  unsigned int needs_binding;
  unsigned int reset_running;
  unsigned int resetting_device;
  struct device dev;
  struct device *usb_dev;
  atomic_t pm_usage_cnt;
  struct work_struct reset_ws;
} ;
struct usb_interface_cache {
  unsigned int num_altsetting;
  struct kref ref;
  struct usb_host_interface altsetting[0];
} ;
struct usb_host_config {
  struct usb_config_descriptor desc;
  char *string;
  struct usb_interface_assoc_descriptor *intf_assoc[16];
  struct usb_interface *interface[32];
  struct usb_interface_cache *intf_cache[32];
  unsigned char *extra;
  int extralen;
} ;
struct usb_devmap {
  unsigned long devicemap[2UL];
} ;
struct mon_bus ;
struct usb_bus {
  struct device *controller;
  int busnum;
  const char *bus_name;
  u8 uses_dma;
  u8 uses_pio_for_control;
  u8 otg_port;
  unsigned int is_b_host;
  unsigned int b_hnp_enable;
  unsigned int sg_tablesize;
  int devnum_next;
  struct usb_devmap devmap;
  struct usb_device *root_hub;
  struct usb_bus *hs_companion;
  struct list_head bus_list;
  int bandwidth_allocated;
  int bandwidth_int_reqs;
  int bandwidth_isoc_reqs;
  struct dentry *usbfs_dentry;
  struct mon_bus *mon_bus;
  int monitored;
} ;
struct usb_tt ;
struct usb_device {
  int devnum;
  char devpath[16];
  u32 route;
  enum usb_device_state state;
  enum usb_device_speed speed;
  struct usb_tt *tt;
  int ttport;
  unsigned int toggle[2];
  struct usb_device *parent;
  struct usb_bus *bus;
  struct usb_host_endpoint ep0;
  struct device dev;
  struct usb_device_descriptor descriptor;
  struct usb_host_config *config;
  struct usb_host_config *actconfig;
  struct usb_host_endpoint *ep_in[16];
  struct usb_host_endpoint *ep_out[16];
  char **rawdescriptors;
  unsigned short bus_mA;
  u8 portnum;
  u8 level;
  unsigned int can_submit;
  unsigned int persist_enabled;
  unsigned int have_langid;
  unsigned int authorized;
  unsigned int authenticated;
  unsigned int wusb;
  int string_langid;
  char *product;
  char *manufacturer;
  char *serial;
  struct list_head filelist;
  struct device *usb_classdev;
  struct dentry *usbfs_dentry;
  int maxchild;
  struct usb_device *children[31];
  u32 quirks;
  atomic_t urbnum;
  unsigned long active_duration;
  unsigned long connect_time;
  unsigned int do_remote_wakeup;
  unsigned int reset_resume;
  struct wusb_dev *wusb_dev;
  int slot_id;
} ;
struct usb_dynids {
  spinlock_t lock;
  struct list_head list;
} ;
struct usbdrv_wrap {
  struct device_driver driver;
  int for_devices;
} ;
struct usb_driver {
  const char *name;
  int (*probe)(struct usb_interface *intf, const struct usb_device_id *id);
  void (*disconnect)(struct usb_interface *intf);
  int (*unlocked_ioctl)(struct usb_interface *intf, unsigned int code, void *buf);
  int (*suspend)(struct usb_interface *intf, pm_message_t message);
  int (*resume)(struct usb_interface *intf);
  int (*reset_resume)(struct usb_interface *intf);
  int (*pre_reset)(struct usb_interface *intf);
  int (*post_reset)(struct usb_interface *intf);
  const struct usb_device_id *id_table;
  struct usb_dynids dynids;
  struct usbdrv_wrap drvwrap;
  unsigned int no_dynamic_id;
  unsigned int supports_autosuspend;
  unsigned int soft_unbind;
} ;
struct usb_iso_packet_descriptor {
  unsigned int offset;
  unsigned int length;
  unsigned int actual_length;
  int status;
} ;
struct urb ;
struct usb_anchor {
  struct list_head urb_list;
  wait_queue_head_t wait;
  spinlock_t lock;
  unsigned int poisoned;
} ;
struct scatterlist ;
struct urb {
  struct kref kref;
  void *hcpriv;
  atomic_t use_count;
  atomic_t reject;
  int unlinked;
  struct list_head urb_list;
  struct list_head anchor_list;
  struct usb_anchor *anchor;
  struct usb_device *dev;
  struct usb_host_endpoint *ep;
  unsigned int pipe;
  unsigned int stream_id;
  int status;
  unsigned int transfer_flags;
  void *transfer_buffer;
  dma_addr_t transfer_dma;
  struct scatterlist *sg;
  int num_sgs;
  u32 transfer_buffer_length;
  u32 actual_length;
  unsigned char *setup_packet;
  dma_addr_t setup_dma;
  int start_frame;
  int number_of_packets;
  int interval;
  int error_count;
  void *context;
  void (*complete)(struct urb *);
  struct usb_iso_packet_descriptor iso_frame_desc[0];
} ;
struct input_id {
  __u16 bustype;
  __u16 vendor;
  __u16 product;
  __u16 version;
} ;
struct input_absinfo {
  __s32 value;
  __s32 minimum;
  __s32 maximum;
  __s32 fuzz;
  __s32 flat;
  __s32 resolution;
} ;
struct input_keymap_entry {
  __u8 flags;
  __u8 len;
  __u16 index;
  __u32 keycode;
  __u8 scancode[32];
} ;
struct ff_replay {
  __u16 length;
  __u16 delay;
} ;
struct ff_trigger {
  __u16 button;
  __u16 interval;
} ;
struct ff_envelope {
  __u16 attack_length;
  __u16 attack_level;
  __u16 fade_length;
  __u16 fade_level;
} ;
struct ff_constant_effect {
  __s16 level;
  struct ff_envelope envelope;
} ;
struct ff_ramp_effect {
  __s16 start_level;
  __s16 end_level;
  struct ff_envelope envelope;
} ;
struct ff_condition_effect {
  __u16 right_saturation;
  __u16 left_saturation;
  __s16 right_coeff;
  __s16 left_coeff;
  __u16 deadband;
  __s16 center;
} ;
struct ff_periodic_effect {
  __u16 waveform;
  __u16 period;
  __s16 magnitude;
  __s16 offset;
  __u16 phase;
  struct ff_envelope envelope;
  __u32 custom_len;
  __s16 *custom_data;
} ;
struct ff_rumble_effect {
  __u16 strong_magnitude;
  __u16 weak_magnitude;
} ;
union __anonunion_u_247 {
  struct ff_constant_effect constant;
  struct ff_ramp_effect ramp;
  struct ff_periodic_effect periodic;
  struct ff_condition_effect condition[2];
  struct ff_rumble_effect rumble;
} ;
struct ff_effect {
  __u16 type;
  __s16 id;
  __u16 direction;
  struct ff_trigger trigger;
  struct ff_replay replay;
  union __anonunion_u_247 u;
} ;
struct ff_device ;
struct input_mt_slot ;
struct input_handle ;
struct input_dev {
  const char *name;
  const char *phys;
  const char *uniq;
  struct input_id id;
  unsigned long propbit[1UL];
  unsigned long evbit[1UL];
  unsigned long keybit[12UL];
  unsigned long relbit[1UL];
  unsigned long absbit[1UL];
  unsigned long mscbit[1UL];
  unsigned long ledbit[1UL];
  unsigned long sndbit[1UL];
  unsigned long ffbit[2UL];
  unsigned long swbit[1UL];
  unsigned int hint_events_per_packet;
  unsigned int keycodemax;
  unsigned int keycodesize;
  void *keycode;
  int (*setkeycode)(struct input_dev *dev, const struct input_keymap_entry *ke, unsigned int *old_keycode);
  int (*getkeycode)(struct input_dev *dev, struct input_keymap_entry *ke);
  struct ff_device *ff;
  unsigned int repeat_key;
  struct timer_list timer;
  int rep[2];
  struct input_mt_slot *mt;
  int mtsize;
  int slot;
  int trkid;
  struct input_absinfo *absinfo;
  unsigned long key[12UL];
  unsigned long led[1UL];
  unsigned long snd[1UL];
  unsigned long sw[1UL];
  int (*open)(struct input_dev *dev);
  void (*close)(struct input_dev *dev);
  int (*flush)(struct input_dev *dev, struct file *file);
  int (*event)(struct input_dev *dev, unsigned int type, unsigned int code, int value);
  struct input_handle *grab;
  spinlock_t event_lock;
  struct mutex mutex;
  unsigned int users;
  bool going_away;
  bool sync;
  struct device dev;
  struct list_head h_list;
  struct list_head node;
} ;
struct input_handler {
  void *private;
  void (*event)(struct input_handle *handle, unsigned int type, unsigned int code, int value);
  bool  (*filter)(struct input_handle *handle, unsigned int type, unsigned int code, int value);
  bool  (*match)(struct input_handler *handler, struct input_dev *dev);
  int (*connect)(struct input_handler *handler, struct input_dev *dev, const struct input_device_id *id);
  void (*disconnect)(struct input_handle *handle);
  void (*start)(struct input_handle *handle);
  const struct file_operations *fops;
  int minor;
  const char *name;
  const struct input_device_id *id_table;
  struct list_head h_list;
  struct list_head node;
} ;
struct input_handle {
  void *private;
  int open;
  const char *name;
  struct input_dev *dev;
  struct input_handler *handler;
  struct list_head d_node;
  struct list_head h_node;
} ;
struct ff_device {
  int (*upload)(struct input_dev *dev, struct ff_effect *effect, struct ff_effect *old);
  int (*erase)(struct input_dev *dev, int effect_id);
  int (*playback)(struct input_dev *dev, int effect_id, int value);
  void (*set_gain)(struct input_dev *dev, u16 gain);
  void (*set_autocenter)(struct input_dev *dev, u16 magnitude);
  void (*destroy)(struct ff_device *);
  void *private;
  unsigned long ffbit[2UL];
  struct mutex mutex;
  int max_effects;
  struct ff_effect *effects;
  struct file *effect_owners[];
} ;
struct usb_mouse {
  char name[128];
  char phys[64];
  struct usb_device *usbdev;
  struct input_dev *dev;
  struct urb *irq;
  signed char *data;
  dma_addr_t data_dma;
} ;
int printk(const char *fmt, ...);
void warn_slowpath_null(const char *file, const int line);
int snprintf(char *buf, size_t size, const char *fmt, ...);
unsigned long int strlen(const char *s);
size_t  strlcpy(char *, const char *, size_t );
size_t  strlcat(char *, const char *, __kernel_size_t );
void kfree(const void *);
void * __kmalloc(size_t size, gfp_t flags);
void * kmalloc(size_t size, gfp_t flags);
void * kzalloc(size_t size, gfp_t flags);
int init_module();
void cleanup_module();
extern struct module __this_module;
int usb_endpoint_dir_in(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_xfer_int(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_is_int_in(const struct usb_endpoint_descriptor *epd);
void * dev_get_drvdata(const struct device *dev);
int dev_set_drvdata(struct device *dev, void *data);
void * usb_get_intfdata(struct usb_interface *intf);
void usb_set_intfdata(struct usb_interface *intf, void *data);
struct usb_device * interface_to_usbdev(struct usb_interface *intf);
int usb_make_path(struct usb_device *dev, char *buf, size_t size);
int usb_register_driver(struct usb_driver *, struct module *, const char *);
int usb_register(struct usb_driver *driver);
void usb_deregister(struct usb_driver *);
void usb_fill_int_urb(struct urb *urb, struct usb_device *dev, unsigned int pipe, void *transfer_buffer, int buffer_length, void (*complete_fn)(struct urb *), void *context, int interval);
struct urb * usb_alloc_urb(int iso_packets, gfp_t mem_flags);
void usb_free_urb(struct urb *urb);
int usb_submit_urb(struct urb *urb, gfp_t mem_flags);
void usb_kill_urb(struct urb *urb);
void * usb_alloc_coherent(struct usb_device *dev, size_t size, gfp_t mem_flags, dma_addr_t *dma);
void usb_free_coherent(struct usb_device *dev, size_t size, void *addr, dma_addr_t dma);
unsigned int __create_pipe(struct usb_device *dev, unsigned int endpoint);
__u16  usb_maxpacket(struct usb_device *udev, int pipe, int is_out);
struct input_dev * input_allocate_device();
void input_free_device(struct input_dev *dev);
void * input_get_drvdata(struct input_dev *dev);
void input_set_drvdata(struct input_dev *dev, void *data);
int input_register_device(struct input_dev *);
void input_unregister_device(struct input_dev *);
void input_event(struct input_dev *dev, unsigned int type, unsigned int code, int value);
void input_report_key(struct input_dev *dev, unsigned int code, int value);
void input_report_rel(struct input_dev *dev, unsigned int code, int value);
void input_sync(struct input_dev *dev);
void usb_to_input_id(const struct usb_device *dev, struct input_id *id);
const char __mod_author48[39] = { 97, 117, 116, 104, 111, 114, 61, 86, 111, 106, 116, 101, 99, 104, 32, 80, 97, 118, 108, 105, 107, 32, 60, 118, 111, 106, 116, 101, 99, 104, 64, 117, 99, 119, 46, 99, 122, 62, 0 };
const char __mod_description49[47] = { 100, 101, 115, 99, 114, 105, 112, 116, 105, 111, 110, 61, 85, 83, 66, 32, 72, 73, 68, 32, 66, 111, 111, 116, 32, 80, 114, 111, 116, 111, 99, 111, 108, 32, 109, 111, 117, 115, 101, 32, 100, 114, 105, 118, 101, 114, 0 };
const char __mod_license50[12] = { 108, 105, 99, 101, 110, 115, 101, 61, 71, 80, 76, 0 };
void usb_mouse_irq(struct urb *urb);
int usb_mouse_open(struct input_dev *dev);
void usb_mouse_close(struct input_dev *dev);
int usb_mouse_probe(struct usb_interface *intf, const struct usb_device_id *id);
void usb_mouse_disconnect(struct usb_interface *intf);
struct usb_device_id usb_mouse_id_table[1] = { { (__u16 )896, 0U, 0U, 0U, 0U, 0U, 0U, 0U, (__u8 )3, (__u8 )1, (__u8 )2, 0UL } };
extern const struct usb_device_id __mod_usb_device_table;
struct usb_driver usb_mouse_driver = { "usbmouse", &usb_mouse_probe, &usb_mouse_disconnect, (int (*)(struct usb_interface *intf, unsigned int code, void *buf))0, (int (*)(struct usb_interface *intf, pm_message_t message))0, (int (*)(struct usb_interface *intf))0, (int (*)(struct usb_interface *intf))0, (int (*)(struct usb_interface *intf))0, (int (*)(struct usb_interface *intf))0, (const struct usb_device_id *)usb_mouse_id_table, { { { { { 0U }, 0U, 0U, (void *)0, { (struct lock_class_key *)0, { (struct lock_class *)0, (struct lock_class *)0 }, (const char *)0, 0, 0UL } } } }, { (struct list_head *)0, (struct list_head *)0 } }, { { (const char *)0, (struct bus_type *)0, (struct module *)0, (const char *)0, 0, (const struct of_device_id *)0, (int (*)(struct device *dev))0, (int (*)(struct device *dev))0, (void (*)(struct device *dev))0, (int (*)(struct device *dev, pm_message_t state))0, (int (*)(struct device *dev))0, (const struct attribute_group **)0, (const struct dev_pm_ops *)0, (struct driver_private *)0 }, 0 }, 0U, 0U, 0U };
int usb_mouse_init();
void usb_mouse_exit();
void ldv_check_final_state();
void ldv_check_return_value(int res);
void ldv_initialize();
int __VERIFIER_nondet_int();
int LDV_IN_INTERRUPT = 0;
int res_usb_mouse_probe_3 = 0;
int main();
void ldv_blast_assert();
void * ldv_undefined_pointer();
void ldv_assume_stop();
int ldv_urb_state = 0;
int ldv_coherent_state = 0;
extern void __VERIFIER_error(void);
int main_0();
int usb_mouse_init_1();
int usb_register_2(struct usb_driver *driver);
int usb_mouse_probe_3(struct usb_interface *intf, const struct usb_device_id *id);
struct usb_device * interface_to_usbdev_4(struct usb_interface *intf);
int usb_endpoint_is_int_in_5(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_xfer_int_6(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_dir_in_7(const struct usb_endpoint_descriptor *epd);
unsigned int __create_pipe_8(struct usb_device *dev, unsigned int endpoint);
__u16  usb_maxpacket_9(struct usb_device *udev, int pipe, int is_out);
void * kzalloc_10(size_t size, gfp_t flags);
void * kmalloc_11(size_t size, gfp_t flags);
void * usb_alloc_coherent_12(struct usb_device *dev, size_t size, gfp_t mem_flags, dma_addr_t *dma);
struct urb * usb_alloc_urb_13(int iso_packets, gfp_t mem_flags);
int usb_make_path_14(struct usb_device *dev, char *buf, size_t size);
void usb_to_input_id_15(const struct usb_device *dev, struct input_id *id);
void input_set_drvdata_16(struct input_dev *dev, void *data);
void usb_fill_int_urb_17(struct urb *urb, struct usb_device *dev, unsigned int pipe, void *transfer_buffer, int buffer_length, void (*complete_fn)(struct urb *), void *context, int interval);
void usb_set_intfdata_18(struct usb_interface *intf, void *data);
void usb_mouse_disconnect_19(struct usb_interface *intf);
void * usb_get_intfdata_20(struct usb_interface *intf);
void usb_set_intfdata_21(struct usb_interface *intf, void *data);
int usb_mouse_probe_22(struct usb_interface *intf, const struct usb_device_id *id);
struct usb_device * interface_to_usbdev_23(struct usb_interface *intf);
int usb_endpoint_is_int_in_24(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_xfer_int_25(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_dir_in_26(const struct usb_endpoint_descriptor *epd);
unsigned int __create_pipe_27(struct usb_device *dev, unsigned int endpoint);
__u16  usb_maxpacket_28(struct usb_device *udev, int pipe, int is_out);
void * kzalloc_29(size_t size, gfp_t flags);
void * kmalloc_30(size_t size, gfp_t flags);
void usb_mouse_exit_31();
void ldv_check_final_state_32();
void ldv_blast_assert_33();
int main_0() {
  struct usb_interface *var_group1;
  const struct usb_device_id *var_usb_mouse_probe_3_p1;
  int tmp___7;
  int ldv_s_usb_mouse_driver_usb_driver;
  int tmp___8;
  int tmp___9;
  LDV_IN_INTERRUPT = 1;
  ldv_initialize();
  tmp___7 = usb_mouse_init_1();
  __CPROVER_assume(tmp___7 == 0);
  ldv_s_usb_mouse_driver_usb_driver = 0;
  tmp___9 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___9 == 0));
  tmp___8 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___8 == 0));
  __CPROVER_assume(!(tmp___8 == 1));
  tmp___9 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___9 == 0));
  tmp___8 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___8 == 0));
  __CPROVER_assume(!(tmp___8 == 1));
  tmp___9 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___9 == 0));
  tmp___8 = __VERIFIER_nondet_int();
  __CPROVER_assume(tmp___8 == 0);
  __CPROVER_assume(ldv_s_usb_mouse_driver_usb_driver == 0);
  res_usb_mouse_probe_3 = usb_mouse_probe_3(var_group1, var_usb_mouse_probe_3_p1);
  ldv_check_return_value(res_usb_mouse_probe_3);
  __CPROVER_assume(res_usb_mouse_probe_3 == 0);
  ldv_s_usb_mouse_driver_usb_driver = ldv_s_usb_mouse_driver_usb_driver + 1;
  tmp___9 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___9 == 0));
  tmp___8 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___8 == 0));
  __CPROVER_assume(tmp___8 == 1);
  __CPROVER_assume(ldv_s_usb_mouse_driver_usb_driver == 1);
  usb_mouse_disconnect_19(var_group1);
  ldv_s_usb_mouse_driver_usb_driver = 0;
  tmp___9 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___9 == 0));
  tmp___8 = __VERIFIER_nondet_int();
  __CPROVER_assume(tmp___8 == 0);
  __CPROVER_assume(ldv_s_usb_mouse_driver_usb_driver == 0);
  res_usb_mouse_probe_3 = usb_mouse_probe_22(var_group1, var_usb_mouse_probe_3_p1);
  ldv_check_return_value(res_usb_mouse_probe_3);
  __CPROVER_assume(!(res_usb_mouse_probe_3 == 0));
  usb_mouse_exit_31();
  ldv_check_final_state_32();
}

int usb_mouse_init_1() {
  int retval;
  int tmp___7;
  tmp___7 = usb_register_2(&usb_mouse_driver);
  retval = tmp___7;
  __CPROVER_assume(retval == 0);
  printk("<6>usbmouse: v1.6:USB HID Boot Protocol mouse driver\n");
  return retval;
}

int usb_register_2(struct usb_driver *driver) {
  int tmp___7;
  tmp___7 = usb_register_driver(driver, &__this_module, "usbmouse");
  return tmp___7;
}

int usb_mouse_probe_3(struct usb_interface *intf, const struct usb_device_id *id) {
  struct usb_device *dev;
  struct usb_device *tmp___7;
  struct usb_host_interface *interface;
  struct usb_endpoint_descriptor *endpoint;
  struct usb_mouse *mouse;
  struct input_dev *input_dev;
  int pipe;
  int maxp;
  int error;
  int tmp___8;
  unsigned int tmp___9;
  unsigned short tmp___10;
  void *tmp___11;
  void *tmp___12;
  unsigned long tmp___13;
  int tmp___14;
  int tmp;
  tmp___7 = interface_to_usbdev_4(intf);
  dev = tmp___7;
  error = -12;
  interface = intf->cur_altsetting;
  __CPROVER_assume(!(((int)(interface->desc.bNumEndpoints)) != 1));
  endpoint = &(((interface->endpoint) + 0)->desc);
  tmp___8 = usb_endpoint_is_int_in_5((const struct usb_endpoint_descriptor *)endpoint);
  __CPROVER_assume(!(tmp___8 == 0));
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(endpoint->bEndpointAddress);
  tmp___9 = __create_pipe_8(dev, __CPAchecker_TMP_0);
  pipe = (int)((1073741824U | tmp___9) | 128U);
  tmp___10 = usb_maxpacket_9(dev, pipe, 0 == (pipe & 128));
  maxp = (int)tmp___10;
  tmp___11 = kzalloc_10(232, 208U);
  mouse = (struct usb_mouse *)tmp___11;
  input_dev = input_allocate_device();
  __CPROVER_assume(!(mouse == 0));
  __CPROVER_assume(!(input_dev == 0));
  tmp___12 = usb_alloc_coherent_12(dev, (size_t )8, 32U, &(mouse->data_dma));
  mouse->data = (signed char *)tmp___12;
  __CPROVER_assume(!((mouse->data) == 0));
  mouse->irq = usb_alloc_urb_13(0, 208U);
  __CPROVER_assume(!((mouse->irq) == 0));
  mouse->usbdev = dev;
  mouse->dev = input_dev;
  __CPROVER_assume(!((dev->manufacturer) == 0));
  const char *__CPAchecker_TMP_1 = (const char *)(dev->manufacturer);
  strlcpy(mouse->name, __CPAchecker_TMP_1, 128);
  __CPROVER_assume((dev->product) == 0);
  tmp___13 = strlen((const char *)(mouse->name));
  __CPROVER_assume(tmp___13 == 0);
  snprintf(mouse->name, 128, "USB HIDBP Mouse %04x:%04x", (int)(dev->descriptor.idVendor), (int)(dev->descriptor.idProduct));
  usb_make_path_14(dev, mouse->phys, 64);
  strlcat(mouse->phys, "/input0", 64);
  input_dev->name = (const char *)(mouse->name);
  input_dev->phys = (const char *)(mouse->phys);
  usb_to_input_id_15((const struct usb_device *)dev, &(input_dev->id));
  input_dev->dev.parent = &(intf->dev);
  (input_dev->evbit)[0] = 6UL;
  (input_dev->keybit)[4] = 458752UL;
  (input_dev->relbit)[0] = 3UL;
  (input_dev->keybit)[4] = ((input_dev->keybit)[4]) | 1572864UL;
  (input_dev->relbit)[0] = ((input_dev->relbit)[0]) | 256UL;
  input_set_drvdata_16(input_dev, (void *)mouse);
  input_dev->open = &usb_mouse_open;
  input_dev->close = &usb_mouse_close;
  __CPROVER_assume(!(maxp > 8));
  tmp___14 = maxp;
  void *__CPAchecker_TMP_3 = (void *)(mouse->data);
  int __CPAchecker_TMP_4 = (int)(endpoint->bInterval);
  usb_fill_int_urb_17(mouse->irq, dev, (unsigned int)pipe, __CPAchecker_TMP_3, tmp___14, &usb_mouse_irq, (void *)mouse, __CPAchecker_TMP_4);
  mouse->irq->transfer_dma = mouse->data_dma;
  mouse->irq->transfer_flags = (mouse->irq->transfer_flags) | 4U;
  int __CPAchecker_TMP_5;
  __CPAchecker_TMP_5 = input_register_device(mouse->dev);
  tmp = (int)__CPAchecker_TMP_5;
  error = tmp;
  __CPROVER_assume(error == 0);
  usb_set_intfdata_18(intf, (void *)mouse);
  return 0;
}

struct usb_device * interface_to_usbdev_4(struct usb_interface *intf) {
  const struct device *__mptr;
  __mptr = (const struct device *)(intf->dev.parent);
  return (struct usb_device *)(((char *)__mptr) - ((unsigned int)(&(((struct usb_device *)0)->dev))));
}

int usb_endpoint_is_int_in_5(const struct usb_endpoint_descriptor *epd) {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = usb_endpoint_xfer_int_6(epd);
  __CPROVER_assume(!(tmp == 0));
  tmp___0 = usb_endpoint_dir_in_7(epd);
  __CPROVER_assume(!(tmp___0 == 0));
  tmp___1 = 1;
  return tmp___1;
}

int usb_endpoint_xfer_int_6(const struct usb_endpoint_descriptor *epd) {
  const int __CPAchecker_TMP_0 = (const int)(epd->bmAttributes);
  return (__CPAchecker_TMP_0 & 3) == 3;
}

int usb_endpoint_dir_in_7(const struct usb_endpoint_descriptor *epd) {
  const int __CPAchecker_TMP_0 = (const int)(epd->bEndpointAddress);
  return (__CPAchecker_TMP_0 & 128) == 128;
}

unsigned int __create_pipe_8(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

__u16  usb_maxpacket_9(struct usb_device *udev, int pipe, int is_out) {
  struct usb_host_endpoint *ep;
  unsigned int epnum;
  int __ret_warn_on;
  long tmp___7;
  int __ret_warn_on___0;
  long tmp___8;
  epnum = (unsigned int)((pipe >> 15) & 15);
  __CPROVER_assume(is_out == 0);
  __ret_warn_on___0 = 0 == (pipe & 128);
  tmp___8 = ((long)(0 != __ret_warn_on___0)) == 0L;
  __CPROVER_assume(!(tmp___8 == 0));
  warn_slowpath_null("include/linux/usb.h", 1570);
  ((long)(0 != __ret_warn_on___0)) == 0L;
  ep = (udev->ep_in)[epnum];
  __CPROVER_assume(ep == 0);
  return (__u16 )0;
}

void * kzalloc_10(size_t size, gfp_t flags) {
  void *tmp;
  tmp = kmalloc_11(size, flags | 32768U);
  return tmp;
}

void * kmalloc_11(size_t size, gfp_t flags) {
  void *tmp___2;
  tmp___2 = __kmalloc(size, flags);
  return tmp___2;
}

void * usb_alloc_coherent_12(struct usb_device *dev, size_t size, gfp_t mem_flags, dma_addr_t *dma) {
  void *arbitrary_memory;
  void *tmp___7;
  tmp___7 = ldv_undefined_pointer();
  arbitrary_memory = tmp___7;
  __CPROVER_assume(!(arbitrary_memory == 0));
  ldv_coherent_state = ldv_coherent_state + 1;
  return arbitrary_memory;
}

struct urb * usb_alloc_urb_13(int iso_packets, gfp_t mem_flags) {
  void *arbitrary_memory;
  void *tmp___7;
  tmp___7 = ldv_undefined_pointer();
  arbitrary_memory = tmp___7;
  __CPROVER_assume(!(arbitrary_memory == 0));
  ldv_urb_state = ldv_urb_state + 1;
  return (struct urb *)arbitrary_memory;
}

int usb_make_path_14(struct usb_device *dev, char *buf, size_t size) {
  int actual;
  int tmp___7;
  actual = snprintf(buf, size, "usb-%s-%s", dev->bus->bus_name, dev->devpath);
  __CPROVER_assume(actual >= ((int)size));
  tmp___7 = -1;
  return tmp___7;
}

void usb_to_input_id_15(const struct usb_device *dev, struct input_id *id) {
  id->bustype = (__u16 )3;
  id->vendor = (__le16 )(dev->descriptor.idVendor);
  id->product = (__le16 )(dev->descriptor.idProduct);
  id->version = (__le16 )(dev->descriptor.bcdDevice);
  return;
}

void input_set_drvdata_16(struct input_dev *dev, void *data) {
  dev_set_drvdata(&(dev->dev), data);
  return;
}

void usb_fill_int_urb_17(struct urb *urb, struct usb_device *dev, unsigned int pipe, void *transfer_buffer, int buffer_length, void (*complete_fn)(struct urb *), void *context, int interval) {
  urb->dev = dev;
  urb->pipe = pipe;
  urb->transfer_buffer = transfer_buffer;
  urb->transfer_buffer_length = (u32 )buffer_length;
  urb->complete = complete_fn;
  urb->context = context;
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(dev->speed);
  __CPROVER_assume(__CPAchecker_TMP_0 == 3U);
  urb->interval = 1 << (interval - 1);
  urb->start_frame = -1;
  return;
}

void usb_set_intfdata_18(struct usb_interface *intf, void *data) {
  dev_set_drvdata(&(intf->dev), data);
  return;
}

void usb_mouse_disconnect_19(struct usb_interface *intf) {
  struct usb_mouse *mouse;
  void *tmp___7;
  struct usb_device *tmp___8;
  tmp___7 = usb_get_intfdata_20(intf);
  mouse = (struct usb_mouse *)tmp___7;
  usb_set_intfdata_21(intf, (void *)0);
  __CPROVER_assume(mouse == 0);
  return;
}

void * usb_get_intfdata_20(struct usb_interface *intf) {
  void *tmp___7;
  tmp___7 = dev_get_drvdata((const struct device *)(&(intf->dev)));
  return tmp___7;
}

void usb_set_intfdata_21(struct usb_interface *intf, void *data) {
  dev_set_drvdata(&(intf->dev), data);
  return;
}

int usb_mouse_probe_22(struct usb_interface *intf, const struct usb_device_id *id) {
  struct usb_device *dev;
  struct usb_device *tmp___7;
  struct usb_host_interface *interface;
  struct usb_endpoint_descriptor *endpoint;
  struct usb_mouse *mouse;
  struct input_dev *input_dev;
  int pipe;
  int maxp;
  int error;
  int tmp___8;
  unsigned int tmp___9;
  unsigned short tmp___10;
  void *tmp___11;
  void *tmp___12;
  unsigned long tmp___13;
  int tmp___14;
  int tmp;
  tmp___7 = interface_to_usbdev_23(intf);
  dev = tmp___7;
  error = -12;
  interface = intf->cur_altsetting;
  __CPROVER_assume(!(((int)(interface->desc.bNumEndpoints)) != 1));
  endpoint = &(((interface->endpoint) + 0)->desc);
  tmp___8 = usb_endpoint_is_int_in_24((const struct usb_endpoint_descriptor *)endpoint);
  __CPROVER_assume(!(tmp___8 == 0));
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(endpoint->bEndpointAddress);
  tmp___9 = __create_pipe_27(dev, __CPAchecker_TMP_0);
  pipe = (int)((1073741824U | tmp___9) | 128U);
  tmp___10 = usb_maxpacket_28(dev, pipe, 0 == (pipe & 128));
  maxp = (int)tmp___10;
  tmp___11 = kzalloc_29(232, 208U);
  mouse = (struct usb_mouse *)tmp___11;
  input_dev = input_allocate_device();
  __CPROVER_assume(mouse == 0);
  input_free_device(input_dev);
  kfree((const void *)mouse);
  return error;
}

struct usb_device * interface_to_usbdev_23(struct usb_interface *intf) {
  const struct device *__mptr;
  __mptr = (const struct device *)(intf->dev.parent);
  return (struct usb_device *)(((char *)__mptr) - ((unsigned int)(&(((struct usb_device *)0)->dev))));
}

int usb_endpoint_is_int_in_24(const struct usb_endpoint_descriptor *epd) {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = usb_endpoint_xfer_int_25(epd);
  __CPROVER_assume(!(tmp == 0));
  tmp___0 = usb_endpoint_dir_in_26(epd);
  __CPROVER_assume(!(tmp___0 == 0));
  tmp___1 = 1;
  return tmp___1;
}

int usb_endpoint_xfer_int_25(const struct usb_endpoint_descriptor *epd) {
  const int __CPAchecker_TMP_0 = (const int)(epd->bmAttributes);
  return (__CPAchecker_TMP_0 & 3) == 3;
}

int usb_endpoint_dir_in_26(const struct usb_endpoint_descriptor *epd) {
  const int __CPAchecker_TMP_0 = (const int)(epd->bEndpointAddress);
  return (__CPAchecker_TMP_0 & 128) == 128;
}

unsigned int __create_pipe_27(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

__u16  usb_maxpacket_28(struct usb_device *udev, int pipe, int is_out) {
  struct usb_host_endpoint *ep;
  unsigned int epnum;
  int __ret_warn_on;
  long tmp___7;
  int __ret_warn_on___0;
  long tmp___8;
  epnum = (unsigned int)((pipe >> 15) & 15);
  __CPROVER_assume(is_out == 0);
  __ret_warn_on___0 = 0 == (pipe & 128);
  tmp___8 = ((long)(0 != __ret_warn_on___0)) == 0L;
  __CPROVER_assume(!(tmp___8 == 0));
  warn_slowpath_null("include/linux/usb.h", 1570);
  ((long)(0 != __ret_warn_on___0)) == 0L;
  ep = (udev->ep_in)[epnum];
  __CPROVER_assume(ep == 0);
  return (__u16 )0;
}

void * kzalloc_29(size_t size, gfp_t flags) {
  void *tmp;
  tmp = kmalloc_30(size, flags | 32768U);
  return tmp;
}

void * kmalloc_30(size_t size, gfp_t flags) {
  void *tmp___2;
  tmp___2 = __kmalloc(size, flags);
  return tmp___2;
}

void usb_mouse_exit_31() {
  usb_deregister(&usb_mouse_driver);
  return;
}

void ldv_check_final_state_32() {
  __CPROVER_assume(!(ldv_urb_state == 0));
  ldv_blast_assert_33();
}

void ldv_blast_assert_33() {
  __VERIFIER_error(); // target state
  __VERIFIER_error();
}
