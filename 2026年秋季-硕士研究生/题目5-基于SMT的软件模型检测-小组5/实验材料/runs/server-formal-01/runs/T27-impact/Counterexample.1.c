void __VERIFIER_error();
typedef unsigned char __u8;
typedef unsigned short __u16;
typedef int __s32;
typedef unsigned int __u32;
typedef unsigned long long __u64;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef long __kernel_long_t;
typedef unsigned long __kernel_ulong_t;
typedef int __kernel_pid_t;
typedef unsigned int __kernel_uid32_t;
typedef unsigned int __kernel_gid32_t;
typedef __kernel_ulong_t __kernel_size_t;
typedef __kernel_long_t __kernel_ssize_t;
typedef long long __kernel_loff_t;
typedef __kernel_long_t __kernel_time_t;
typedef __kernel_long_t __kernel_clock_t;
typedef int __kernel_timer_t;
typedef int __kernel_clockid_t;
struct kernel_symbol {
  unsigned long value;
  const char *name;
} ;
struct module ;
typedef __u32 __kernel_dev_t;
typedef __kernel_dev_t dev_t;
typedef unsigned short umode_t;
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
typedef unsigned int gfp_t;
typedef unsigned int fmode_t;
typedef unsigned int oom_flags_t;
typedef u64 phys_addr_t;
typedef phys_addr_t resource_size_t;
struct __anonstruct_atomic_t_6 {
  int counter;
} ;
typedef struct __anonstruct_atomic_t_6 atomic_t;
struct __anonstruct_atomic64_t_7 {
  long counter;
} ;
typedef struct __anonstruct_atomic64_t_7 atomic64_t;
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
struct callback_head {
  struct callback_head *next;
  void (*func)(struct callback_head *);
} ;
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
struct __anonstruct____missing_field_name_9 {
  unsigned int a;
  unsigned int b;
} ;
struct __anonstruct____missing_field_name_10 {
  u16 limit0;
  u16 base0;
  unsigned char base1;
  unsigned char type;
  unsigned char s;
  unsigned char dpl;
  unsigned char p;
  unsigned char limit;
  unsigned char avl;
  unsigned char l;
  unsigned char d;
  unsigned char g;
  unsigned char base2;
} ;
union __anonunion____missing_field_name_8 {
  struct __anonstruct____missing_field_name_9 __annonCompField4;
  struct __anonstruct____missing_field_name_10 __annonCompField5;
} ;
struct desc_struct {
  union __anonunion____missing_field_name_8 __annonCompField6;
} ;
typedef unsigned long pgdval_t;
typedef unsigned long pgprotval_t;
struct pgprot {
  pgprotval_t pgprot;
} ;
typedef struct pgprot pgprot_t;
struct __anonstruct_pgd_t_12 {
  pgdval_t pgd;
} ;
typedef struct __anonstruct_pgd_t_12 pgd_t;
struct page ;
typedef struct page *pgtable_t;
struct file ;
struct seq_file ;
struct thread_struct ;
struct mm_struct ;
struct task_struct ;
struct cpumask ;
struct qspinlock {
  atomic_t val;
} ;
typedef struct qspinlock arch_spinlock_t;
struct qrwlock {
  atomic_t cnts;
  arch_spinlock_t lock;
} ;
typedef struct qrwlock arch_rwlock_t;
typedef void (*ctor_fn_t)();
struct device ;
struct file_operations ;
struct completion ;
struct bug_entry {
  int bug_addr_disp;
  int file_disp;
  unsigned short line;
  unsigned short flags;
} ;
struct timespec ;
struct compat_timespec ;
struct __anonstruct_futex_16 {
  u32 *uaddr;
  u32 val;
  u32 flags;
  u32 bitset;
  u64 time;
  u32 *uaddr2;
} ;
struct __anonstruct_nanosleep_17 {
  clockid_t clockid;
  struct timespec *rmtp;
  struct compat_timespec *compat_rmtp;
  u64 expires;
} ;
struct pollfd ;
struct __anonstruct_poll_18 {
  struct pollfd *ufds;
  int nfds;
  int has_timeout;
  unsigned long tv_sec;
  unsigned long tv_nsec;
} ;
union __anonunion____missing_field_name_15 {
  struct __anonstruct_futex_16 futex;
  struct __anonstruct_nanosleep_17 nanosleep;
  struct __anonstruct_poll_18 poll;
} ;
struct restart_block {
  long int (*fn)(struct restart_block *);
  union __anonunion____missing_field_name_15 __annonCompField7;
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
union __anonunion____missing_field_name_19 {
  struct pt_regs *regs;
  struct kernel_vm86_regs *vm86;
} ;
struct math_emu_info {
  long ___orig_eip;
  union __anonunion____missing_field_name_19 __annonCompField8;
} ;
struct cpumask {
  unsigned long bits[128U];
} ;
typedef struct cpumask cpumask_t;
typedef struct cpumask *cpumask_var_t;
struct fregs_state {
  u32 cwd;
  u32 swd;
  u32 twd;
  u32 fip;
  u32 fcs;
  u32 foo;
  u32 fos;
  u32 st_space[20U];
  u32 status;
} ;
struct __anonstruct____missing_field_name_29 {
  u64 rip;
  u64 rdp;
} ;
struct __anonstruct____missing_field_name_30 {
  u32 fip;
  u32 fcs;
  u32 foo;
  u32 fos;
} ;
union __anonunion____missing_field_name_28 {
  struct __anonstruct____missing_field_name_29 __annonCompField12;
  struct __anonstruct____missing_field_name_30 __annonCompField13;
} ;
union __anonunion____missing_field_name_31 {
  u32 padding1[12U];
  u32 sw_reserved[12U];
} ;
struct fxregs_state {
  u16 cwd;
  u16 swd;
  u16 twd;
  u16 fop;
  union __anonunion____missing_field_name_28 __annonCompField14;
  u32 mxcsr;
  u32 mxcsr_mask;
  u32 st_space[32U];
  u32 xmm_space[64U];
  u32 padding[12U];
  union __anonunion____missing_field_name_31 __annonCompField15;
} ;
struct swregs_state {
  u32 cwd;
  u32 swd;
  u32 twd;
  u32 fip;
  u32 fcs;
  u32 foo;
  u32 fos;
  u32 st_space[20U];
  u8 ftop;
  u8 changed;
  u8 lookahead;
  u8 no_update;
  u8 rm;
  u8 alimit;
  struct math_emu_info *info;
  u32 entry_eip;
} ;
struct xstate_header {
  u64 xfeatures;
  u64 xcomp_bv;
  u64 reserved[6U];
} ;
struct xregs_state {
  struct fxregs_state i387;
  struct xstate_header header;
  u8 __reserved[464U];
} ;
union fpregs_state {
  struct fregs_state fsave;
  struct fxregs_state fxsave;
  struct swregs_state soft;
  struct xregs_state xsave;
} ;
struct fpu {
  union fpregs_state state;
  unsigned int last_cpu;
  unsigned char fpstate_active;
  unsigned char fpregs_active;
  unsigned char counter;
} ;
struct seq_operations ;
struct perf_event ;
struct thread_struct {
  struct desc_struct tls_array[3U];
  unsigned long sp0;
  unsigned long sp;
  unsigned short es;
  unsigned short ds;
  unsigned short fsindex;
  unsigned short gsindex;
  unsigned long fs;
  unsigned long gs;
  struct fpu fpu;
  struct perf_event *ptrace_bps[4U];
  unsigned long debugreg6;
  unsigned long ptrace_dr7;
  unsigned long cr2;
  unsigned long trap_nr;
  unsigned long error_code;
  unsigned long *io_bitmap_ptr;
  unsigned long iopl;
  unsigned int io_bitmap_max;
} ;
typedef atomic64_t atomic_long_t;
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
  struct lockdep_subclass_key subkeys[8U];
} ;
struct lock_class {
  struct list_head hash_entry;
  struct list_head lock_entry;
  struct lockdep_subclass_key *key;
  unsigned int subclass;
  unsigned int dep_gen_id;
  unsigned long usage_mask;
  struct stack_trace usage_traces[13U];
  struct list_head locks_after;
  struct list_head locks_before;
  unsigned int version;
  unsigned long ops;
  const char *name;
  int name_version;
  unsigned long contention_point[4U];
  unsigned long contending_point[4U];
} ;
struct lockdep_map {
  struct lock_class_key *key;
  struct lock_class *class_cache[2U];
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
  unsigned short class_idx;
  unsigned char irq_context;
  unsigned char trylock;
  unsigned char read;
  unsigned char check;
  unsigned char hardirqs_off;
  unsigned short references;
  unsigned int pin_count;
} ;
struct raw_spinlock {
  arch_spinlock_t raw_lock;
  unsigned int magic;
  unsigned int owner_cpu;
  void *owner;
  struct lockdep_map dep_map;
} ;
typedef struct raw_spinlock raw_spinlock_t;
struct __anonstruct____missing_field_name_35 {
  u8 __padding[24U];
  struct lockdep_map dep_map;
} ;
union __anonunion____missing_field_name_34 {
  struct raw_spinlock rlock;
  struct __anonstruct____missing_field_name_35 __annonCompField17;
} ;
struct spinlock {
  union __anonunion____missing_field_name_34 __annonCompField18;
} ;
typedef struct spinlock spinlock_t;
struct __anonstruct_rwlock_t_36 {
  arch_rwlock_t raw_lock;
  unsigned int magic;
  unsigned int owner_cpu;
  void *owner;
  struct lockdep_map dep_map;
} ;
typedef struct __anonstruct_rwlock_t_36 rwlock_t;
struct seqcount {
  unsigned int sequence;
  struct lockdep_map dep_map;
} ;
typedef struct seqcount seqcount_t;
struct __anonstruct_seqlock_t_45 {
  struct seqcount seqcount;
  spinlock_t lock;
} ;
typedef struct __anonstruct_seqlock_t_45 seqlock_t;
struct timespec {
  __kernel_time_t tv_sec;
  long tv_nsec;
} ;
struct user_namespace ;
struct __anonstruct_kuid_t_46 {
  uid_t val;
} ;
typedef struct __anonstruct_kuid_t_46 kuid_t;
struct __anonstruct_kgid_t_47 {
  gid_t val;
} ;
typedef struct __anonstruct_kgid_t_47 kgid_t;
struct kstat {
  u64 ino;
  dev_t dev;
  umode_t mode;
  unsigned int nlink;
  kuid_t uid;
  kgid_t gid;
  dev_t rdev;
  loff_t size;
  struct timespec atime;
  struct timespec mtime;
  struct timespec ctime;
  unsigned long blksize;
  unsigned long long blocks;
} ;
struct vm_area_struct ;
struct __wait_queue_head {
  spinlock_t lock;
  struct list_head task_list;
} ;
typedef struct __wait_queue_head wait_queue_head_t;
struct __anonstruct_nodemask_t_48 {
  unsigned long bits[16U];
} ;
typedef struct __anonstruct_nodemask_t_48 nodemask_t;
struct optimistic_spin_queue {
  atomic_t tail;
} ;
struct mutex {
  atomic_t count;
  spinlock_t wait_lock;
  struct list_head wait_list;
  struct task_struct *owner;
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
  struct list_head wait_list;
  raw_spinlock_t wait_lock;
  struct optimistic_spin_queue osq;
  struct task_struct *owner;
  struct lockdep_map dep_map;
} ;
struct completion {
  unsigned int done;
  wait_queue_head_t wait;
} ;
union ktime {
  s64 tv64;
} ;
typedef union ktime ktime_t;
struct notifier_block ;
struct timer_list {
  struct hlist_node entry;
  unsigned long expires;
  void (*function)(unsigned long);
  unsigned long data;
  u32 flags;
  int slack;
  int start_pid;
  void *start_site;
  char start_comm[16U];
  struct lockdep_map lockdep_map;
} ;
struct hrtimer ;
enum hrtimer_restart ;
struct rb_node {
  unsigned long __rb_parent_color;
  struct rb_node *rb_right;
  struct rb_node *rb_left;
} ;
struct rb_root {
  struct rb_node *rb_node;
} ;
struct nsproxy ;
struct workqueue_struct ;
struct work_struct ;
struct work_struct {
  atomic_long_t data;
  struct list_head entry;
  void (*func)(struct work_struct *);
  struct lockdep_map lockdep_map;
} ;
struct delayed_work {
  struct work_struct work;
  struct timer_list timer;
  struct workqueue_struct *wq;
  int cpu;
} ;
struct notifier_block {
  int (*notifier_call)(struct notifier_block *, unsigned long, void *);
  struct notifier_block *next;
  int priority;
} ;
struct resource {
  resource_size_t start;
  resource_size_t end;
  const char *name;
  unsigned long flags;
  struct resource *parent;
  struct resource *sibling;
  struct resource *child;
} ;
struct pm_message {
  int event;
} ;
typedef struct pm_message pm_message_t;
struct dev_pm_ops {
  int (*prepare)(struct device *);
  void (*complete)(struct device *);
  int (*suspend)(struct device *);
  int (*resume)(struct device *);
  int (*freeze)(struct device *);
  int (*thaw)(struct device *);
  int (*poweroff)(struct device *);
  int (*restore)(struct device *);
  int (*suspend_late)(struct device *);
  int (*resume_early)(struct device *);
  int (*freeze_late)(struct device *);
  int (*thaw_early)(struct device *);
  int (*poweroff_late)(struct device *);
  int (*restore_early)(struct device *);
  int (*suspend_noirq)(struct device *);
  int (*resume_noirq)(struct device *);
  int (*freeze_noirq)(struct device *);
  int (*thaw_noirq)(struct device *);
  int (*poweroff_noirq)(struct device *);
  int (*restore_noirq)(struct device *);
  int (*runtime_suspend)(struct device *);
  int (*runtime_resume)(struct device *);
  int (*runtime_idle)(struct device *);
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
struct wake_irq ;
struct pm_subsys_data {
  spinlock_t lock;
  unsigned int refcount;
  struct list_head clock_list;
} ;
struct dev_pm_qos ;
struct dev_pm_info {
  pm_message_t power_state;
  unsigned char can_wakeup;
  unsigned char async_suspend;
  bool is_prepared;
  bool is_suspended;
  bool is_noirq_suspended;
  bool is_late_suspended;
  bool ignore_children;
  bool early_init;
  bool direct_complete;
  spinlock_t lock;
  struct list_head entry;
  struct completion completion;
  struct wakeup_source *wakeup;
  bool wakeup_path;
  bool syscore;
  struct timer_list suspend_timer;
  unsigned long timer_expires;
  struct work_struct work;
  wait_queue_head_t wait_queue;
  struct wake_irq *wakeirq;
  atomic_t usage_count;
  atomic_t child_count;
  unsigned char disable_depth;
  unsigned char idle_notification;
  unsigned char request_pending;
  unsigned char deferred_resume;
  unsigned char run_wake;
  unsigned char runtime_auto;
  unsigned char no_callbacks;
  unsigned char irq_safe;
  unsigned char use_autosuspend;
  unsigned char timer_autosuspends;
  unsigned char memalloc_noio;
  enum rpm_request request;
  enum rpm_status runtime_status;
  int runtime_error;
  int autosuspend_delay;
  unsigned long last_busy;
  unsigned long active_jiffies;
  unsigned long suspended_jiffies;
  unsigned long accounting_timestamp;
  struct pm_subsys_data *subsys_data;
  void (*set_latency_tolerance)(struct device *, s32 );
  struct dev_pm_qos *qos;
} ;
struct dev_pm_domain {
  struct dev_pm_ops ops;
  void (*detach)(struct device *, bool );
  int (*activate)(struct device *);
  void (*sync)(struct device *);
  void (*dismiss)(struct device *);
} ;
struct __anonstruct_mm_context_t_115 {
  void *ldt;
  int size;
  unsigned short ia32_compat;
  struct mutex lock;
  void *vdso;
  atomic_t perf_rdpmc_allowed;
} ;
typedef struct __anonstruct_mm_context_t_115 mm_context_t;
struct llist_node ;
struct llist_node {
  struct llist_node *next;
} ;
struct cred ;
struct inode ;
struct arch_uprobe_task {
  unsigned long saved_scratch_register;
  unsigned int saved_trap_nr;
  unsigned int saved_tf;
} ;
enum uprobe_task_state {
  UTASK_RUNNING = 0,
  UTASK_SSTEP = 1,
  UTASK_SSTEP_ACK = 2,
  UTASK_SSTEP_TRAPPED = 3
} ;
struct __anonstruct____missing_field_name_148 {
  struct arch_uprobe_task autask;
  unsigned long vaddr;
} ;
struct __anonstruct____missing_field_name_149 {
  struct callback_head dup_xol_work;
  unsigned long dup_xol_addr;
} ;
union __anonunion____missing_field_name_147 {
  struct __anonstruct____missing_field_name_148 __annonCompField33;
  struct __anonstruct____missing_field_name_149 __annonCompField34;
} ;
struct uprobe ;
struct return_instance ;
struct uprobe_task {
  enum uprobe_task_state state;
  union __anonunion____missing_field_name_147 __annonCompField35;
  struct uprobe *active_uprobe;
  unsigned long xol_vaddr;
  struct return_instance *return_instances;
  unsigned int depth;
} ;
struct xol_area ;
struct uprobes_state {
  struct xol_area *xol_area;
} ;
struct address_space ;
struct mem_cgroup ;
typedef void compound_page_dtor(struct page *);
union __anonunion____missing_field_name_150 {
  struct address_space *mapping;
  void *s_mem;
} ;
union __anonunion____missing_field_name_152 {
  unsigned long index;
  void *freelist;
  bool pfmemalloc;
} ;
struct __anonstruct____missing_field_name_156 {
  unsigned short inuse;
  unsigned short objects;
  unsigned char frozen;
} ;
union __anonunion____missing_field_name_155 {
  atomic_t _mapcount;
  struct __anonstruct____missing_field_name_156 __annonCompField38;
  int units;
} ;
struct __anonstruct____missing_field_name_154 {
  union __anonunion____missing_field_name_155 __annonCompField39;
  atomic_t _count;
} ;
union __anonunion____missing_field_name_153 {
  unsigned long counters;
  struct __anonstruct____missing_field_name_154 __annonCompField40;
  unsigned int active;
} ;
struct __anonstruct____missing_field_name_151 {
  union __anonunion____missing_field_name_152 __annonCompField37;
  union __anonunion____missing_field_name_153 __annonCompField41;
} ;
struct __anonstruct____missing_field_name_158 {
  struct page *next;
  int pages;
  int pobjects;
} ;
struct slab ;
struct __anonstruct____missing_field_name_159 {
  compound_page_dtor *compound_dtor;
  unsigned long compound_order;
} ;
union __anonunion____missing_field_name_157 {
  struct list_head lru;
  struct __anonstruct____missing_field_name_158 __annonCompField43;
  struct slab *slab_page;
  struct callback_head callback_head;
  struct __anonstruct____missing_field_name_159 __annonCompField44;
  pgtable_t pmd_huge_pte;
} ;
struct kmem_cache ;
union __anonunion____missing_field_name_160 {
  unsigned long private;
  spinlock_t *ptl;
  struct kmem_cache *slab_cache;
  struct page *first_page;
} ;
struct page {
  unsigned long flags;
  union __anonunion____missing_field_name_150 __annonCompField36;
  struct __anonstruct____missing_field_name_151 __annonCompField42;
  union __anonunion____missing_field_name_157 __annonCompField45;
  union __anonunion____missing_field_name_160 __annonCompField46;
  struct mem_cgroup *mem_cgroup;
} ;
struct page_frag {
  struct page *page;
  __u32 offset;
  __u32 size;
} ;
struct __anonstruct_shared_161 {
  struct rb_node rb;
  unsigned long rb_subtree_last;
} ;
struct anon_vma ;
struct vm_operations_struct ;
struct mempolicy ;
struct vm_area_struct {
  unsigned long vm_start;
  unsigned long vm_end;
  struct vm_area_struct *vm_next;
  struct vm_area_struct *vm_prev;
  struct rb_node vm_rb;
  unsigned long rb_subtree_gap;
  struct mm_struct *vm_mm;
  pgprot_t vm_page_prot;
  unsigned long vm_flags;
  struct __anonstruct_shared_161 shared;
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
struct task_rss_stat {
  int events;
  int count[3U];
} ;
struct mm_rss_stat {
  atomic_long_t count[3U];
} ;
struct kioctx_table ;
struct linux_binfmt ;
struct mmu_notifier_mm ;
struct mm_struct {
  struct vm_area_struct *mmap;
  struct rb_root mm_rb;
  u32 vmacache_seqnum;
  unsigned long int (*get_unmapped_area)(struct file *, unsigned long, unsigned long, unsigned long, unsigned long);
  unsigned long mmap_base;
  unsigned long mmap_legacy_base;
  unsigned long task_size;
  unsigned long highest_vm_end;
  pgd_t *pgd;
  atomic_t mm_users;
  atomic_t mm_count;
  atomic_long_t nr_ptes;
  atomic_long_t nr_pmds;
  int map_count;
  spinlock_t page_table_lock;
  struct rw_semaphore mmap_sem;
  struct list_head mmlist;
  unsigned long hiwater_rss;
  unsigned long hiwater_vm;
  unsigned long total_vm;
  unsigned long locked_vm;
  unsigned long pinned_vm;
  unsigned long shared_vm;
  unsigned long exec_vm;
  unsigned long stack_vm;
  unsigned long def_flags;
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
  unsigned long saved_auxv[46U];
  struct mm_rss_stat rss_stat;
  struct linux_binfmt *binfmt;
  cpumask_var_t cpu_vm_mask_var;
  mm_context_t context;
  unsigned long flags;
  struct core_state *core_state;
  spinlock_t ioctx_lock;
  struct kioctx_table *ioctx_table;
  struct task_struct *owner;
  struct file *exe_file;
  struct mmu_notifier_mm *mmu_notifier_mm;
  struct cpumask cpumask_allocation;
  unsigned long numa_next_scan;
  unsigned long numa_scan_offset;
  int numa_scan_seq;
  bool tlb_flush_pending;
  struct uprobes_state uprobes_state;
  void *bd_addr;
} ;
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
union __anonunion____missing_field_name_166 {
  unsigned long bitmap[4U];
  struct callback_head callback_head;
} ;
struct idr_layer {
  int prefix;
  int layer;
  struct idr_layer *ary[256U];
  int count;
  union __anonunion____missing_field_name_166 __annonCompField47;
} ;
struct idr {
  struct idr_layer *hint;
  struct idr_layer *top;
  int layers;
  int cur;
  spinlock_t lock;
  int id_free_cnt;
  struct idr_layer *id_free;
} ;
struct ida_bitmap {
  long nr_busy;
  unsigned long bitmap[15U];
} ;
struct ida {
  struct idr idr;
  struct ida_bitmap *free_bitmap;
} ;
struct dentry ;
struct iattr ;
struct super_block ;
struct file_system_type ;
struct kernfs_open_node ;
struct kernfs_iattrs ;
struct kernfs_root ;
struct kernfs_elem_dir {
  unsigned long subdirs;
  struct rb_root children;
  struct kernfs_root *root;
} ;
struct kernfs_node ;
struct kernfs_elem_symlink {
  struct kernfs_node *target_kn;
} ;
struct kernfs_ops ;
struct kernfs_elem_attr {
  const struct kernfs_ops *ops;
  struct kernfs_open_node *open;
  loff_t size;
  struct kernfs_node *notify_next;
} ;
union __anonunion____missing_field_name_171 {
  struct kernfs_elem_dir dir;
  struct kernfs_elem_symlink symlink;
  struct kernfs_elem_attr attr;
} ;
struct kernfs_node {
  atomic_t count;
  atomic_t active;
  struct lockdep_map dep_map;
  struct kernfs_node *parent;
  const char *name;
  struct rb_node rb;
  const void *ns;
  unsigned int hash;
  union __anonunion____missing_field_name_171 __annonCompField48;
  void *priv;
  unsigned short flags;
  umode_t mode;
  unsigned int ino;
  struct kernfs_iattrs *iattr;
} ;
struct kernfs_syscall_ops {
  int (*remount_fs)(struct kernfs_root *, int *, char *);
  int (*show_options)(struct seq_file *, struct kernfs_root *);
  int (*mkdir)(struct kernfs_node *, const char *, umode_t );
  int (*rmdir)(struct kernfs_node *);
  int (*rename)(struct kernfs_node *, struct kernfs_node *, const char *);
} ;
struct kernfs_root {
  struct kernfs_node *kn;
  unsigned int flags;
  struct ida ino_ida;
  struct kernfs_syscall_ops *syscall_ops;
  struct list_head supers;
  wait_queue_head_t deactivate_waitq;
} ;
struct kernfs_open_file {
  struct kernfs_node *kn;
  struct file *file;
  void *priv;
  struct mutex mutex;
  int event;
  struct list_head list;
  char *prealloc_buf;
  size_t atomic_write_len;
  bool mmapped;
  const struct vm_operations_struct *vm_ops;
} ;
struct kernfs_ops {
  int (*seq_show)(struct seq_file *, void *);
  void * (*seq_start)(struct seq_file *, loff_t *);
  void * (*seq_next)(struct seq_file *, void *, loff_t *);
  void (*seq_stop)(struct seq_file *, void *);
  ssize_t  (*read)(struct kernfs_open_file *, char *, size_t , loff_t );
  size_t atomic_write_len;
  bool prealloc;
  ssize_t  (*write)(struct kernfs_open_file *, char *, size_t , loff_t );
  int (*mmap)(struct kernfs_open_file *, struct vm_area_struct *);
  struct lock_class_key lockdep_key;
} ;
struct sock ;
struct kobject ;
enum kobj_ns_type {
  KOBJ_NS_TYPE_NONE = 0,
  KOBJ_NS_TYPE_NET = 1,
  KOBJ_NS_TYPES = 2
} ;
struct kobj_ns_type_operations {
  enum kobj_ns_type type;
  bool  (*current_may_mount)();
  void * (*grab_current_ns)();
  const void * (*netlink_ns)(struct sock *);
  const void * (*initial_ns)();
  void (*drop_ns)(void *);
} ;
struct bin_attribute ;
struct attribute {
  const char *name;
  umode_t mode;
  bool ignore_lockdep;
  struct lock_class_key *key;
  struct lock_class_key skey;
} ;
struct attribute_group {
  const char *name;
  umode_t  (*is_visible)(struct kobject *, struct attribute *, int);
  struct attribute **attrs;
  struct bin_attribute **bin_attrs;
} ;
struct bin_attribute {
  struct attribute attr;
  size_t size;
  void *private;
  ssize_t  (*read)(struct file *, struct kobject *, struct bin_attribute *, char *, loff_t , size_t );
  ssize_t  (*write)(struct file *, struct kobject *, struct bin_attribute *, char *, loff_t , size_t );
  int (*mmap)(struct file *, struct kobject *, struct bin_attribute *, struct vm_area_struct *);
} ;
struct sysfs_ops {
  ssize_t  (*show)(struct kobject *, struct attribute *, char *);
  ssize_t  (*store)(struct kobject *, struct attribute *, const char *, size_t );
} ;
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
  struct kernfs_node *sd;
  struct kref kref;
  struct delayed_work release;
  unsigned char state_initialized;
  unsigned char state_in_sysfs;
  unsigned char state_add_uevent_sent;
  unsigned char state_remove_uevent_sent;
  unsigned char uevent_suppress;
} ;
struct kobj_type {
  void (*release)(struct kobject *);
  const struct sysfs_ops *sysfs_ops;
  struct attribute **default_attrs;
  const struct kobj_ns_type_operations * (*child_ns_type)(struct kobject *);
  const void * (*namespace)(struct kobject *);
} ;
struct kobj_uevent_env {
  char *argv[3U];
  char *envp[32U];
  int envp_idx;
  char buf[2048U];
  int buflen;
} ;
struct kset_uevent_ops {
  const int (*filter)(struct kset *, struct kobject *);
  const const char * (*name)(struct kset *, struct kobject *);
  const int (*uevent)(struct kset *, struct kobject *, struct kobj_uevent_env *);
} ;
struct kset {
  struct list_head list;
  spinlock_t list_lock;
  struct kobject kobj;
  const struct kset_uevent_ops *uevent_ops;
} ;
struct kernel_param ;
struct kernel_param_ops {
  unsigned int flags;
  int (*set)(const char *, const struct kernel_param *);
  int (*get)(char *, const struct kernel_param *);
  void (*free)(void *);
} ;
struct kparam_string ;
struct kparam_array ;
union __anonunion____missing_field_name_172 {
  void *arg;
  const struct kparam_string *str;
  const struct kparam_array *arr;
} ;
struct kernel_param {
  const char *name;
  struct module *mod;
  const struct kernel_param_ops *ops;
  u16 perm;
  s8 level;
  u8 flags;
  union __anonunion____missing_field_name_172 __annonCompField49;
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
struct latch_tree_node {
  struct rb_node node[2U];
} ;
struct mod_arch_specific {
} ;
struct module_param_attrs ;
struct module_kobject {
  struct kobject kobj;
  struct module *mod;
  struct kobject *drivers_dir;
  struct module_param_attrs *mp;
  struct completion *kobj_completion;
} ;
struct module_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct module_attribute *, struct module_kobject *, char *);
  ssize_t  (*store)(struct module_attribute *, struct module_kobject *, const char *, size_t );
  void (*setup)(struct module *, const char *);
  int (*test)(struct module *);
  void (*free)(struct module *);
} ;
struct exception_table_entry ;
enum module_state {
  MODULE_STATE_LIVE = 0,
  MODULE_STATE_COMING = 1,
  MODULE_STATE_GOING = 2,
  MODULE_STATE_UNFORMED = 3
} ;
struct mod_tree_node {
  struct module *mod;
  struct latch_tree_node node;
} ;
struct module_sect_attrs ;
struct module_notes_attrs ;
struct tracepoint ;
struct trace_event_call ;
struct trace_enum_map ;
struct module {
  enum module_state state;
  struct list_head list;
  char name[56U];
  struct module_kobject mkobj;
  struct module_attribute *modinfo_attrs;
  const char *version;
  const char *srcversion;
  struct kobject *holders_dir;
  const struct kernel_symbol *syms;
  const unsigned long *crcs;
  unsigned int num_syms;
  struct mutex param_lock;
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
  bool sig_ok;
  bool async_probe_requested;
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
  struct mod_tree_node mtn_core;
  struct mod_tree_node mtn_init;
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
  struct trace_event_call **trace_events;
  unsigned int num_trace_events;
  struct trace_enum_map **trace_enums;
  unsigned int num_trace_enums;
  unsigned int num_ftrace_callsites;
  unsigned long *ftrace_callsites;
  bool klp_alive;
  struct list_head source_list;
  struct list_head target_list;
  void (*exit)();
  atomic_t refcnt;
  ctor_fn_t  (**ctors)();
  unsigned int num_ctors;
} ;
struct kernel_cap_struct {
  __u32 cap[2U];
} ;
typedef struct kernel_cap_struct kernel_cap_t;
struct plist_node {
  int prio;
  struct list_head prio_list;
  struct list_head node_list;
} ;
typedef unsigned long cputime_t;
struct sem_undo_list ;
struct sysv_sem {
  struct sem_undo_list *undo_list;
} ;
struct user_struct ;
struct sysv_shm {
  struct list_head shm_clist;
} ;
struct __anonstruct_sigset_t_180 {
  unsigned long sig[1U];
} ;
typedef struct __anonstruct_sigset_t_180 sigset_t;
struct siginfo ;
typedef void __signalfn_t(int);
typedef __signalfn_t *__sighandler_t;
typedef void __restorefn_t();
typedef __restorefn_t *__sigrestore_t;
union sigval {
  int sival_int;
  void *sival_ptr;
} ;
typedef union sigval sigval_t;
struct __anonstruct__kill_182 {
  __kernel_pid_t _pid;
  __kernel_uid32_t _uid;
} ;
struct __anonstruct__timer_183 {
  __kernel_timer_t _tid;
  int _overrun;
  char _pad[0U];
  sigval_t _sigval;
  int _sys_private;
} ;
struct __anonstruct__rt_184 {
  __kernel_pid_t _pid;
  __kernel_uid32_t _uid;
  sigval_t _sigval;
} ;
struct __anonstruct__sigchld_185 {
  __kernel_pid_t _pid;
  __kernel_uid32_t _uid;
  int _status;
  __kernel_clock_t _utime;
  __kernel_clock_t _stime;
} ;
struct __anonstruct__addr_bnd_187 {
  void *_lower;
  void *_upper;
} ;
struct __anonstruct__sigfault_186 {
  void *_addr;
  short _addr_lsb;
  struct __anonstruct__addr_bnd_187 _addr_bnd;
} ;
struct __anonstruct__sigpoll_188 {
  long _band;
  int _fd;
} ;
struct __anonstruct__sigsys_189 {
  void *_call_addr;
  int _syscall;
  unsigned int _arch;
} ;
union __anonunion__sifields_181 {
  int _pad[28U];
  struct __anonstruct__kill_182 _kill;
  struct __anonstruct__timer_183 _timer;
  struct __anonstruct__rt_184 _rt;
  struct __anonstruct__sigchld_185 _sigchld;
  struct __anonstruct__sigfault_186 _sigfault;
  struct __anonstruct__sigpoll_188 _sigpoll;
  struct __anonstruct__sigsys_189 _sigsys;
} ;
struct siginfo {
  int si_signo;
  int si_errno;
  int si_code;
  union __anonunion__sifields_181 _sifields;
} ;
typedef struct siginfo siginfo_t;
struct sigpending {
  struct list_head list;
  sigset_t signal;
} ;
struct sigaction {
  __sighandler_t sa_handler;
  unsigned long sa_flags;
  __sigrestore_t sa_restorer;
  sigset_t sa_mask;
} ;
struct k_sigaction {
  struct sigaction sa;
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
  struct hlist_head tasks[3U];
  struct callback_head rcu;
  struct upid numbers[1U];
} ;
struct pid_link {
  struct hlist_node node;
  struct pid *pid;
} ;
struct percpu_counter {
  raw_spinlock_t lock;
  s64 count;
  struct list_head list;
  s32 *counters;
} ;
struct seccomp_filter ;
struct seccomp {
  int mode;
  struct seccomp_filter *filter;
} ;
struct rt_mutex_waiter ;
struct rlimit {
  __kernel_ulong_t rlim_cur;
  __kernel_ulong_t rlim_max;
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
  char start_comm[16U];
} ;
struct hrtimer_clock_base {
  struct hrtimer_cpu_base *cpu_base;
  int index;
  clockid_t clockid;
  struct timerqueue_head active;
  ktime_t  (*get_time)();
  ktime_t offset;
} ;
struct hrtimer_cpu_base {
  raw_spinlock_t lock;
  seqcount_t seq;
  struct hrtimer *running;
  unsigned int cpu;
  unsigned int active_bases;
  unsigned int clock_was_set_seq;
  bool migration_enabled;
  bool nohz_active;
  unsigned char in_hrtirq;
  unsigned char hres_active;
  unsigned char hang_detected;
  ktime_t expires_next;
  struct hrtimer *next_timer;
  unsigned int nr_events;
  unsigned int nr_retries;
  unsigned int nr_hangs;
  unsigned int max_hang_time;
  struct hrtimer_clock_base clock_base[4U];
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
  unsigned long backtrace[12U];
  unsigned int count;
  unsigned long time;
  unsigned long max;
} ;
struct assoc_array_ptr ;
struct assoc_array {
  struct assoc_array_ptr *root;
  unsigned long nr_leaves_on_tree;
} ;
typedef int32_t key_serial_t;
typedef uint32_t key_perm_t;
struct key ;
struct signal_struct ;
struct key_type ;
struct keyring_index_key {
  struct key_type *type;
  const char *description;
  size_t desc_len;
} ;
union __anonunion____missing_field_name_196 {
  struct list_head graveyard_link;
  struct rb_node serial_node;
} ;
struct key_user ;
union __anonunion____missing_field_name_197 {
  time_t expiry;
  time_t revoked_at;
} ;
struct __anonstruct____missing_field_name_199 {
  struct key_type *type;
  char *description;
} ;
union __anonunion____missing_field_name_198 {
  struct keyring_index_key index_key;
  struct __anonstruct____missing_field_name_199 __annonCompField52;
} ;
union __anonunion_type_data_200 {
  struct list_head link;
  unsigned long x[2U];
  void *p[2U];
  int reject_error;
} ;
union __anonunion_payload_202 {
  unsigned long value;
  void *rcudata;
  void *data;
  void *data2[2U];
} ;
union __anonunion____missing_field_name_201 {
  union __anonunion_payload_202 payload;
  struct assoc_array keys;
} ;
struct key {
  atomic_t usage;
  key_serial_t serial;
  union __anonunion____missing_field_name_196 __annonCompField50;
  struct rw_semaphore sem;
  struct key_user *user;
  void *security;
  union __anonunion____missing_field_name_197 __annonCompField51;
  time_t last_used_at;
  kuid_t uid;
  kgid_t gid;
  key_perm_t perm;
  unsigned short quotalen;
  unsigned short datalen;
  unsigned long flags;
  union __anonunion____missing_field_name_198 __annonCompField53;
  union __anonunion_type_data_200 type_data;
  union __anonunion____missing_field_name_201 __annonCompField54;
} ;
struct audit_context ;
struct group_info {
  atomic_t usage;
  int ngroups;
  int nblocks;
  kgid_t small_block[32U];
  kgid_t *blocks[0U];
} ;
struct cred {
  atomic_t usage;
  atomic_t subscribers;
  void *put_addr;
  unsigned int magic;
  kuid_t uid;
  kgid_t gid;
  kuid_t suid;
  kgid_t sgid;
  kuid_t euid;
  kgid_t egid;
  kuid_t fsuid;
  kgid_t fsgid;
  unsigned int securebits;
  kernel_cap_t cap_inheritable;
  kernel_cap_t cap_permitted;
  kernel_cap_t cap_effective;
  kernel_cap_t cap_bset;
  unsigned char jit_keyring;
  struct key *session_keyring;
  struct key *process_keyring;
  struct key *thread_keyring;
  struct key *request_key_auth;
  void *security;
  struct user_struct *user;
  struct user_namespace *user_ns;
  struct group_info *group_info;
  struct callback_head rcu;
} ;
struct percpu_ref ;
typedef void percpu_ref_func_t(struct percpu_ref *);
struct percpu_ref {
  atomic_long_t count;
  unsigned long percpu_count_ptr;
  percpu_ref_func_t *release;
  percpu_ref_func_t *confirm_switch;
  bool force_atomic;
  struct callback_head rcu;
} ;
struct cgroup ;
struct cgroup_root ;
struct cgroup_subsys ;
struct cgroup_taskset ;
struct cgroup_subsys_state {
  struct cgroup *cgroup;
  struct cgroup_subsys *ss;
  struct percpu_ref refcnt;
  struct cgroup_subsys_state *parent;
  struct list_head sibling;
  struct list_head children;
  int id;
  unsigned int flags;
  u64 serial_nr;
  struct callback_head callback_head;
  struct work_struct destroy_work;
} ;
struct css_set {
  atomic_t refcount;
  struct hlist_node hlist;
  struct list_head tasks;
  struct list_head mg_tasks;
  struct list_head cgrp_links;
  struct cgroup *dfl_cgrp;
  struct cgroup_subsys_state *subsys[12U];
  struct list_head mg_preload_node;
  struct list_head mg_node;
  struct cgroup *mg_src_cgrp;
  struct css_set *mg_dst_cset;
  struct list_head e_cset_node[12U];
  struct callback_head callback_head;
} ;
struct cgroup {
  struct cgroup_subsys_state self;
  unsigned long flags;
  int id;
  int populated_cnt;
  struct kernfs_node *kn;
  struct kernfs_node *procs_kn;
  struct kernfs_node *populated_kn;
  unsigned int subtree_control;
  unsigned int child_subsys_mask;
  struct cgroup_subsys_state *subsys[12U];
  struct cgroup_root *root;
  struct list_head cset_links;
  struct list_head e_csets[12U];
  struct list_head pidlists;
  struct mutex pidlist_mutex;
  wait_queue_head_t offline_waitq;
  struct work_struct release_agent_work;
} ;
struct cgroup_root {
  struct kernfs_root *kf_root;
  unsigned int subsys_mask;
  int hierarchy_id;
  struct cgroup cgrp;
  atomic_t nr_cgrps;
  struct list_head root_list;
  unsigned int flags;
  struct idr cgroup_idr;
  char release_agent_path[4096U];
  char name[64U];
} ;
struct cftype {
  char name[64U];
  int private;
  umode_t mode;
  size_t max_write_len;
  unsigned int flags;
  struct cgroup_subsys *ss;
  struct list_head node;
  struct kernfs_ops *kf_ops;
  u64  (*read_u64)(struct cgroup_subsys_state *, struct cftype *);
  s64  (*read_s64)(struct cgroup_subsys_state *, struct cftype *);
  int (*seq_show)(struct seq_file *, void *);
  void * (*seq_start)(struct seq_file *, loff_t *);
  void * (*seq_next)(struct seq_file *, void *, loff_t *);
  void (*seq_stop)(struct seq_file *, void *);
  int (*write_u64)(struct cgroup_subsys_state *, struct cftype *, u64 );
  int (*write_s64)(struct cgroup_subsys_state *, struct cftype *, s64 );
  ssize_t  (*write)(struct kernfs_open_file *, char *, size_t , loff_t );
  struct lock_class_key lockdep_key;
} ;
struct cgroup_subsys {
  struct cgroup_subsys_state * (*css_alloc)(struct cgroup_subsys_state *);
  int (*css_online)(struct cgroup_subsys_state *);
  void (*css_offline)(struct cgroup_subsys_state *);
  void (*css_released)(struct cgroup_subsys_state *);
  void (*css_free)(struct cgroup_subsys_state *);
  void (*css_reset)(struct cgroup_subsys_state *);
  void (*css_e_css_changed)(struct cgroup_subsys_state *);
  int (*can_attach)(struct cgroup_subsys_state *, struct cgroup_taskset *);
  void (*cancel_attach)(struct cgroup_subsys_state *, struct cgroup_taskset *);
  void (*attach)(struct cgroup_subsys_state *, struct cgroup_taskset *);
  void (*fork)(struct task_struct *);
  void (*exit)(struct cgroup_subsys_state *, struct cgroup_subsys_state *, struct task_struct *);
  void (*bind)(struct cgroup_subsys_state *);
  int disabled;
  int early_init;
  bool broken_hierarchy;
  bool warned_broken_hierarchy;
  int id;
  const char *name;
  struct cgroup_root *root;
  struct idr css_idr;
  struct list_head cfts;
  struct cftype *dfl_cftypes;
  struct cftype *legacy_cftypes;
  unsigned int depends_on;
} ;
struct futex_pi_state ;
struct robust_list_head ;
struct bio_list ;
struct fs_struct ;
struct perf_event_context ;
struct blk_plug ;
struct nameidata ;
struct cfs_rq ;
struct task_group ;
struct sighand_struct {
  atomic_t count;
  struct k_sigaction action[64U];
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
struct cputime {
  cputime_t utime;
  cputime_t stime;
} ;
struct task_cputime {
  cputime_t utime;
  cputime_t stime;
  unsigned long long sum_exec_runtime;
} ;
struct task_cputime_atomic {
  atomic64_t utime;
  atomic64_t stime;
  atomic64_t sum_exec_runtime;
} ;
struct thread_group_cputimer {
  struct task_cputime_atomic cputime_atomic;
  int running;
} ;
struct autogroup ;
struct tty_struct ;
struct taskstats ;
struct tty_audit_buf ;
struct signal_struct {
  atomic_t sigcnt;
  atomic_t live;
  int nr_threads;
  struct list_head thread_head;
  wait_queue_head_t wait_chldexit;
  struct task_struct *curr_target;
  struct sigpending shared_pending;
  int group_exit_code;
  int notify_count;
  struct task_struct *group_exit_task;
  int group_stop_count;
  unsigned int flags;
  unsigned char is_child_subreaper;
  unsigned char has_child_subreaper;
  int posix_timer_id;
  struct list_head posix_timers;
  struct hrtimer real_timer;
  struct pid *leader_pid;
  ktime_t it_real_incr;
  struct cpu_itimer it[2U];
  struct thread_group_cputimer cputimer;
  struct task_cputime cputime_expires;
  struct list_head cpu_timers[3U];
  struct pid *tty_old_pgrp;
  int leader;
  struct tty_struct *tty;
  struct autogroup *autogroup;
  seqlock_t stats_lock;
  cputime_t utime;
  cputime_t stime;
  cputime_t cutime;
  cputime_t cstime;
  cputime_t gtime;
  cputime_t cgtime;
  struct cputime prev_cputime;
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
  struct rlimit rlim[16U];
  struct pacct_struct pacct;
  struct taskstats *stats;
  unsigned int audit_tty;
  unsigned int audit_tty_log_passwd;
  struct tty_audit_buf *tty_audit_buf;
  oom_flags_t oom_flags;
  short oom_score_adj;
  short oom_score_adj_min;
  struct mutex cred_guard_mutex;
} ;
struct user_struct {
  atomic_t __count;
  atomic_t processes;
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
  kuid_t uid;
  atomic_long_t locked_vm;
} ;
struct backing_dev_info ;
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
  u64 blkio_start;
  u64 blkio_delay;
  u64 swapin_delay;
  u32 blkio_count;
  u32 swapin_count;
  u64 freepages_start;
  u64 freepages_delay;
  u32 freepages_count;
} ;
struct wake_q_node {
  struct wake_q_node *next;
} ;
struct io_context ;
struct pipe_inode_info ;
struct load_weight {
  unsigned long weight;
  u32 inv_weight;
} ;
struct sched_avg {
  u64 last_runnable_update;
  s64 decay_count;
  unsigned long load_avg_contrib;
  unsigned long utilization_avg_contrib;
  u32 runnable_avg_sum;
  u32 avg_period;
  u32 running_avg_sum;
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
  int depth;
  struct sched_entity *parent;
  struct cfs_rq *cfs_rq;
  struct cfs_rq *my_q;
  struct sched_avg avg;
} ;
struct rt_rq ;
struct sched_rt_entity {
  struct list_head run_list;
  unsigned long timeout;
  unsigned long watchdog_stamp;
  unsigned int time_slice;
  struct sched_rt_entity *back;
  struct sched_rt_entity *parent;
  struct rt_rq *rt_rq;
  struct rt_rq *my_q;
} ;
struct sched_dl_entity {
  struct rb_node rb_node;
  u64 dl_runtime;
  u64 dl_deadline;
  u64 dl_period;
  u64 dl_bw;
  s64 runtime;
  u64 deadline;
  unsigned int flags;
  int dl_throttled;
  int dl_new;
  int dl_boosted;
  int dl_yielded;
  struct hrtimer dl_timer;
} ;
struct memcg_oom_info {
  struct mem_cgroup *memcg;
  gfp_t gfp_mask;
  int order;
  unsigned char may_oom;
} ;
struct sched_class ;
struct files_struct ;
struct compat_robust_list_head ;
struct numa_group ;
struct ftrace_ret_stack ;
struct task_struct {
  volatile long state;
  void *stack;
  atomic_t usage;
  unsigned int flags;
  unsigned int ptrace;
  struct llist_node wake_entry;
  int on_cpu;
  struct task_struct *last_wakee;
  unsigned long wakee_flips;
  unsigned long wakee_flip_decay_ts;
  int wake_cpu;
  int on_rq;
  int prio;
  int static_prio;
  int normal_prio;
  unsigned int rt_priority;
  const struct sched_class *sched_class;
  struct sched_entity se;
  struct sched_rt_entity rt;
  struct task_group *sched_task_group;
  struct sched_dl_entity dl;
  struct hlist_head preempt_notifiers;
  unsigned int btrace_seq;
  unsigned int policy;
  int nr_cpus_allowed;
  cpumask_t cpus_allowed;
  unsigned long rcu_tasks_nvcsw;
  bool rcu_tasks_holdout;
  struct list_head rcu_tasks_holdout_list;
  int rcu_tasks_idle_cpu;
  struct sched_info sched_info;
  struct list_head tasks;
  struct plist_node pushable_tasks;
  struct rb_node pushable_dl_tasks;
  struct mm_struct *mm;
  struct mm_struct *active_mm;
  u32 vmacache_seqnum;
  struct vm_area_struct *vmacache[4U];
  struct task_rss_stat rss_stat;
  int exit_state;
  int exit_code;
  int exit_signal;
  int pdeath_signal;
  unsigned long jobctl;
  unsigned int personality;
  unsigned char in_execve;
  unsigned char in_iowait;
  unsigned char sched_reset_on_fork;
  unsigned char sched_contributes_to_load;
  unsigned char sched_migrated;
  unsigned char memcg_kmem_skip_account;
  unsigned char brk_randomized;
  unsigned long atomic_flags;
  struct restart_block restart_block;
  pid_t pid;
  pid_t tgid;
  struct task_struct *real_parent;
  struct task_struct *parent;
  struct list_head children;
  struct list_head sibling;
  struct task_struct *group_leader;
  struct list_head ptraced;
  struct list_head ptrace_entry;
  struct pid_link pids[3U];
  struct list_head thread_group;
  struct list_head thread_node;
  struct completion *vfork_done;
  int *set_child_tid;
  int *clear_child_tid;
  cputime_t utime;
  cputime_t stime;
  cputime_t utimescaled;
  cputime_t stimescaled;
  cputime_t gtime;
  struct cputime prev_cputime;
  unsigned long nvcsw;
  unsigned long nivcsw;
  u64 start_time;
  u64 real_start_time;
  unsigned long min_flt;
  unsigned long maj_flt;
  struct task_cputime cputime_expires;
  struct list_head cpu_timers[3U];
  const struct cred *real_cred;
  const struct cred *cred;
  char comm[16U];
  struct nameidata *nameidata;
  struct sysv_sem sysvsem;
  struct sysv_shm sysvshm;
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
  int (*notifier)(void *);
  void *notifier_data;
  sigset_t *notifier_mask;
  struct callback_head *task_works;
  struct audit_context *audit_context;
  kuid_t loginuid;
  unsigned int sessionid;
  struct seccomp seccomp;
  u32 parent_exec_id;
  u32 self_exec_id;
  spinlock_t alloc_lock;
  raw_spinlock_t pi_lock;
  struct wake_q_node wake_q;
  struct rb_root pi_waiters;
  struct rb_node *pi_waiters_leftmost;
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
  struct held_lock held_locks[48U];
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
  seqcount_t mems_allowed_seq;
  int cpuset_mem_spread_rotor;
  int cpuset_slab_spread_rotor;
  struct css_set *cgroups;
  struct list_head cg_list;
  struct robust_list_head *robust_list;
  struct compat_robust_list_head *compat_robust_list;
  struct list_head pi_state_list;
  struct futex_pi_state *pi_state_cache;
  struct perf_event_context *perf_event_ctxp[2U];
  struct mutex perf_event_mutex;
  struct list_head perf_event_list;
  struct mempolicy *mempolicy;
  short il_next;
  short pref_node_fork;
  int numa_scan_seq;
  unsigned int numa_scan_period;
  unsigned int numa_scan_period_max;
  int numa_preferred_nid;
  unsigned long numa_migrate_retry;
  u64 node_stamp;
  u64 last_task_numa_placement;
  u64 last_sum_exec_runtime;
  struct callback_head numa_work;
  struct list_head numa_entry;
  struct numa_group *numa_group;
  unsigned long *numa_faults;
  unsigned long total_numa_faults;
  unsigned long numa_faults_locality[3U];
  unsigned long numa_pages_migrated;
  struct callback_head rcu;
  struct pipe_inode_info *splice_pipe;
  struct page_frag task_frag;
  struct task_delay_info *delays;
  int make_it_fail;
  int nr_dirtied;
  int nr_dirtied_pause;
  unsigned long dirty_paused_when;
  int latency_record_count;
  struct latency_record latency_record[32U];
  unsigned long timer_slack_ns;
  unsigned long default_timer_slack_ns;
  unsigned int kasan_depth;
  int curr_ret_stack;
  struct ftrace_ret_stack *ret_stack;
  unsigned long long ftrace_timestamp;
  atomic_t trace_overrun;
  atomic_t tracing_graph_pause;
  unsigned long trace;
  unsigned long trace_recursion;
  struct memcg_oom_info memcg_oom;
  struct uprobe_task *utask;
  unsigned int sequential_io;
  unsigned int sequential_io_avg;
  unsigned long task_state_change;
  int pagefault_disabled;
} ;
struct hlist_bl_node ;
struct hlist_bl_head {
  struct hlist_bl_node *first;
} ;
struct hlist_bl_node {
  struct hlist_bl_node *next;
  struct hlist_bl_node **pprev;
} ;
struct __anonstruct____missing_field_name_220 {
  spinlock_t lock;
  int count;
} ;
union __anonunion____missing_field_name_219 {
  struct __anonstruct____missing_field_name_220 __annonCompField58;
} ;
struct lockref {
  union __anonunion____missing_field_name_219 __annonCompField59;
} ;
struct path ;
struct vfsmount ;
struct __anonstruct____missing_field_name_222 {
  u32 hash;
  u32 len;
} ;
union __anonunion____missing_field_name_221 {
  struct __anonstruct____missing_field_name_222 __annonCompField60;
  u64 hash_len;
} ;
struct qstr {
  union __anonunion____missing_field_name_221 __annonCompField61;
  const unsigned char *name;
} ;
struct dentry_operations ;
union __anonunion_d_u_223 {
  struct hlist_node d_alias;
  struct callback_head d_rcu;
} ;
struct dentry {
  unsigned int d_flags;
  seqcount_t d_seq;
  struct hlist_bl_node d_hash;
  struct dentry *d_parent;
  struct qstr d_name;
  struct inode *d_inode;
  unsigned char d_iname[32U];
  struct lockref d_lockref;
  const struct dentry_operations *d_op;
  struct super_block *d_sb;
  unsigned long d_time;
  void *d_fsdata;
  struct list_head d_lru;
  struct list_head d_child;
  struct list_head d_subdirs;
  union __anonunion_d_u_223 d_u;
} ;
struct dentry_operations {
  int (*d_revalidate)(struct dentry *, unsigned int);
  int (*d_weak_revalidate)(struct dentry *, unsigned int);
  int (*d_hash)(const struct dentry *, struct qstr *);
  int (*d_compare)(const struct dentry *, const struct dentry *, unsigned int, const char *, const struct qstr *);
  int (*d_delete)(const struct dentry *);
  void (*d_release)(struct dentry *);
  void (*d_prune)(struct dentry *);
  void (*d_iput)(struct dentry *, struct inode *);
  char * (*d_dname)(struct dentry *, char *, int);
  struct vfsmount * (*d_automount)(struct path *);
  int (*d_manage)(struct dentry *, bool );
  struct inode * (*d_select_inode)(struct dentry *, unsigned int);
} ;
struct path {
  struct vfsmount *mnt;
  struct dentry *dentry;
} ;
struct shrink_control {
  gfp_t gfp_mask;
  unsigned long nr_to_scan;
  int nid;
  struct mem_cgroup *memcg;
} ;
struct shrinker {
  unsigned long int (*count_objects)(struct shrinker *, struct shrink_control *);
  unsigned long int (*scan_objects)(struct shrinker *, struct shrink_control *);
  int seeks;
  long batch;
  unsigned long flags;
  struct list_head list;
  atomic_long_t *nr_deferred;
} ;
struct list_lru_one {
  struct list_head list;
  long nr_items;
} ;
struct list_lru_memcg {
  struct list_lru_one *lru[0U];
} ;
struct list_lru_node {
  spinlock_t lock;
  struct list_lru_one lru;
  struct list_lru_memcg *memcg_lrus;
} ;
struct list_lru {
  struct list_lru_node *node;
  struct list_head list;
} ;
struct __anonstruct____missing_field_name_227 {
  struct radix_tree_node *parent;
  void *private_data;
} ;
union __anonunion____missing_field_name_226 {
  struct __anonstruct____missing_field_name_227 __annonCompField62;
  struct callback_head callback_head;
} ;
struct radix_tree_node {
  unsigned int path;
  unsigned int count;
  union __anonunion____missing_field_name_226 __annonCompField63;
  struct list_head private_list;
  void *slots[64U];
  unsigned long tags[3U][1U];
} ;
struct radix_tree_root {
  unsigned int height;
  gfp_t gfp_mask;
  struct radix_tree_node *rnode;
} ;
struct fiemap_extent {
  __u64 fe_logical;
  __u64 fe_physical;
  __u64 fe_length;
  __u64 fe_reserved64[2U];
  __u32 fe_flags;
  __u32 fe_reserved[3U];
} ;
enum migrate_mode {
  MIGRATE_ASYNC = 0,
  MIGRATE_SYNC_LIGHT = 1,
  MIGRATE_SYNC = 2
} ;
struct block_device ;
struct bdi_writeback ;
struct export_operations ;
struct kiocb ;
struct poll_table_struct ;
struct kstatfs ;
struct swap_info_struct ;
struct iov_iter ;
struct iattr {
  unsigned int ia_valid;
  umode_t ia_mode;
  kuid_t ia_uid;
  kgid_t ia_gid;
  loff_t ia_size;
  struct timespec ia_atime;
  struct timespec ia_mtime;
  struct timespec ia_ctime;
  struct file *ia_file;
} ;
struct dquot ;
typedef __kernel_uid32_t projid_t;
struct __anonstruct_kprojid_t_231 {
  projid_t val;
} ;
typedef struct __anonstruct_kprojid_t_231 kprojid_t;
enum quota_type {
  USRQUOTA = 0,
  GRPQUOTA = 1,
  PRJQUOTA = 2
} ;
typedef long long qsize_t;
union __anonunion____missing_field_name_232 {
  kuid_t uid;
  kgid_t gid;
  kprojid_t projid;
} ;
struct kqid {
  union __anonunion____missing_field_name_232 __annonCompField65;
  enum quota_type type;
} ;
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
  qsize_t dqi_max_spc_limit;
  qsize_t dqi_max_ino_limit;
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
  struct kqid dq_id;
  loff_t dq_off;
  unsigned long dq_flags;
  struct mem_dqblk dq_dqb;
} ;
struct quota_format_ops {
  int (*check_quota_file)(struct super_block *, int);
  int (*read_file_info)(struct super_block *, int);
  int (*write_file_info)(struct super_block *, int);
  int (*free_file_info)(struct super_block *, int);
  int (*read_dqblk)(struct dquot *);
  int (*commit_dqblk)(struct dquot *);
  int (*release_dqblk)(struct dquot *);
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
  int (*get_projid)(struct inode *, kprojid_t *);
} ;
struct qc_dqblk {
  int d_fieldmask;
  u64 d_spc_hardlimit;
  u64 d_spc_softlimit;
  u64 d_ino_hardlimit;
  u64 d_ino_softlimit;
  u64 d_space;
  u64 d_ino_count;
  s64 d_ino_timer;
  s64 d_spc_timer;
  int d_ino_warns;
  int d_spc_warns;
  u64 d_rt_spc_hardlimit;
  u64 d_rt_spc_softlimit;
  u64 d_rt_space;
  s64 d_rt_spc_timer;
  int d_rt_spc_warns;
} ;
struct qc_type_state {
  unsigned int flags;
  unsigned int spc_timelimit;
  unsigned int ino_timelimit;
  unsigned int rt_spc_timelimit;
  unsigned int spc_warnlimit;
  unsigned int ino_warnlimit;
  unsigned int rt_spc_warnlimit;
  unsigned long long ino;
  blkcnt_t blocks;
  blkcnt_t nextents;
} ;
struct qc_state {
  unsigned int s_incoredqs;
  struct qc_type_state s_state[3U];
} ;
struct qc_info {
  int i_fieldmask;
  unsigned int i_flags;
  unsigned int i_spc_timelimit;
  unsigned int i_ino_timelimit;
  unsigned int i_rt_spc_timelimit;
  unsigned int i_spc_warnlimit;
  unsigned int i_ino_warnlimit;
  unsigned int i_rt_spc_warnlimit;
} ;
struct quotactl_ops {
  int (*quota_on)(struct super_block *, int, int, struct path *);
  int (*quota_off)(struct super_block *, int);
  int (*quota_enable)(struct super_block *, unsigned int);
  int (*quota_disable)(struct super_block *, unsigned int);
  int (*quota_sync)(struct super_block *, int);
  int (*set_info)(struct super_block *, int, struct qc_info *);
  int (*get_dqblk)(struct super_block *, struct kqid , struct qc_dqblk *);
  int (*set_dqblk)(struct super_block *, struct kqid , struct qc_dqblk *);
  int (*get_state)(struct super_block *, struct qc_state *);
  int (*rm_xquota)(struct super_block *, unsigned int);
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
  struct inode *files[3U];
  struct mem_dqinfo info[3U];
  const struct quota_format_ops *ops[3U];
} ;
struct writeback_control ;
struct kiocb {
  struct file *ki_filp;
  loff_t ki_pos;
  void (*ki_complete)(struct kiocb *, long, long);
  void *private;
  int ki_flags;
} ;
struct address_space_operations {
  int (*writepage)(struct page *, struct writeback_control *);
  int (*readpage)(struct file *, struct page *);
  int (*writepages)(struct address_space *, struct writeback_control *);
  int (*set_page_dirty)(struct page *);
  int (*readpages)(struct file *, struct address_space *, struct list_head *, unsigned int);
  int (*write_begin)(struct file *, struct address_space *, loff_t , unsigned int, unsigned int, struct page **, void **);
  int (*write_end)(struct file *, struct address_space *, loff_t , unsigned int, unsigned int, struct page *, void *);
  sector_t  (*bmap)(struct address_space *, sector_t );
  void (*invalidatepage)(struct page *, unsigned int, unsigned int);
  int (*releasepage)(struct page *, gfp_t );
  void (*freepage)(struct page *);
  ssize_t  (*direct_IO)(struct kiocb *, struct iov_iter *, loff_t );
  int (*migratepage)(struct address_space *, struct page *, struct page *, enum migrate_mode );
  int (*launder_page)(struct page *);
  int (*is_partially_uptodate)(struct page *, unsigned long, unsigned long);
  void (*is_dirty_writeback)(struct page *, bool *, bool *);
  int (*error_remove_page)(struct address_space *, struct page *);
  int (*swap_activate)(struct swap_info_struct *, struct file *, sector_t *);
  void (*swap_deactivate)(struct file *);
} ;
struct address_space {
  struct inode *host;
  struct radix_tree_root page_tree;
  spinlock_t tree_lock;
  atomic_t i_mmap_writable;
  struct rb_root i_mmap;
  struct rw_semaphore i_mmap_rwsem;
  unsigned long nrpages;
  unsigned long nrshadows;
  unsigned long writeback_index;
  const struct address_space_operations *a_ops;
  unsigned long flags;
  spinlock_t private_lock;
  struct list_head private_list;
  void *private_data;
} ;
struct request_queue ;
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
  struct request_queue *bd_queue;
  struct list_head bd_list;
  unsigned long bd_private;
  int bd_fsfreeze_count;
  struct mutex bd_fsfreeze_mutex;
} ;
struct posix_acl ;
struct inode_operations ;
union __anonunion____missing_field_name_235 {
  const unsigned int i_nlink;
  unsigned int __i_nlink;
} ;
union __anonunion____missing_field_name_236 {
  struct hlist_head i_dentry;
  struct callback_head i_rcu;
} ;
struct file_lock_context ;
struct cdev ;
union __anonunion____missing_field_name_237 {
  struct pipe_inode_info *i_pipe;
  struct block_device *i_bdev;
  struct cdev *i_cdev;
  char *i_link;
} ;
struct inode {
  umode_t i_mode;
  unsigned short i_opflags;
  kuid_t i_uid;
  kgid_t i_gid;
  unsigned int i_flags;
  struct posix_acl *i_acl;
  struct posix_acl *i_default_acl;
  const struct inode_operations *i_op;
  struct super_block *i_sb;
  struct address_space *i_mapping;
  void *i_security;
  unsigned long i_ino;
  union __anonunion____missing_field_name_235 __annonCompField66;
  dev_t i_rdev;
  loff_t i_size;
  struct timespec i_atime;
  struct timespec i_mtime;
  struct timespec i_ctime;
  spinlock_t i_lock;
  unsigned short i_bytes;
  unsigned int i_blkbits;
  blkcnt_t i_blocks;
  unsigned long i_state;
  struct mutex i_mutex;
  unsigned long dirtied_when;
  unsigned long dirtied_time_when;
  struct hlist_node i_hash;
  struct list_head i_wb_list;
  struct bdi_writeback *i_wb;
  int i_wb_frn_winner;
  u16 i_wb_frn_avg_time;
  u16 i_wb_frn_history;
  struct list_head i_lru;
  struct list_head i_sb_list;
  union __anonunion____missing_field_name_236 __annonCompField67;
  u64 i_version;
  atomic_t i_count;
  atomic_t i_dio_count;
  atomic_t i_writecount;
  atomic_t i_readcount;
  const struct file_operations *i_fop;
  struct file_lock_context *i_flctx;
  struct address_space i_data;
  struct list_head i_devices;
  union __anonunion____missing_field_name_237 __annonCompField68;
  __u32 i_generation;
  __u32 i_fsnotify_mask;
  struct hlist_head i_fsnotify_marks;
  void *i_private;
} ;
struct fown_struct {
  rwlock_t lock;
  struct pid *pid;
  enum pid_type pid_type;
  kuid_t uid;
  kuid_t euid;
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
union __anonunion_f_u_238 {
  struct llist_node fu_llist;
  struct callback_head fu_rcuhead;
} ;
struct file {
  union __anonunion_f_u_238 f_u;
  struct path f_path;
  struct inode *f_inode;
  const struct file_operations *f_op;
  spinlock_t f_lock;
  atomic_long_t f_count;
  unsigned int f_flags;
  fmode_t f_mode;
  struct mutex f_pos_lock;
  loff_t f_pos;
  struct fown_struct f_owner;
  const struct cred *f_cred;
  struct file_ra_state f_ra;
  u64 f_version;
  void *f_security;
  void *private_data;
  struct list_head f_ep_links;
  struct list_head f_tfile_llink;
  struct address_space *f_mapping;
} ;
typedef void *fl_owner_t;
struct file_lock ;
struct file_lock_operations {
  void (*fl_copy_lock)(struct file_lock *, struct file_lock *);
  void (*fl_release_private)(struct file_lock *);
} ;
struct lock_manager_operations {
  int (*lm_compare_owner)(struct file_lock *, struct file_lock *);
  unsigned long int (*lm_owner_key)(struct file_lock *);
  fl_owner_t  (*lm_get_owner)(fl_owner_t );
  void (*lm_put_owner)(fl_owner_t );
  void (*lm_notify)(struct file_lock *);
  int (*lm_grant)(struct file_lock *, int);
  bool  (*lm_break)(struct file_lock *);
  int (*lm_change)(struct file_lock *, int, struct list_head *);
  void (*lm_setup)(struct file_lock *, void **);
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
struct __anonstruct_afs_240 {
  struct list_head link;
  int state;
} ;
union __anonunion_fl_u_239 {
  struct nfs_lock_info nfs_fl;
  struct nfs4_lock_info nfs4_fl;
  struct __anonstruct_afs_240 afs;
} ;
struct file_lock {
  struct file_lock *fl_next;
  struct list_head fl_list;
  struct hlist_node fl_link;
  struct list_head fl_block;
  fl_owner_t fl_owner;
  unsigned int fl_flags;
  unsigned char fl_type;
  unsigned int fl_pid;
  int fl_link_cpu;
  struct pid *fl_nspid;
  wait_queue_head_t fl_wait;
  struct file *fl_file;
  loff_t fl_start;
  loff_t fl_end;
  struct fasync_struct *fl_fasync;
  unsigned long fl_break_time;
  unsigned long fl_downgrade_time;
  const struct file_lock_operations *fl_ops;
  const struct lock_manager_operations *fl_lmops;
  union __anonunion_fl_u_239 fl_u;
} ;
struct file_lock_context {
  spinlock_t flc_lock;
  struct list_head flc_flock;
  struct list_head flc_posix;
  struct list_head flc_lease;
} ;
struct fasync_struct {
  spinlock_t fa_lock;
  int magic;
  int fa_fd;
  struct fasync_struct *fa_next;
  struct file *fa_file;
  struct callback_head fa_rcu;
} ;
struct sb_writers {
  struct percpu_counter counter[3U];
  wait_queue_head_t wait;
  int frozen;
  wait_queue_head_t wait_unfrozen;
  struct lockdep_map lock_map[3U];
} ;
struct super_operations ;
struct xattr_handler ;
struct mtd_info ;
struct super_block {
  struct list_head s_list;
  dev_t s_dev;
  unsigned char s_blocksize_bits;
  unsigned long s_blocksize;
  loff_t s_maxbytes;
  struct file_system_type *s_type;
  const struct super_operations *s_op;
  const struct dquot_operations *dq_op;
  const struct quotactl_ops *s_qcop;
  const struct export_operations *s_export_op;
  unsigned long s_flags;
  unsigned long s_iflags;
  unsigned long s_magic;
  struct dentry *s_root;
  struct rw_semaphore s_umount;
  int s_count;
  atomic_t s_active;
  void *s_security;
  const struct xattr_handler **s_xattr;
  struct list_head s_inodes;
  struct hlist_bl_head s_anon;
  struct list_head s_mounts;
  struct block_device *s_bdev;
  struct backing_dev_info *s_bdi;
  struct mtd_info *s_mtd;
  struct hlist_node s_instances;
  unsigned int s_quota_types;
  struct quota_info s_dquot;
  struct sb_writers s_writers;
  char s_id[32U];
  u8 s_uuid[16U];
  void *s_fs_info;
  unsigned int s_max_links;
  fmode_t s_mode;
  u32 s_time_gran;
  struct mutex s_vfs_rename_mutex;
  char *s_subtype;
  char *s_options;
  const struct dentry_operations *s_d_op;
  int cleancache_poolid;
  struct shrinker s_shrink;
  atomic_long_t s_remove_count;
  int s_readonly_remount;
  struct workqueue_struct *s_dio_done_wq;
  struct hlist_head s_pins;
  struct list_lru s_dentry_lru;
  struct list_lru s_inode_lru;
  struct callback_head rcu;
  int s_stack_depth;
} ;
struct fiemap_extent_info {
  unsigned int fi_flags;
  unsigned int fi_extents_mapped;
  unsigned int fi_extents_max;
  struct fiemap_extent *fi_extents_start;
} ;
struct dir_context ;
struct dir_context {
  int (*actor)(struct dir_context *, const char *, int, loff_t , u64 , unsigned int);
  loff_t pos;
} ;
struct file_operations {
  struct module *owner;
  loff_t  (*llseek)(struct file *, loff_t , int);
  ssize_t  (*read)(struct file *, char *, size_t , loff_t *);
  ssize_t  (*write)(struct file *, const char *, size_t , loff_t *);
  ssize_t  (*read_iter)(struct kiocb *, struct iov_iter *);
  ssize_t  (*write_iter)(struct kiocb *, struct iov_iter *);
  int (*iterate)(struct file *, struct dir_context *);
  unsigned int (*poll)(struct file *, struct poll_table_struct *);
  long int (*unlocked_ioctl)(struct file *, unsigned int, unsigned long);
  long int (*compat_ioctl)(struct file *, unsigned int, unsigned long);
  int (*mmap)(struct file *, struct vm_area_struct *);
  int (*mremap)(struct file *, struct vm_area_struct *);
  int (*open)(struct inode *, struct file *);
  int (*flush)(struct file *, fl_owner_t );
  int (*release)(struct inode *, struct file *);
  int (*fsync)(struct file *, loff_t , loff_t , int);
  int (*aio_fsync)(struct kiocb *, int);
  int (*fasync)(int, struct file *, int);
  int (*lock)(struct file *, int, struct file_lock *);
  ssize_t  (*sendpage)(struct file *, struct page *, int, size_t , loff_t *, int);
  unsigned long int (*get_unmapped_area)(struct file *, unsigned long, unsigned long, unsigned long, unsigned long);
  int (*check_flags)(int);
  int (*flock)(struct file *, int, struct file_lock *);
  ssize_t  (*splice_write)(struct pipe_inode_info *, struct file *, loff_t *, size_t , unsigned int);
  ssize_t  (*splice_read)(struct file *, loff_t *, struct pipe_inode_info *, size_t , unsigned int);
  int (*setlease)(struct file *, long, struct file_lock **, void **);
  long int (*fallocate)(struct file *, int, loff_t , loff_t );
  void (*show_fdinfo)(struct seq_file *, struct file *);
} ;
struct inode_operations {
  struct dentry * (*lookup)(struct inode *, struct dentry *, unsigned int);
  const char * (*follow_link)(struct dentry *, void **);
  int (*permission)(struct inode *, int);
  struct posix_acl * (*get_acl)(struct inode *, int);
  int (*readlink)(struct dentry *, char *, int);
  void (*put_link)(struct inode *, void *);
  int (*create)(struct inode *, struct dentry *, umode_t , bool );
  int (*link)(struct dentry *, struct inode *, struct dentry *);
  int (*unlink)(struct inode *, struct dentry *);
  int (*symlink)(struct inode *, struct dentry *, const char *);
  int (*mkdir)(struct inode *, struct dentry *, umode_t );
  int (*rmdir)(struct inode *, struct dentry *);
  int (*mknod)(struct inode *, struct dentry *, umode_t , dev_t );
  int (*rename)(struct inode *, struct dentry *, struct inode *, struct dentry *);
  int (*rename2)(struct inode *, struct dentry *, struct inode *, struct dentry *, unsigned int);
  int (*setattr)(struct dentry *, struct iattr *);
  int (*getattr)(struct vfsmount *, struct dentry *, struct kstat *);
  int (*setxattr)(struct dentry *, const char *, const void *, size_t , int);
  ssize_t  (*getxattr)(struct dentry *, const char *, void *, size_t );
  ssize_t  (*listxattr)(struct dentry *, char *, size_t );
  int (*removexattr)(struct dentry *, const char *);
  int (*fiemap)(struct inode *, struct fiemap_extent_info *, u64 , u64 );
  int (*update_time)(struct inode *, struct timespec *, int);
  int (*atomic_open)(struct inode *, struct dentry *, struct file *, unsigned int, umode_t , int *);
  int (*tmpfile)(struct inode *, struct dentry *, umode_t );
  int (*set_acl)(struct inode *, struct posix_acl *, int);
} ;
struct super_operations {
  struct inode * (*alloc_inode)(struct super_block *);
  void (*destroy_inode)(struct inode *);
  void (*dirty_inode)(struct inode *, int);
  int (*write_inode)(struct inode *, struct writeback_control *);
  int (*drop_inode)(struct inode *);
  void (*evict_inode)(struct inode *);
  void (*put_super)(struct super_block *);
  int (*sync_fs)(struct super_block *, int);
  int (*freeze_super)(struct super_block *);
  int (*freeze_fs)(struct super_block *);
  int (*thaw_super)(struct super_block *);
  int (*unfreeze_fs)(struct super_block *);
  int (*statfs)(struct dentry *, struct kstatfs *);
  int (*remount_fs)(struct super_block *, int *, char *);
  void (*umount_begin)(struct super_block *);
  int (*show_options)(struct seq_file *, struct dentry *);
  int (*show_devname)(struct seq_file *, struct dentry *);
  int (*show_path)(struct seq_file *, struct dentry *);
  int (*show_stats)(struct seq_file *, struct dentry *);
  ssize_t  (*quota_read)(struct super_block *, int, char *, size_t , loff_t );
  ssize_t  (*quota_write)(struct super_block *, int, const char *, size_t , loff_t );
  struct dquot ** (*get_dquots)(struct inode *);
  int (*bdev_try_to_free_page)(struct super_block *, struct page *, gfp_t );
  long int (*nr_cached_objects)(struct super_block *, struct shrink_control *);
  long int (*free_cached_objects)(struct super_block *, struct shrink_control *);
} ;
struct file_system_type {
  const char *name;
  int fs_flags;
  struct dentry * (*mount)(struct file_system_type *, int, const char *, void *);
  void (*kill_sb)(struct super_block *);
  struct module *owner;
  struct file_system_type *next;
  struct hlist_head fs_supers;
  struct lock_class_key s_lock_key;
  struct lock_class_key s_umount_key;
  struct lock_class_key s_vfs_rename_key;
  struct lock_class_key s_writers_key[3U];
  struct lock_class_key i_lock_key;
  struct lock_class_key i_mutex_key;
  struct lock_class_key i_mutex_dir_key;
} ;
struct miscdevice {
  int minor;
  const char *name;
  const struct file_operations *fops;
  struct list_head list;
  struct device *parent;
  struct device *this_device;
  const struct attribute_group **groups;
  const char *nodename;
  umode_t mode;
} ;
struct klist_node ;
struct klist_node {
  void *n_klist;
  struct list_head n_node;
  struct kref n_ref;
} ;
struct seq_file {
  char *buf;
  size_t size;
  size_t from;
  size_t count;
  size_t pad_until;
  loff_t index;
  loff_t read_pos;
  u64 version;
  struct mutex lock;
  const struct seq_operations *op;
  int poll_event;
  struct user_namespace *user_ns;
  void *private;
} ;
struct seq_operations {
  void * (*start)(struct seq_file *, loff_t *);
  void (*stop)(struct seq_file *, void *);
  void * (*next)(struct seq_file *, void *, loff_t *);
  int (*show)(struct seq_file *, void *);
} ;
struct pinctrl ;
struct pinctrl_state ;
struct dev_pin_info {
  struct pinctrl *p;
  struct pinctrl_state *default_state;
  struct pinctrl_state *sleep_state;
  struct pinctrl_state *idle_state;
} ;
struct dma_map_ops ;
struct dev_archdata {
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
struct fwnode_handle ;
struct iommu_ops ;
struct iommu_group ;
struct device_attribute ;
struct bus_type {
  const char *name;
  const char *dev_name;
  struct device *dev_root;
  struct device_attribute *dev_attrs;
  const struct attribute_group **bus_groups;
  const struct attribute_group **dev_groups;
  const struct attribute_group **drv_groups;
  int (*match)(struct device *, struct device_driver *);
  int (*uevent)(struct device *, struct kobj_uevent_env *);
  int (*probe)(struct device *);
  int (*remove)(struct device *);
  void (*shutdown)(struct device *);
  int (*online)(struct device *);
  int (*offline)(struct device *);
  int (*suspend)(struct device *, pm_message_t );
  int (*resume)(struct device *);
  const struct dev_pm_ops *pm;
  const struct iommu_ops *iommu_ops;
  struct subsys_private *p;
  struct lock_class_key lock_key;
} ;
struct device_type ;
enum probe_type {
  PROBE_DEFAULT_STRATEGY = 0,
  PROBE_PREFER_ASYNCHRONOUS = 1,
  PROBE_FORCE_SYNCHRONOUS = 2
} ;
struct of_device_id ;
struct acpi_device_id ;
struct device_driver {
  const char *name;
  struct bus_type *bus;
  struct module *owner;
  const char *mod_name;
  bool suppress_bind_attrs;
  enum probe_type probe_type;
  const struct of_device_id *of_match_table;
  const struct acpi_device_id *acpi_match_table;
  int (*probe)(struct device *);
  int (*remove)(struct device *);
  void (*shutdown)(struct device *);
  int (*suspend)(struct device *, pm_message_t );
  int (*resume)(struct device *);
  const struct attribute_group **groups;
  const struct dev_pm_ops *pm;
  struct driver_private *p;
} ;
struct class_attribute ;
struct class {
  const char *name;
  struct module *owner;
  struct class_attribute *class_attrs;
  const struct attribute_group **dev_groups;
  struct kobject *dev_kobj;
  int (*dev_uevent)(struct device *, struct kobj_uevent_env *);
  char * (*devnode)(struct device *, umode_t *);
  void (*class_release)(struct class *);
  void (*dev_release)(struct device *);
  int (*suspend)(struct device *, pm_message_t );
  int (*resume)(struct device *);
  const struct kobj_ns_type_operations *ns_type;
  const void * (*namespace)(struct device *);
  const struct dev_pm_ops *pm;
  struct subsys_private *p;
} ;
struct class_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct class *, struct class_attribute *, char *);
  ssize_t  (*store)(struct class *, struct class_attribute *, const char *, size_t );
} ;
struct device_type {
  const char *name;
  const struct attribute_group **groups;
  int (*uevent)(struct device *, struct kobj_uevent_env *);
  char * (*devnode)(struct device *, umode_t *, kuid_t *, kgid_t *);
  void (*release)(struct device *);
  const struct dev_pm_ops *pm;
} ;
struct device_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct device *, struct device_attribute *, char *);
  ssize_t  (*store)(struct device *, struct device_attribute *, const char *, size_t );
} ;
struct device_dma_parameters {
  unsigned int max_segment_size;
  unsigned long segment_boundary_mask;
} ;
struct dma_coherent_mem ;
struct cma ;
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
  void *driver_data;
  struct dev_pm_info power;
  struct dev_pm_domain *pm_domain;
  struct dev_pin_info *pins;
  int numa_node;
  u64 *dma_mask;
  u64 coherent_dma_mask;
  unsigned long dma_pfn_offset;
  struct device_dma_parameters *dma_parms;
  struct list_head dma_pools;
  struct dma_coherent_mem *dma_mem;
  struct cma *cma_area;
  struct dev_archdata archdata;
  struct device_node *of_node;
  struct fwnode_handle *fwnode;
  dev_t devt;
  u32 id;
  spinlock_t devres_lock;
  struct list_head devres_head;
  struct klist_node knode_class;
  struct class *class;
  const struct attribute_group **groups;
  void (*release)(struct device *);
  struct iommu_group *iommu_group;
  bool offline_disabled;
  bool offline;
} ;
struct wakeup_source {
  const char *name;
  struct list_head entry;
  spinlock_t lock;
  struct wake_irq *wakeirq;
  struct timer_list timer;
  unsigned long timer_expires;
  ktime_t total_time;
  ktime_t max_time;
  ktime_t last_time;
  ktime_t start_prevent_time;
  ktime_t prevent_sleep_time;
  unsigned long event_count;
  unsigned long active_count;
  unsigned long relax_count;
  unsigned long expire_count;
  unsigned long wakeup_count;
  bool active;
  bool autosleep_enabled;
} ;
struct cdev {
  struct kobject kobj;
  struct module *owner;
  const struct file_operations *ops;
  struct list_head list;
  dev_t dev;
  unsigned int count;
} ;
struct watchdog_info {
  __u32 options;
  __u32 firmware_version;
  __u8 identity[32U];
} ;
struct exception_table_entry {
  int insn;
  int fixup;
} ;
union __anonunion_uarg_242 {
  struct watchdog_info *ident;
  int *i;
} ;
typedef int ldv_func_ret_type;
typedef int ldv_func_ret_type___0;
long int ldv__builtin_expect(long exp, long c);
extern struct module __this_module;
void set_bit(long nr, volatile unsigned long *addr);
void clear_bit(long nr, volatile unsigned long *addr);
int test_and_set_bit(long nr, volatile unsigned long *addr);
int test_and_clear_bit(long nr, volatile unsigned long *addr);
int constant_test_bit(long nr, const volatile unsigned long *addr);
int printk(const char *, ...);
void __might_fault(const char *, int);
void * memset(void *, int, size_t );
extern struct resource ioport_resource;
struct resource * __request_region(struct resource *, resource_size_t , resource_size_t , const char *, int);
void __release_region(struct resource *, resource_size_t , resource_size_t );
void outb(unsigned char value, int port);
unsigned char inb(int port);
void ldv___module_get_5(struct module *ldv_func_arg1);
void ldv_module_get(struct module *module);
void * malloc(size_t );
void * calloc(size_t , size_t );
int __VERIFIER_nondet_int();
unsigned long int __VERIFIER_nondet_ulong();
void * __VERIFIER_nondet_pointer();
void __VERIFIER_assume(int);
void * ldv_malloc(size_t size);
void * ldv_zalloc(size_t size);
void * ldv_init_zalloc(size_t size);
void * ldv_memset(void *s, int c, size_t n);
int ldv_undef_int();
void * ldv_undef_ptr();
unsigned long int ldv_undef_ulong();
void ldv_stop();
int LDV_IN_INTERRUPT = 1;
struct file *wdt_fops_group2 = 0;
int ldv_state_variable_2 = 0;
struct inode *wdt_fops_group1 = 0;
int ref_cnt = 0;
int ldv_state_variable_1 = 0;
int ldv_state_variable_0 = 0;
void ldv_file_operations_2();
loff_t  no_llseek(struct file *, loff_t , int);
int ldv_nonseekable_open_6(struct inode *ldv_func_arg1, struct file *ldv_func_arg2);
int misc_register(struct miscdevice *);
int ldv_misc_register_7(struct miscdevice *misc);
int misc_deregister(struct miscdevice *);
int ldv_misc_deregister_8(struct miscdevice *misc);
int register_reboot_notifier(struct notifier_block *);
int unregister_reboot_notifier(struct notifier_block *);
unsigned long int _copy_to_user(void *, const void *, unsigned int);
void __copy_to_user_overflow();
unsigned long int copy_to_user(void *to, const void *from, unsigned long n);
unsigned int base = 0U;
unsigned int gpact = 0U;
unsigned int ciract = 0U;
unsigned int max_units = 0U;
unsigned int chip_type = 0U;
unsigned long wdt_status = 0UL;
int nogameport = 0;
int nocir = 0;
int exclusive = 1;
int timeout = 60;
int testmode = 0;
_Bool nowayout = 1;
int superio_enter();
void superio_exit();
void superio_select(int ldn);
int superio_inb(int reg);
void superio_outb(int val, int reg);
int superio_inw(int reg);
void superio_outw(int val, int reg);
void wdt_update_timeout();
int wdt_round_time(int t);
void wdt_keepalive();
int wdt_start();
int wdt_stop();
int wdt_set_timeout(int t);
int wdt_get_status(int *status);
int wdt_open(struct inode *inode, struct file *file);
int wdt_release(struct inode *inode, struct file *file);
ssize_t  wdt_write(struct file *file, const char *buf, size_t count, loff_t *ppos);
const struct watchdog_info ident = { 33152U, 1U, { 'I', 'T', '8', '7', ' ', 'W', 'D', 'T', '\x0' } };
long int wdt_ioctl(struct file *file, unsigned int cmd, unsigned long arg);
int wdt_notify_sys(struct notifier_block *this, unsigned long code, void *unused);
const struct file_operations wdt_fops = { &__this_module, &no_llseek, 0, &wdt_write, 0, 0, 0, 0, &wdt_ioctl, 0, 0, 0, &wdt_open, 0, &wdt_release, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
struct miscdevice wdt_miscdev = { 130, "watchdog", &wdt_fops, { 0, 0 }, 0, 0, 0, 0, 0U };
struct notifier_block wdt_notifier = { &wdt_notify_sys, 0, 0 };
int it87_wdt_init();
void it87_wdt_exit();
int ldv_retval_0 = 0;
int ldv_retval_1 = 0;
void ldv_initialize();
void ldv_check_final_state();
int main();
void ldv_error();
bool  ldv_is_err(const void *ptr);
void * ldv_err_ptr(long error);
long int ldv_ptr_err(const void *ptr);
bool  ldv_is_err_or_null(const void *ptr);
int ldv_module_refcounter = 1;
int ldv_try_module_get(struct module *module);
void ldv_module_put(struct module *module);
void ldv_module_put_and_exit();
unsigned int ldv_module_refcount();
extern void __VERIFIER_error(void);
int main_0();
void * ldv_init_zalloc_1(size_t size);
void * ldv_init_zalloc_2(size_t size);
void * ldv_init_zalloc_3(size_t size);
void * ldv_init_zalloc_4(size_t size);
void * ldv_memset_5(void *s, int c, size_t n);
void * ldv_memset_6(void *s, int c, size_t n);
void * ldv_memset_7(void *s, int c, size_t n);
void * ldv_memset_8(void *s, int c, size_t n);
void * ldv_memset_9(void *s, int c, size_t n);
void * ldv_memset_10(void *s, int c, size_t n);
int it87_wdt_init_11();
int superio_enter_12();
void outb_13(unsigned char value, int port);
void outb_14(unsigned char value, int port);
void outb_15(unsigned char value, int port);
void outb_16(unsigned char value, int port);
int superio_inw_17(int reg);
void outb_18(unsigned char value, int port);
unsigned char inb_19(int port);
void outb_20(unsigned char value, int port);
unsigned char inb_21(int port);
int superio_inb_22(int reg);
void outb_23(unsigned char value, int port);
unsigned char inb_24(int port);
void superio_exit_25();
void outb_26(unsigned char value, int port);
void outb_27(unsigned char value, int port);
int superio_enter_28();
void outb_29(unsigned char value, int port);
void outb_30(unsigned char value, int port);
void outb_31(unsigned char value, int port);
void outb_32(unsigned char value, int port);
void superio_select_33(int ldn);
void outb_34(unsigned char value, int port);
void outb_35(unsigned char value, int port);
void superio_outb_36(int val, int reg);
void outb_37(unsigned char value, int port);
void outb_38(unsigned char value, int port);
void superio_outb_39(int val, int reg);
void outb_40(unsigned char value, int port);
void outb_41(unsigned char value, int port);
void superio_select_42(int ldn);
void outb_43(unsigned char value, int port);
void outb_44(unsigned char value, int port);
int superio_inw_45(int reg);
void outb_46(unsigned char value, int port);
unsigned char inb_47(int port);
void outb_48(unsigned char value, int port);
unsigned char inb_49(int port);
int superio_inb_50(int reg);
void outb_51(unsigned char value, int port);
unsigned char inb_52(int port);
void superio_outb_53(int val, int reg);
void outb_54(unsigned char value, int port);
void outb_55(unsigned char value, int port);
void set_bit_56(long nr, volatile unsigned long *addr);
int constant_test_bit_57(long nr, const volatile unsigned long *addr);
void superio_select_58(int ldn);
void outb_59(unsigned char value, int port);
void outb_60(unsigned char value, int port);
void superio_outw_61(int val, int reg);
void outb_62(unsigned char value, int port);
void outb_63(unsigned char value, int port);
void outb_64(unsigned char value, int port);
void outb_65(unsigned char value, int port);
void superio_outb_66(int val, int reg);
void outb_67(unsigned char value, int port);
void outb_68(unsigned char value, int port);
int superio_inb_69(int reg);
void outb_70(unsigned char value, int port);
unsigned char inb_71(int port);
void superio_outb_72(int val, int reg);
void outb_73(unsigned char value, int port);
void outb_74(unsigned char value, int port);
void set_bit_75(long nr, volatile unsigned long *addr);
int ldv_misc_register_7_76(struct miscdevice *misc);
void ldv_file_operations_2_77();
void * ldv_init_zalloc_78(size_t size);
void * ldv_init_zalloc_79(size_t size);
int constant_test_bit_80(long nr, const volatile unsigned long *addr);
void superio_exit_81();
void outb_82(unsigned char value, int port);
void outb_83(unsigned char value, int port);
int wdt_open_84(struct inode *inode, struct file *file);
int test_and_set_bit_85(long nr, volatile unsigned long *addr);
int test_and_set_bit_86(long nr, volatile unsigned long *addr);
int test_and_set_bit_87(long nr, volatile unsigned long *addr);
void ldv___module_get_5_88(struct module *ldv_func_arg1);
void ldv_module_get_89(struct module *module);
int wdt_start_90();
int superio_enter_91();
void outb_92(unsigned char value, int port);
void outb_93(unsigned char value, int port);
void outb_94(unsigned char value, int port);
void outb_95(unsigned char value, int port);
void superio_select_96(int ldn);
void outb_97(unsigned char value, int port);
void outb_98(unsigned char value, int port);
int constant_test_bit_99(long nr, const volatile unsigned long *addr);
int constant_test_bit_100(long nr, const volatile unsigned long *addr);
void wdt_update_timeout_101();
void superio_outb_102(int val, int reg);
void outb_103(unsigned char value, int port);
void outb_104(unsigned char value, int port);
void superio_outb_105(int val, int reg);
void outb_106(unsigned char value, int port);
void outb_107(unsigned char value, int port);
void superio_exit_108();
void outb_109(unsigned char value, int port);
void outb_110(unsigned char value, int port);
int ldv_nonseekable_open_6_111(struct inode *ldv_func_arg1, struct file *ldv_func_arg2);
int wdt_release_112(struct inode *inode, struct file *file);
int constant_test_bit_113(long nr, const volatile unsigned long *addr);
void clear_bit_114(long nr, volatile unsigned long *addr);
void it87_wdt_exit_115();
int superio_enter_116();
void outb_117(unsigned char value, int port);
void outb_118(unsigned char value, int port);
void outb_119(unsigned char value, int port);
void outb_120(unsigned char value, int port);
void superio_select_121(int ldn);
void outb_122(unsigned char value, int port);
void outb_123(unsigned char value, int port);
void superio_outb_124(int val, int reg);
void outb_125(unsigned char value, int port);
void outb_126(unsigned char value, int port);
void superio_outb_127(int val, int reg);
void outb_128(unsigned char value, int port);
void outb_129(unsigned char value, int port);
void superio_outb_130(int val, int reg);
void outb_131(unsigned char value, int port);
void outb_132(unsigned char value, int port);
int constant_test_bit_133(long nr, const volatile unsigned long *addr);
int constant_test_bit_134(long nr, const volatile unsigned long *addr);
void superio_exit_135();
void outb_136(unsigned char value, int port);
void outb_137(unsigned char value, int port);
int ldv_misc_deregister_8_138(struct miscdevice *misc);
int constant_test_bit_139(long nr, const volatile unsigned long *addr);
int constant_test_bit_140(long nr, const volatile unsigned long *addr);
void ldv_check_final_state_141();
void ldv_error_142();
int main_0() {
  void *ldvarg1;
  void *tmp;
  struct notifier_block *ldvarg0;
  void *tmp___0;
  unsigned long ldvarg2;
  unsigned long ldvarg8;
  loff_t *ldvarg7;
  void *tmp___1;
  unsigned int ldvarg4;
  unsigned long ldvarg3;
  char *ldvarg9;
  void *tmp___2;
  int ldvarg5;
  long long ldvarg6;
  int tmp___3;
  int tmp___4;
  int tmp___5;
  int tmp___6;
  tmp = ldv_init_zalloc_1(1UL);
  ldvarg1 = tmp;
  tmp___0 = ldv_init_zalloc_2(24UL);
  ldvarg0 = (struct notifier_block *)tmp___0;
  tmp___1 = ldv_init_zalloc_3(8UL);
  ldvarg7 = (loff_t *)tmp___1;
  tmp___2 = ldv_init_zalloc_4(1UL);
  ldvarg9 = (char *)tmp___2;
  ldv_initialize();
  ldv_memset_5((void *)(&ldvarg2), 0, 8UL);
  ldv_memset_6((void *)(&ldvarg8), 0, 8UL);
  ldv_memset_7((void *)(&ldvarg4), 0, 4UL);
  ldv_memset_8((void *)(&ldvarg3), 0, 8UL);
  ldv_memset_9((void *)(&ldvarg5), 0, 4UL);
  ldv_memset_10((void *)(&ldvarg6), 0, 8UL);
  ldv_state_variable_1 = 0;
  ref_cnt = 0;
  ldv_state_variable_0 = 1;
  ldv_state_variable_2 = 0;
  tmp___3 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___3 == 0));
  __CPROVER_assume(tmp___3 == 1);
  __CPROVER_assume(ldv_state_variable_0 != 0);
  tmp___5 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___5 == 0));
  __CPROVER_assume(tmp___5 == 1);
  __CPROVER_assume(ldv_state_variable_0 == 1);
  ldv_retval_0 = it87_wdt_init_11();
  __CPROVER_assume(ldv_retval_0 == 0);
  ldv_state_variable_0 = 3;
  ldv_state_variable_1 = 1;
  __CPROVER_assume(!(ldv_retval_0 != 0));
  tmp___3 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___3 == 0));
  __CPROVER_assume(!(tmp___3 == 1));
  __CPROVER_assume(tmp___3 == 2);
  __CPROVER_assume(ldv_state_variable_2 != 0);
  tmp___6 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___6 == 0));
  __CPROVER_assume(!(tmp___6 == 1));
  __CPROVER_assume(!(tmp___6 == 2));
  __CPROVER_assume(tmp___6 == 3);
  __CPROVER_assume(ldv_state_variable_2 == 1);
  ldv_retval_1 = wdt_open_84(wdt_fops_group1, wdt_fops_group2);
  __CPROVER_assume(ldv_retval_1 == 0);
  ldv_state_variable_2 = 2;
  ref_cnt = ref_cnt + 1;
  tmp___3 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___3 == 0));
  __CPROVER_assume(!(tmp___3 == 1));
  __CPROVER_assume(tmp___3 == 2);
  __CPROVER_assume(ldv_state_variable_2 != 0);
  tmp___6 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___6 == 0));
  __CPROVER_assume(tmp___6 == 1);
  __CPROVER_assume(ldv_state_variable_2 == 2);
  wdt_release_112(wdt_fops_group1, wdt_fops_group2);
  ldv_state_variable_2 = 1;
  ref_cnt = ref_cnt - 1;
  tmp___3 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___3 == 0));
  __CPROVER_assume(tmp___3 == 1);
  __CPROVER_assume(ldv_state_variable_0 != 0);
  tmp___5 = __VERIFIER_nondet_int();
  __CPROVER_assume(tmp___5 == 0);
  __CPROVER_assume(ldv_state_variable_0 == 3);
  __CPROVER_assume(ref_cnt == 0);
  it87_wdt_exit_115();
  ldv_state_variable_0 = 2;
  ldv_check_final_state_141();
}

