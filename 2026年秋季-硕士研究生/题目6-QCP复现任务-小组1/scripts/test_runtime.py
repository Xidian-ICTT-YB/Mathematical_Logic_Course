"""Extract author C bodies; all test artifacts remain under repo tmp."""
from pathlib import Path
import re
from project_paths import ROOT, TMP, HEADER
def body(text, name):
    text = re.sub(r'/\*.*?\*/', '', text, flags=re.S)
    m = re.search(r'\b' + name + r'\s*\([^)]*\)\s*\{', text)
    start=m.end(); end=start; depth=1
    while depth:
        depth += (text[end]=='{')-(text[end]=='}'); end+=1
    return text[start:end-1]
functions=[]
for case,names in [('LOS_ListInit',['LOS_ListInit']),('List_Add',['LOS_ListAdd','LOS_ListTailInsert','LOS_ListHeadInsert']),('LOS_ListDelete',['LOS_ListDelete'])]:
    text=(ROOT/f'vendor/qcp/QCP_examples/LiteOS/{case}.c').read_text(encoding='utf-8')
    for n in names:
        args='LOS_DL_LIST *node' if n=='LOS_ListDelete' else 'LOS_DL_LIST *list' if n=='LOS_ListInit' else 'LOS_DL_LIST *list, LOS_DL_LIST *node'
        functions.append(f'static void {n}({args}) {{'+body(text,n)+'}\n')
src='''#include <stdlib.h>
#include <stdio.h>
#define CHECK(p) do { if (!(p)) { fprintf(stderr, "CHECK FAIL: %s\\n", #p); exit(1); } } while (0)
typedef struct LOS_DL_LIST { struct LOS_DL_LIST *pstPrev,*pstNext; } LOS_DL_LIST;
'''+''.join(functions)+'''
static void check(LOS_DL_LIST *h, LOS_DL_LIST **expect, int n) {
    LOS_DL_LIST *p=h;
    for(int i=0;i<n;i++) {
        p=p->pstNext; assert(p==expect[i]);
        assert(p->pstNext->pstPrev==p); assert(p->pstPrev->pstNext==p);
    }
    assert(p->pstNext==h); p=h;
    for(int i=n-1;i>=0;i--) { p=p->pstPrev; assert(p==expect[i]); }
    assert(p->pstPrev==h);
}
int main(void) {
    LOS_DL_LIST h={0}, a={0}, b={0}, c={0};
    LOS_ListInit(&h); check(&h, NULL, 0); puts("PASS init: circular empty sentinel");
    LOS_ListHeadInsert(&h,&a); LOS_DL_LIST *one[]={&a}; check(&h,one,1);
    LOS_ListTailInsert(&h,&b); LOS_DL_LIST *two[]={&a,&b}; check(&h,two,2);
    LOS_ListAdd(&h,&c); LOS_DL_LIST *three[]={&c,&a,&b}; check(&h,three,3);
    puts("PASS insert: head/tail ordering and both directions");
    LOS_ListDelete(&a); LOS_DL_LIST *two2[]={&c,&b}; check(&h,two2,2);
    assert(a.pstNext==NULL && a.pstPrev==NULL);
    LOS_ListDelete(&c); LOS_DL_LIST *last[]={&b}; check(&h,last,1);
    LOS_ListDelete(&b); check(&h,NULL,0); puts("PASS delete: middle/head/last and cleared links");
    return 0;
}
'''
out=TMP/'runtime'; out.mkdir(parents=True, exist_ok=True)
src=src.replace('assert(', 'CHECK(')
(out/'list_smoke.c').write_text(src,encoding='utf-8')
bad=src.replace('list->pstNext->pstPrev = node;', '/* deliberately omitted back-link update */',1)
assert bad!=src
(out/'list_smoke_broken.c').write_text(bad,encoding='utf-8')
print('Wrote extracted-function tests and one negative control.')