void * ldv_init_zalloc_1(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

void * ldv_init_zalloc_2(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

void * ldv_init_zalloc_3(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

void * ldv_init_zalloc_4(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

void * ldv_memset_5(void *s, int c, size_t n) {
  void *tmp;
  tmp = memset(s, c, n);
  return tmp;
}

void * ldv_memset_6(void *s, int c, size_t n) {
  void *tmp;
  tmp = memset(s, c, n);
  return tmp;
}

void * ldv_memset_7(void *s, int c, size_t n) {
  void *tmp;
  tmp = memset(s, c, n);
  return tmp;
}

void * ldv_memset_8(void *s, int c, size_t n) {
  void *tmp;
  tmp = memset(s, c, n);
  return tmp;
}

void * ldv_memset_9(void *s, int c, size_t n) {
  void *tmp;
  tmp = memset(s, c, n);
  return tmp;
}

void * ldv_memset_10(void *s, int c, size_t n) {
  void *tmp;
  tmp = memset(s, c, n);
  return tmp;
}

int it87_wdt_init_11() {
  int rc;
  int try_gameport;
  unsigned char chip_rev;
  int gp_rreq_fail;
  int tmp;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  struct resource *tmp___3;
  struct resource *tmp___4;
  int tmp___5;
  int tmp___6;
  int tmp___7;
  int tmp___8;
  int tmp___9;
  rc = 0;
  try_gameport = nogameport == 0;
  gp_rreq_fail = 0;
  wdt_status = 0UL;
  rc = superio_enter_12();
  __CPROVER_assume(!(rc != 0));
  tmp = superio_inw_17(32);
  chip_type = (unsigned int)tmp;
  tmp___0 = superio_inb_22(34);
  chip_rev = ((unsigned int)((u8 )tmp___0)) & 15U;
  superio_exit_25();
  __CPROVER_assume(chip_type == 34562U);
  max_units = 255U;
  rc = superio_enter_28();
  __CPROVER_assume(!(rc != 0));
  superio_select_33(7);
  superio_outb_36(128, 114);
  superio_outb_39(0, 113);
  __CPROVER_assume(try_gameport != 0);
  superio_select_42(9);
  tmp___1 = superio_inw_45(96);
  base = (unsigned int)tmp___1;
  __CPROVER_assume(!(base == 0U));
  tmp___2 = superio_inb_50(48);
  gpact = (unsigned int)tmp___2;
  superio_outb_53(1, 48);
  tmp___3 = __request_region(&ioport_resource, (resource_size_t )base, 1ULL, "IT87 WDT", 0);
  __CPROVER_assume(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0)));
  set_bit_56(4L, (volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(nocir == 0);
  tmp___6 = constant_test_bit_57(4L, (const volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(tmp___6 == 0);
  tmp___4 = __request_region(&ioport_resource, 520ULL, 8ULL, "IT87 WDT", 0);
  __CPROVER_assume(!(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0))));
  base = 520U;
  superio_select_58(10);
  superio_outw_61((int)base, 96);
  superio_outb_66(0, 112);
  tmp___5 = superio_inb_69(48);
  ciract = (unsigned int)tmp___5;
  superio_outb_72(1, 48);
  __CPROVER_assume(!(gp_rreq_fail != 0));
  set_bit_75(6L, (volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(!(timeout <= 0));
  __CPROVER_assume(!(((unsigned int)timeout) > (max_units * 60U)));
  __CPROVER_assume(!(((unsigned int)timeout) > max_units));
  rc = register_reboot_notifier(&wdt_notifier);
  __CPROVER_assume(!(rc != 0));
  rc = ldv_misc_register_7_76(&wdt_miscdev);
  __CPROVER_assume(!(rc != 0));
  tmp___7 = constant_test_bit_80(6L, (const volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(!(tmp___7 != 0));
  printk("\016it87_wdt: Chip IT%04x revision %d initialized. timeout=%d sec (nowayout=%d testmode=%d exclusive=%d nogameport=%d nocir=%d)\n", chip_type, (int)chip_rev, timeout, (int)nowayout, testmode, exclusive, nogameport, nocir);
  superio_exit_81();
  return 0;
}

int superio_enter_12() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
  outb_13(135, 46);
  outb_14(1, 46);
  outb_15(85, 46);
  outb_16(85, 46);
  return 0;
}

void outb_13(unsigned char value, int port) {
  return;
}

void outb_14(unsigned char value, int port) {
  return;
}

void outb_15(unsigned char value, int port) {
  return;
}

void outb_16(unsigned char value, int port) {
  return;
}

int superio_inw_17(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_18((int)((unsigned char)tmp), 46);
  tmp___0 = inb_19(47);
  val = ((int)tmp___0) << 8;
  outb_20((int)((unsigned char)reg), 46);
  tmp___1 = inb_21(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_18(unsigned char value, int port) {
  return;
}

unsigned char inb_19(int port) {
  unsigned char value;
  return value;
}

void outb_20(unsigned char value, int port) {
  return;
}

unsigned char inb_21(int port) {
  unsigned char value;
  return value;
}

int superio_inb_22(int reg) {
  unsigned char tmp;
  outb_23((int)((unsigned char)reg), 46);
  tmp = inb_24(47);
  return (int)tmp;
}

void outb_23(unsigned char value, int port) {
  return;
}

unsigned char inb_24(int port) {
  unsigned char value;
  return value;
}

void superio_exit_25() {
  outb_26(2, 46);
  outb_27(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_26(unsigned char value, int port) {
  return;
}

void outb_27(unsigned char value, int port) {
  return;
}

int superio_enter_28() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
  outb_29(135, 46);
  outb_30(1, 46);
  outb_31(85, 46);
  outb_32(85, 46);
  return 0;
}

void outb_29(unsigned char value, int port) {
  return;
}

void outb_30(unsigned char value, int port) {
  return;
}

void outb_31(unsigned char value, int port) {
  return;
}

void outb_32(unsigned char value, int port) {
  return;
}

void superio_select_33(int ldn) {
  outb_34(7, 46);
  outb_35((int)((unsigned char)ldn), 47);
  return;
}

void outb_34(unsigned char value, int port) {
  return;
}

void outb_35(unsigned char value, int port) {
  return;
}

void superio_outb_36(int val, int reg) {
  outb_37((int)((unsigned char)reg), 46);
  outb_38((int)((unsigned char)val), 47);
  return;
}

void outb_37(unsigned char value, int port) {
  return;
}

void outb_38(unsigned char value, int port) {
  return;
}

void superio_outb_39(int val, int reg) {
  outb_40((int)((unsigned char)reg), 46);
  outb_41((int)((unsigned char)val), 47);
  return;
}

void outb_40(unsigned char value, int port) {
  return;
}

void outb_41(unsigned char value, int port) {
  return;
}

void superio_select_42(int ldn) {
  outb_43(7, 46);
  outb_44((int)((unsigned char)ldn), 47);
  return;
}

void outb_43(unsigned char value, int port) {
  return;
}

void outb_44(unsigned char value, int port) {
  return;
}

int superio_inw_45(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_46((int)((unsigned char)tmp), 46);
  tmp___0 = inb_47(47);
  val = ((int)tmp___0) << 8;
  outb_48((int)((unsigned char)reg), 46);
  tmp___1 = inb_49(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_46(unsigned char value, int port) {
  return;
}

unsigned char inb_47(int port) {
  unsigned char value;
  return value;
}

void outb_48(unsigned char value, int port) {
  return;
}

unsigned char inb_49(int port) {
  unsigned char value;
  return value;
}

int superio_inb_50(int reg) {
  unsigned char tmp;
  outb_51((int)((unsigned char)reg), 46);
  tmp = inb_52(47);
  return (int)tmp;
}

void outb_51(unsigned char value, int port) {
  return;
}

unsigned char inb_52(int port) {
  unsigned char value;
  return value;
}

void superio_outb_53(int val, int reg) {
  outb_54((int)((unsigned char)reg), 46);
  outb_55((int)((unsigned char)val), 47);
  return;
}

void outb_54(unsigned char value, int port) {
  return;
}

void outb_55(unsigned char value, int port) {
  return;
}

void set_bit_56(long nr, volatile unsigned long *addr) {
  return;
}

int constant_test_bit_57(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_58(int ldn) {
  outb_59(7, 46);
  outb_60((int)((unsigned char)ldn), 47);
  return;
}

void outb_59(unsigned char value, int port) {
  return;
}

void outb_60(unsigned char value, int port) {
  return;
}

void superio_outw_61(int val, int reg) {
  int tmp;
  tmp = reg;
  reg = reg + 1;
  outb_62((int)((unsigned char)tmp), 46);
  outb_63((int)((unsigned char)(val >> 8)), 47);
  outb_64((int)((unsigned char)reg), 46);
  outb_65((int)((unsigned char)val), 47);
  return;
}

void outb_62(unsigned char value, int port) {
  return;
}

void outb_63(unsigned char value, int port) {
  return;
}

void outb_64(unsigned char value, int port) {
  return;
}

void outb_65(unsigned char value, int port) {
  return;
}

void superio_outb_66(int val, int reg) {
  outb_67((int)((unsigned char)reg), 46);
  outb_68((int)((unsigned char)val), 47);
  return;
}

void outb_67(unsigned char value, int port) {
  return;
}

void outb_68(unsigned char value, int port) {
  return;
}

int superio_inb_69(int reg) {
  unsigned char tmp;
  outb_70((int)((unsigned char)reg), 46);
  tmp = inb_71(47);
  return (int)tmp;
}

void outb_70(unsigned char value, int port) {
  return;
}

unsigned char inb_71(int port) {
  unsigned char value;
  return value;
}

void superio_outb_72(int val, int reg) {
  outb_73((int)((unsigned char)reg), 46);
  outb_74((int)((unsigned char)val), 47);
  return;
}

void outb_73(unsigned char value, int port) {
  return;
}

void outb_74(unsigned char value, int port) {
  return;
}

void set_bit_75(long nr, volatile unsigned long *addr) {
  return;
}

int ldv_misc_register_7_76(struct miscdevice *misc) {
  int ldv_func_res;
  int tmp;
  tmp = misc_register(misc);
  ldv_func_res = tmp;
  ldv_state_variable_2 = 1;
  ldv_file_operations_2_77();
  return ldv_func_res;
}

void ldv_file_operations_2_77() {
  void *tmp;
  void *tmp___0;
  tmp = ldv_init_zalloc_78(1000UL);
  wdt_fops_group1 = (struct inode *)tmp;
  tmp___0 = ldv_init_zalloc_79(504UL);
  wdt_fops_group2 = (struct file *)tmp___0;
  return;
}

void * ldv_init_zalloc_78(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

void * ldv_init_zalloc_79(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

int constant_test_bit_80(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_exit_81() {
  outb_82(2, 46);
  outb_83(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_82(unsigned char value, int port) {
  return;
}

void outb_83(unsigned char value, int port) {
  return;
}

int wdt_open_84(struct inode *inode, struct file *file) {
  int tmp;
  int ret;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  __CPROVER_assume(exclusive != 0);
  tmp = test_and_set_bit_85(1L, (volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(!(tmp != 0));
  tmp___1 = test_and_set_bit_86(0L, (volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(tmp___1 == 0);
  __CPROVER_assume(!(((int)nowayout) == 0));
  tmp___0 = test_and_set_bit_87(3L, (volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(tmp___0 == 0);
  ldv___module_get_5_88(&__this_module);
  ret = wdt_start_90();
  __CPROVER_assume(!(ret != 0));
  tmp___2 = ldv_nonseekable_open_6_111(inode, file);
  return tmp___2;
}

int test_and_set_bit_85(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int test_and_set_bit_86(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int test_and_set_bit_87(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

void ldv___module_get_5_88(struct module *ldv_func_arg1) {
  ldv_module_get_89(ldv_func_arg1);
  return;
}

void ldv_module_get_89(struct module *module) {
  __CPROVER_assume(((unsigned long)module) != ((unsigned long)((struct module *)0)));
  ldv_module_refcounter = ldv_module_refcounter + 1;
  return;
}

int wdt_start_90() {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = superio_enter_91();
  ret = tmp;
  __CPROVER_assume(!(ret != 0));
  superio_select_96(7);
  tmp___1 = constant_test_bit_99(4L, (const volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(!(tmp___1 != 0));
  tmp___0 = constant_test_bit_100(6L, (const volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(!(tmp___0 != 0));
  wdt_update_timeout_101();
  superio_exit_108();
  return 0;
}

int superio_enter_91() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
  outb_92(135, 46);
  outb_93(1, 46);
  outb_94(85, 46);
  outb_95(85, 46);
  return 0;
}

void outb_92(unsigned char value, int port) {
  return;
}

void outb_93(unsigned char value, int port) {
  return;
}

void outb_94(unsigned char value, int port) {
  return;
}

void outb_95(unsigned char value, int port) {
  return;
}

void superio_select_96(int ldn) {
  outb_97(7, 46);
  outb_98((int)((unsigned char)ldn), 47);
  return;
}

void outb_97(unsigned char value, int port) {
  return;
}

void outb_98(unsigned char value, int port) {
  return;
}

int constant_test_bit_99(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_100(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void wdt_update_timeout_101() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  __CPROVER_assume(!(testmode != 0));
  __CPROVER_assume(((unsigned int)tm) <= max_units);
  cfg = ((unsigned int)cfg) | 128U;
  __CPROVER_assume(chip_type != 34593U);
  cfg = ((unsigned int)cfg) | 16U;
  superio_outb_102((int)cfg, 114);
  superio_outb_105(tm, 115);
  __CPROVER_assume(!(max_units > 255U));
  return;
}

void superio_outb_102(int val, int reg) {
  outb_103((int)((unsigned char)reg), 46);
  outb_104((int)((unsigned char)val), 47);
  return;
}

void outb_103(unsigned char value, int port) {
  return;
}

void outb_104(unsigned char value, int port) {
  return;
}

void superio_outb_105(int val, int reg) {
  outb_106((int)((unsigned char)reg), 46);
  outb_107((int)((unsigned char)val), 47);
  return;
}

void outb_106(unsigned char value, int port) {
  return;
}

void outb_107(unsigned char value, int port) {
  return;
}

void superio_exit_108() {
  outb_109(2, 46);
  outb_110(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_109(unsigned char value, int port) {
  return;
}

void outb_110(unsigned char value, int port) {
  return;
}

int ldv_nonseekable_open_6_111(struct inode *ldv_func_arg1, struct file *ldv_func_arg2) {
  return 0;
}

int wdt_release_112(struct inode *inode, struct file *file) {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_113(0L, (const volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(!(tmp___1 != 0));
  clear_bit_114(1L, (volatile unsigned long *)(&wdt_status));
  return 0;
}

int constant_test_bit_113(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void clear_bit_114(long nr, volatile unsigned long *addr) {
  return;
}

void it87_wdt_exit_115() {
  int tmp;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  int tmp___3;
  tmp___1 = superio_enter_116();
  __CPROVER_assume(tmp___1 == 0);
  superio_select_121(7);
  superio_outb_124(0, 113);
  superio_outb_127(0, 114);
  superio_outb_130(0, 115);
  __CPROVER_assume(!(max_units > 255U));
  tmp___0 = constant_test_bit_133(4L, (const volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(!(tmp___0 != 0));
  tmp = constant_test_bit_134(6L, (const volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(!(tmp != 0));
  superio_exit_135();
  ldv_misc_deregister_8_138(&wdt_miscdev);
  unregister_reboot_notifier(&wdt_notifier);
  tmp___3 = constant_test_bit_139(4L, (const volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(!(tmp___3 != 0));
  tmp___2 = constant_test_bit_140(6L, (const volatile unsigned long *)(&wdt_status));
  __CPROVER_assume(!(tmp___2 != 0));
  return;
}

int superio_enter_116() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
  outb_117(135, 46);
  outb_118(1, 46);
  outb_119(85, 46);
  outb_120(85, 46);
  return 0;
}

void outb_117(unsigned char value, int port) {
  return;
}

void outb_118(unsigned char value, int port) {
  return;
}

void outb_119(unsigned char value, int port) {
  return;
}

void outb_120(unsigned char value, int port) {
  return;
}

void superio_select_121(int ldn) {
  outb_122(7, 46);
  outb_123((int)((unsigned char)ldn), 47);
  return;
}

void outb_122(unsigned char value, int port) {
  return;
}

void outb_123(unsigned char value, int port) {
  return;
}

void superio_outb_124(int val, int reg) {
  outb_125((int)((unsigned char)reg), 46);
  outb_126((int)((unsigned char)val), 47);
  return;
}

void outb_125(unsigned char value, int port) {
  return;
}

void outb_126(unsigned char value, int port) {
  return;
}

void superio_outb_127(int val, int reg) {
  outb_128((int)((unsigned char)reg), 46);
  outb_129((int)((unsigned char)val), 47);
  return;
}

void outb_128(unsigned char value, int port) {
  return;
}

void outb_129(unsigned char value, int port) {
  return;
}

void superio_outb_130(int val, int reg) {
  outb_131((int)((unsigned char)reg), 46);
  outb_132((int)((unsigned char)val), 47);
  return;
}

void outb_131(unsigned char value, int port) {
  return;
}

void outb_132(unsigned char value, int port) {
  return;
}

int constant_test_bit_133(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_134(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_exit_135() {
  outb_136(2, 46);
  outb_137(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_136(unsigned char value, int port) {
  return;
}

void outb_137(unsigned char value, int port) {
  return;
}

int ldv_misc_deregister_8_138(struct miscdevice *misc) {
  int ldv_func_res;
  int tmp;
  tmp = misc_deregister(misc);
  ldv_func_res = tmp;
  ldv_state_variable_2 = 0;
  return ldv_func_res;
}

int constant_test_bit_139(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_140(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void ldv_check_final_state_141() {
  __CPROVER_assume(ldv_module_refcounter != 1);
  ldv_error_142();
}

void ldv_error_142() {
  __VERIFIER_error(); // target state
  __VERIFIER_error();
}
