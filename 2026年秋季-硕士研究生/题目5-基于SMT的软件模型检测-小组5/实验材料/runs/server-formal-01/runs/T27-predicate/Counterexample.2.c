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
long int wdt_ioctl_11(struct file *file, unsigned int cmd, unsigned long arg);
int wdt_set_timeout_12(int t);
int wdt_round_time_13(int t);
int constant_test_bit_14(long nr, const volatile unsigned long *addr);
int superio_enter_15();
void outb_16(unsigned char value, int port);
void outb_17(unsigned char value, int port);
void outb_18(unsigned char value, int port);
void outb_19(unsigned char value, int port);
void superio_select_20(int ldn);
void outb_21(unsigned char value, int port);
void outb_22(unsigned char value, int port);
void wdt_update_timeout_23();
void superio_outb_24(int val, int reg);
void outb_25(unsigned char value, int port);
void outb_26(unsigned char value, int port);
void superio_outb_27(int val, int reg);
void outb_28(unsigned char value, int port);
void outb_29(unsigned char value, int port);
void superio_outb_30(int val, int reg);
void outb_31(unsigned char value, int port);
void outb_32(unsigned char value, int port);
void superio_exit_33();
void outb_34(unsigned char value, int port);
void outb_35(unsigned char value, int port);
int test_and_set_bit_36(long nr, volatile unsigned long *addr);
int wdt_start_37();
int superio_enter_38();
void outb_39(unsigned char value, int port);
void outb_40(unsigned char value, int port);
void outb_41(unsigned char value, int port);
void outb_42(unsigned char value, int port);
void superio_select_43(int ldn);
void outb_44(unsigned char value, int port);
void outb_45(unsigned char value, int port);
int constant_test_bit_46(long nr, const volatile unsigned long *addr);
int constant_test_bit_47(long nr, const volatile unsigned long *addr);
void superio_outb_48(int val, int reg);
void outb_49(unsigned char value, int port);
void outb_50(unsigned char value, int port);
void superio_outb_51(int val, int reg);
void outb_52(unsigned char value, int port);
void outb_53(unsigned char value, int port);
void wdt_update_timeout_54();
void superio_outb_55(int val, int reg);
void outb_56(unsigned char value, int port);
void outb_57(unsigned char value, int port);
void superio_outb_58(int val, int reg);
void outb_59(unsigned char value, int port);
void outb_60(unsigned char value, int port);
void superio_outb_61(int val, int reg);
void outb_62(unsigned char value, int port);
void outb_63(unsigned char value, int port);
void superio_exit_64();
void outb_65(unsigned char value, int port);
void outb_66(unsigned char value, int port);
void clear_bit_67(long nr, volatile unsigned long *addr);
int constant_test_bit_68(long nr, const volatile unsigned long *addr);
int wdt_stop_69();
int superio_enter_70();
void outb_71(unsigned char value, int port);
void outb_72(unsigned char value, int port);
void outb_73(unsigned char value, int port);
void outb_74(unsigned char value, int port);
void superio_select_75(int ldn);
void outb_76(unsigned char value, int port);
void outb_77(unsigned char value, int port);
void superio_outb_78(int val, int reg);
void outb_79(unsigned char value, int port);
void outb_80(unsigned char value, int port);
void superio_outb_81(int val, int reg);
void outb_82(unsigned char value, int port);
void outb_83(unsigned char value, int port);
void superio_outb_84(int val, int reg);
void outb_85(unsigned char value, int port);
void outb_86(unsigned char value, int port);
void superio_outb_87(int val, int reg);
void outb_88(unsigned char value, int port);
void outb_89(unsigned char value, int port);
void superio_exit_90();
void outb_91(unsigned char value, int port);
void outb_92(unsigned char value, int port);
void clear_bit_93(long nr, volatile unsigned long *addr);
void wdt_keepalive_94();
int constant_test_bit_95(long nr, const volatile unsigned long *addr);
int constant_test_bit_96(long nr, const volatile unsigned long *addr);
int superio_enter_97();
void outb_98(unsigned char value, int port);
void outb_99(unsigned char value, int port);
void outb_100(unsigned char value, int port);
void outb_101(unsigned char value, int port);
void superio_select_102(int ldn);
void outb_103(unsigned char value, int port);
void outb_104(unsigned char value, int port);
void wdt_update_timeout_105();
void superio_outb_106(int val, int reg);
void outb_107(unsigned char value, int port);
void outb_108(unsigned char value, int port);
void superio_outb_109(int val, int reg);
void outb_110(unsigned char value, int port);
void outb_111(unsigned char value, int port);
void superio_outb_112(int val, int reg);
void outb_113(unsigned char value, int port);
void outb_114(unsigned char value, int port);
void superio_exit_115();
void outb_116(unsigned char value, int port);
void outb_117(unsigned char value, int port);
void outb_118(unsigned char value, int port);
unsigned char inb_119(int port);
void set_bit_120(long nr, volatile unsigned long *addr);
int wdt_get_status_121(int *status);
int superio_enter_122();
void outb_123(unsigned char value, int port);
void outb_124(unsigned char value, int port);
void outb_125(unsigned char value, int port);
void outb_126(unsigned char value, int port);
void superio_select_127(int ldn);
void outb_128(unsigned char value, int port);
void outb_129(unsigned char value, int port);
int superio_inb_130(int reg);
void outb_131(unsigned char value, int port);
unsigned char inb_132(int port);
void superio_outb_133(int val, int reg);
void outb_134(unsigned char value, int port);
void outb_135(unsigned char value, int port);
void clear_bit_136(long nr, volatile unsigned long *addr);
void superio_exit_137();
void outb_138(unsigned char value, int port);
void outb_139(unsigned char value, int port);
int test_and_clear_bit_140(long nr, volatile unsigned long *addr);
int constant_test_bit_141(long nr, const volatile unsigned long *addr);
unsigned long int copy_to_user_142(void *to, const void *from, unsigned long n);
long int ldv__builtin_expect_143(long exp, long c);
int wdt_open_144(struct inode *inode, struct file *file);
int test_and_set_bit_145(long nr, volatile unsigned long *addr);
int test_and_set_bit_146(long nr, volatile unsigned long *addr);
int test_and_set_bit_147(long nr, volatile unsigned long *addr);
void ldv___module_get_5_148(struct module *ldv_func_arg1);
void ldv_module_get_149(struct module *module);
int wdt_start_150();
int superio_enter_151();
void outb_152(unsigned char value, int port);
void outb_153(unsigned char value, int port);
void outb_154(unsigned char value, int port);
void outb_155(unsigned char value, int port);
void superio_select_156(int ldn);
void outb_157(unsigned char value, int port);
void outb_158(unsigned char value, int port);
int constant_test_bit_159(long nr, const volatile unsigned long *addr);
int constant_test_bit_160(long nr, const volatile unsigned long *addr);
void superio_outb_161(int val, int reg);
void outb_162(unsigned char value, int port);
void outb_163(unsigned char value, int port);
void superio_outb_164(int val, int reg);
void outb_165(unsigned char value, int port);
void outb_166(unsigned char value, int port);
void wdt_update_timeout_167();
void superio_outb_168(int val, int reg);
void outb_169(unsigned char value, int port);
void outb_170(unsigned char value, int port);
void superio_outb_171(int val, int reg);
void outb_172(unsigned char value, int port);
void outb_173(unsigned char value, int port);
void superio_outb_174(int val, int reg);
void outb_175(unsigned char value, int port);
void outb_176(unsigned char value, int port);
void superio_exit_177();
void outb_178(unsigned char value, int port);
void outb_179(unsigned char value, int port);
int ldv_nonseekable_open_6_180(struct inode *ldv_func_arg1, struct file *ldv_func_arg2);
void clear_bit_181(long nr, volatile unsigned long *addr);
void clear_bit_182(long nr, volatile unsigned long *addr);
void clear_bit_183(long nr, volatile unsigned long *addr);
int wdt_release_184(struct inode *inode, struct file *file);
int constant_test_bit_185(long nr, const volatile unsigned long *addr);
int test_and_clear_bit_186(long nr, volatile unsigned long *addr);
void wdt_keepalive_187();
int constant_test_bit_188(long nr, const volatile unsigned long *addr);
int constant_test_bit_189(long nr, const volatile unsigned long *addr);
int superio_enter_190();
void outb_191(unsigned char value, int port);
void outb_192(unsigned char value, int port);
void outb_193(unsigned char value, int port);
void outb_194(unsigned char value, int port);
void superio_select_195(int ldn);
void outb_196(unsigned char value, int port);
void outb_197(unsigned char value, int port);
void wdt_update_timeout_198();
void superio_outb_199(int val, int reg);
void outb_200(unsigned char value, int port);
void outb_201(unsigned char value, int port);
void superio_outb_202(int val, int reg);
void outb_203(unsigned char value, int port);
void outb_204(unsigned char value, int port);
void superio_outb_205(int val, int reg);
void outb_206(unsigned char value, int port);
void outb_207(unsigned char value, int port);
void superio_exit_208();
void outb_209(unsigned char value, int port);
void outb_210(unsigned char value, int port);
void outb_211(unsigned char value, int port);
unsigned char inb_212(int port);
void set_bit_213(long nr, volatile unsigned long *addr);
int wdt_stop_214();
int superio_enter_215();
void outb_216(unsigned char value, int port);
void outb_217(unsigned char value, int port);
void outb_218(unsigned char value, int port);
void outb_219(unsigned char value, int port);
void superio_select_220(int ldn);
void outb_221(unsigned char value, int port);
void outb_222(unsigned char value, int port);
void superio_outb_223(int val, int reg);
void outb_224(unsigned char value, int port);
void outb_225(unsigned char value, int port);
void superio_outb_226(int val, int reg);
void outb_227(unsigned char value, int port);
void outb_228(unsigned char value, int port);
void superio_outb_229(int val, int reg);
void outb_230(unsigned char value, int port);
void outb_231(unsigned char value, int port);
void superio_outb_232(int val, int reg);
void outb_233(unsigned char value, int port);
void outb_234(unsigned char value, int port);
void superio_exit_235();
void outb_236(unsigned char value, int port);
void outb_237(unsigned char value, int port);
void clear_bit_238(long nr, volatile unsigned long *addr);
void clear_bit_239(long nr, volatile unsigned long *addr);
void set_bit_240(long nr, volatile unsigned long *addr);
void wdt_keepalive_241();
int constant_test_bit_242(long nr, const volatile unsigned long *addr);
int constant_test_bit_243(long nr, const volatile unsigned long *addr);
int superio_enter_244();
void outb_245(unsigned char value, int port);
void outb_246(unsigned char value, int port);
void outb_247(unsigned char value, int port);
void outb_248(unsigned char value, int port);
void superio_select_249(int ldn);
void outb_250(unsigned char value, int port);
void outb_251(unsigned char value, int port);
void wdt_update_timeout_252();
void superio_outb_253(int val, int reg);
void outb_254(unsigned char value, int port);
void outb_255(unsigned char value, int port);
void superio_outb_256(int val, int reg);
void outb_257(unsigned char value, int port);
void outb_258(unsigned char value, int port);
void superio_outb_259(int val, int reg);
void outb_260(unsigned char value, int port);
void outb_261(unsigned char value, int port);
void superio_exit_262();
void outb_263(unsigned char value, int port);
void outb_264(unsigned char value, int port);
void outb_265(unsigned char value, int port);
unsigned char inb_266(int port);
void set_bit_267(long nr, volatile unsigned long *addr);
ssize_t  wdt_write_268(struct file *file, const char *buf, size_t count, loff_t *ppos);
void clear_bit_269(long nr, volatile unsigned long *addr);
void wdt_keepalive_270();
int constant_test_bit_271(long nr, const volatile unsigned long *addr);
int constant_test_bit_272(long nr, const volatile unsigned long *addr);
int superio_enter_273();
void outb_274(unsigned char value, int port);
void outb_275(unsigned char value, int port);
void outb_276(unsigned char value, int port);
void outb_277(unsigned char value, int port);
void superio_select_278(int ldn);
void outb_279(unsigned char value, int port);
void outb_280(unsigned char value, int port);
void wdt_update_timeout_281();
void superio_outb_282(int val, int reg);
void outb_283(unsigned char value, int port);
void outb_284(unsigned char value, int port);
void superio_outb_285(int val, int reg);
void outb_286(unsigned char value, int port);
void outb_287(unsigned char value, int port);
void superio_outb_288(int val, int reg);
void outb_289(unsigned char value, int port);
void outb_290(unsigned char value, int port);
void superio_exit_291();
void outb_292(unsigned char value, int port);
void outb_293(unsigned char value, int port);
void outb_294(unsigned char value, int port);
unsigned char inb_295(int port);
void set_bit_296(long nr, volatile unsigned long *addr);
ssize_t  wdt_write_297(struct file *file, const char *buf, size_t count, loff_t *ppos);
void clear_bit_298(long nr, volatile unsigned long *addr);
void wdt_keepalive_299();
int constant_test_bit_300(long nr, const volatile unsigned long *addr);
int constant_test_bit_301(long nr, const volatile unsigned long *addr);
int superio_enter_302();
void outb_303(unsigned char value, int port);
void outb_304(unsigned char value, int port);
void outb_305(unsigned char value, int port);
void outb_306(unsigned char value, int port);
void superio_select_307(int ldn);
void outb_308(unsigned char value, int port);
void outb_309(unsigned char value, int port);
void wdt_update_timeout_310();
void superio_outb_311(int val, int reg);
void outb_312(unsigned char value, int port);
void outb_313(unsigned char value, int port);
void superio_outb_314(int val, int reg);
void outb_315(unsigned char value, int port);
void outb_316(unsigned char value, int port);
void superio_outb_317(int val, int reg);
void outb_318(unsigned char value, int port);
void outb_319(unsigned char value, int port);
void superio_exit_320();
void outb_321(unsigned char value, int port);
void outb_322(unsigned char value, int port);
void outb_323(unsigned char value, int port);
unsigned char inb_324(int port);
void set_bit_325(long nr, volatile unsigned long *addr);
int it87_wdt_init_326();
int superio_enter_327();
void outb_328(unsigned char value, int port);
void outb_329(unsigned char value, int port);
void outb_330(unsigned char value, int port);
void outb_331(unsigned char value, int port);
int superio_inw_332(int reg);
void outb_333(unsigned char value, int port);
unsigned char inb_334(int port);
void outb_335(unsigned char value, int port);
unsigned char inb_336(int port);
int superio_inb_337(int reg);
void outb_338(unsigned char value, int port);
unsigned char inb_339(int port);
void superio_exit_340();
void outb_341(unsigned char value, int port);
void outb_342(unsigned char value, int port);
int superio_enter_343();
void outb_344(unsigned char value, int port);
void outb_345(unsigned char value, int port);
void outb_346(unsigned char value, int port);
void outb_347(unsigned char value, int port);
void superio_select_348(int ldn);
void outb_349(unsigned char value, int port);
void outb_350(unsigned char value, int port);
void superio_outb_351(int val, int reg);
void outb_352(unsigned char value, int port);
void outb_353(unsigned char value, int port);
void superio_outb_354(int val, int reg);
void outb_355(unsigned char value, int port);
void outb_356(unsigned char value, int port);
void superio_select_357(int ldn);
void outb_358(unsigned char value, int port);
void outb_359(unsigned char value, int port);
int superio_inw_360(int reg);
void outb_361(unsigned char value, int port);
unsigned char inb_362(int port);
void outb_363(unsigned char value, int port);
unsigned char inb_364(int port);
void superio_outw_365(int val, int reg);
void outb_366(unsigned char value, int port);
void outb_367(unsigned char value, int port);
void outb_368(unsigned char value, int port);
void outb_369(unsigned char value, int port);
int superio_inb_370(int reg);
void outb_371(unsigned char value, int port);
unsigned char inb_372(int port);
void superio_outb_373(int val, int reg);
void outb_374(unsigned char value, int port);
void outb_375(unsigned char value, int port);
void set_bit_376(long nr, volatile unsigned long *addr);
int constant_test_bit_377(long nr, const volatile unsigned long *addr);
void superio_select_378(int ldn);
void outb_379(unsigned char value, int port);
void outb_380(unsigned char value, int port);
void superio_outw_381(int val, int reg);
void outb_382(unsigned char value, int port);
void outb_383(unsigned char value, int port);
void outb_384(unsigned char value, int port);
void outb_385(unsigned char value, int port);
void superio_outb_386(int val, int reg);
void outb_387(unsigned char value, int port);
void outb_388(unsigned char value, int port);
int superio_inb_389(int reg);
void outb_390(unsigned char value, int port);
unsigned char inb_391(int port);
void superio_outb_392(int val, int reg);
void outb_393(unsigned char value, int port);
void outb_394(unsigned char value, int port);
void superio_select_395(int ldn);
void outb_396(unsigned char value, int port);
void outb_397(unsigned char value, int port);
void superio_outb_398(int val, int reg);
void outb_399(unsigned char value, int port);
void outb_400(unsigned char value, int port);
void set_bit_401(long nr, volatile unsigned long *addr);
int wdt_round_time_402(int t);
int ldv_misc_register_7_403(struct miscdevice *misc);
void ldv_file_operations_2_404();
void * ldv_init_zalloc_405(size_t size);
void * ldv_init_zalloc_406(size_t size);
int constant_test_bit_407(long nr, const volatile unsigned long *addr);
void outb_408(unsigned char value, int port);
void outb_409(unsigned char value, int port);
void outb_410(unsigned char value, int port);
void outb_411(unsigned char value, int port);
void outb_412(unsigned char value, int port);
void outb_413(unsigned char value, int port);
void outb_414(unsigned char value, int port);
void superio_exit_415();
void outb_416(unsigned char value, int port);
void outb_417(unsigned char value, int port);
int constant_test_bit_418(long nr, const volatile unsigned long *addr);
int constant_test_bit_419(long nr, const volatile unsigned long *addr);
void superio_select_420(int ldn);
void outb_421(unsigned char value, int port);
void outb_422(unsigned char value, int port);
void superio_outb_423(int val, int reg);
void outb_424(unsigned char value, int port);
void outb_425(unsigned char value, int port);
void superio_select_426(int ldn);
void outb_427(unsigned char value, int port);
void outb_428(unsigned char value, int port);
void superio_outb_429(int val, int reg);
void outb_430(unsigned char value, int port);
void outb_431(unsigned char value, int port);
void superio_exit_432();
void outb_433(unsigned char value, int port);
void outb_434(unsigned char value, int port);
int wdt_notify_sys_435(struct notifier_block *this, unsigned long code, void *unused);
int wdt_stop_436();
int superio_enter_437();
void outb_438(unsigned char value, int port);
void outb_439(unsigned char value, int port);
void outb_440(unsigned char value, int port);
void outb_441(unsigned char value, int port);
void superio_select_442(int ldn);
void outb_443(unsigned char value, int port);
void outb_444(unsigned char value, int port);
void superio_outb_445(int val, int reg);
void outb_446(unsigned char value, int port);
void outb_447(unsigned char value, int port);
void superio_outb_448(int val, int reg);
void outb_449(unsigned char value, int port);
void outb_450(unsigned char value, int port);
void superio_outb_451(int val, int reg);
void outb_452(unsigned char value, int port);
void outb_453(unsigned char value, int port);
void superio_outb_454(int val, int reg);
void outb_455(unsigned char value, int port);
void outb_456(unsigned char value, int port);
void superio_exit_457();
void outb_458(unsigned char value, int port);
void outb_459(unsigned char value, int port);
long int wdt_ioctl_460(struct file *file, unsigned int cmd, unsigned long arg);
int wdt_set_timeout_461(int t);
int wdt_round_time_462(int t);
int constant_test_bit_463(long nr, const volatile unsigned long *addr);
int superio_enter_464();
void outb_465(unsigned char value, int port);
void outb_466(unsigned char value, int port);
void outb_467(unsigned char value, int port);
void outb_468(unsigned char value, int port);
void superio_select_469(int ldn);
void outb_470(unsigned char value, int port);
void outb_471(unsigned char value, int port);
void wdt_update_timeout_472();
void superio_outb_473(int val, int reg);
void outb_474(unsigned char value, int port);
void outb_475(unsigned char value, int port);
void superio_outb_476(int val, int reg);
void outb_477(unsigned char value, int port);
void outb_478(unsigned char value, int port);
void superio_outb_479(int val, int reg);
void outb_480(unsigned char value, int port);
void outb_481(unsigned char value, int port);
void superio_exit_482();
void outb_483(unsigned char value, int port);
void outb_484(unsigned char value, int port);
int test_and_set_bit_485(long nr, volatile unsigned long *addr);
int wdt_start_486();
int superio_enter_487();
void outb_488(unsigned char value, int port);
void outb_489(unsigned char value, int port);
void outb_490(unsigned char value, int port);
void outb_491(unsigned char value, int port);
void superio_select_492(int ldn);
void outb_493(unsigned char value, int port);
void outb_494(unsigned char value, int port);
int constant_test_bit_495(long nr, const volatile unsigned long *addr);
int constant_test_bit_496(long nr, const volatile unsigned long *addr);
void superio_outb_497(int val, int reg);
void outb_498(unsigned char value, int port);
void outb_499(unsigned char value, int port);
void superio_outb_500(int val, int reg);
void outb_501(unsigned char value, int port);
void outb_502(unsigned char value, int port);
void wdt_update_timeout_503();
void superio_outb_504(int val, int reg);
void outb_505(unsigned char value, int port);
void outb_506(unsigned char value, int port);
void superio_outb_507(int val, int reg);
void outb_508(unsigned char value, int port);
void outb_509(unsigned char value, int port);
void superio_outb_510(int val, int reg);
void outb_511(unsigned char value, int port);
void outb_512(unsigned char value, int port);
void superio_exit_513();
void outb_514(unsigned char value, int port);
void outb_515(unsigned char value, int port);
void clear_bit_516(long nr, volatile unsigned long *addr);
int constant_test_bit_517(long nr, const volatile unsigned long *addr);
int wdt_stop_518();
int superio_enter_519();
void outb_520(unsigned char value, int port);
void outb_521(unsigned char value, int port);
void outb_522(unsigned char value, int port);
void outb_523(unsigned char value, int port);
void superio_select_524(int ldn);
void outb_525(unsigned char value, int port);
void outb_526(unsigned char value, int port);
void superio_outb_527(int val, int reg);
void outb_528(unsigned char value, int port);
void outb_529(unsigned char value, int port);
void superio_outb_530(int val, int reg);
void outb_531(unsigned char value, int port);
void outb_532(unsigned char value, int port);
void superio_outb_533(int val, int reg);
void outb_534(unsigned char value, int port);
void outb_535(unsigned char value, int port);
void superio_outb_536(int val, int reg);
void outb_537(unsigned char value, int port);
void outb_538(unsigned char value, int port);
void superio_exit_539();
void outb_540(unsigned char value, int port);
void outb_541(unsigned char value, int port);
void clear_bit_542(long nr, volatile unsigned long *addr);
void wdt_keepalive_543();
int constant_test_bit_544(long nr, const volatile unsigned long *addr);
int constant_test_bit_545(long nr, const volatile unsigned long *addr);
int superio_enter_546();
void outb_547(unsigned char value, int port);
void outb_548(unsigned char value, int port);
void outb_549(unsigned char value, int port);
void outb_550(unsigned char value, int port);
void superio_select_551(int ldn);
void outb_552(unsigned char value, int port);
void outb_553(unsigned char value, int port);
void wdt_update_timeout_554();
void superio_outb_555(int val, int reg);
void outb_556(unsigned char value, int port);
void outb_557(unsigned char value, int port);
void superio_outb_558(int val, int reg);
void outb_559(unsigned char value, int port);
void outb_560(unsigned char value, int port);
void superio_outb_561(int val, int reg);
void outb_562(unsigned char value, int port);
void outb_563(unsigned char value, int port);
void superio_exit_564();
void outb_565(unsigned char value, int port);
void outb_566(unsigned char value, int port);
void outb_567(unsigned char value, int port);
unsigned char inb_568(int port);
void set_bit_569(long nr, volatile unsigned long *addr);
int wdt_get_status_570(int *status);
int superio_enter_571();
void outb_572(unsigned char value, int port);
void outb_573(unsigned char value, int port);
void outb_574(unsigned char value, int port);
void outb_575(unsigned char value, int port);
void superio_select_576(int ldn);
void outb_577(unsigned char value, int port);
void outb_578(unsigned char value, int port);
int superio_inb_579(int reg);
void outb_580(unsigned char value, int port);
unsigned char inb_581(int port);
void superio_outb_582(int val, int reg);
void outb_583(unsigned char value, int port);
void outb_584(unsigned char value, int port);
void clear_bit_585(long nr, volatile unsigned long *addr);
void superio_exit_586();
void outb_587(unsigned char value, int port);
void outb_588(unsigned char value, int port);
int test_and_clear_bit_589(long nr, volatile unsigned long *addr);
int constant_test_bit_590(long nr, const volatile unsigned long *addr);
unsigned long int copy_to_user_591(void *to, const void *from, unsigned long n);
long int ldv__builtin_expect_592(long exp, long c);
int wdt_open_593(struct inode *inode, struct file *file);
int test_and_set_bit_594(long nr, volatile unsigned long *addr);
int test_and_set_bit_595(long nr, volatile unsigned long *addr);
int test_and_set_bit_596(long nr, volatile unsigned long *addr);
void ldv___module_get_5_597(struct module *ldv_func_arg1);
void ldv_module_get_598(struct module *module);
int wdt_start_599();
int superio_enter_600();
void outb_601(unsigned char value, int port);
void outb_602(unsigned char value, int port);
void outb_603(unsigned char value, int port);
void outb_604(unsigned char value, int port);
void superio_select_605(int ldn);
void outb_606(unsigned char value, int port);
void outb_607(unsigned char value, int port);
int constant_test_bit_608(long nr, const volatile unsigned long *addr);
int constant_test_bit_609(long nr, const volatile unsigned long *addr);
void superio_outb_610(int val, int reg);
void outb_611(unsigned char value, int port);
void outb_612(unsigned char value, int port);
void superio_outb_613(int val, int reg);
void outb_614(unsigned char value, int port);
void outb_615(unsigned char value, int port);
void wdt_update_timeout_616();
void superio_outb_617(int val, int reg);
void outb_618(unsigned char value, int port);
void outb_619(unsigned char value, int port);
void superio_outb_620(int val, int reg);
void outb_621(unsigned char value, int port);
void outb_622(unsigned char value, int port);
void superio_outb_623(int val, int reg);
void outb_624(unsigned char value, int port);
void outb_625(unsigned char value, int port);
void superio_exit_626();
void outb_627(unsigned char value, int port);
void outb_628(unsigned char value, int port);
int ldv_nonseekable_open_6_629(struct inode *ldv_func_arg1, struct file *ldv_func_arg2);
void clear_bit_630(long nr, volatile unsigned long *addr);
void clear_bit_631(long nr, volatile unsigned long *addr);
void clear_bit_632(long nr, volatile unsigned long *addr);
int wdt_release_633(struct inode *inode, struct file *file);
int constant_test_bit_634(long nr, const volatile unsigned long *addr);
int test_and_clear_bit_635(long nr, volatile unsigned long *addr);
void wdt_keepalive_636();
int constant_test_bit_637(long nr, const volatile unsigned long *addr);
int constant_test_bit_638(long nr, const volatile unsigned long *addr);
int superio_enter_639();
void outb_640(unsigned char value, int port);
void outb_641(unsigned char value, int port);
void outb_642(unsigned char value, int port);
void outb_643(unsigned char value, int port);
void superio_select_644(int ldn);
void outb_645(unsigned char value, int port);
void outb_646(unsigned char value, int port);
void wdt_update_timeout_647();
void superio_outb_648(int val, int reg);
void outb_649(unsigned char value, int port);
void outb_650(unsigned char value, int port);
void superio_outb_651(int val, int reg);
void outb_652(unsigned char value, int port);
void outb_653(unsigned char value, int port);
void superio_outb_654(int val, int reg);
void outb_655(unsigned char value, int port);
void outb_656(unsigned char value, int port);
void superio_exit_657();
void outb_658(unsigned char value, int port);
void outb_659(unsigned char value, int port);
void outb_660(unsigned char value, int port);
unsigned char inb_661(int port);
void set_bit_662(long nr, volatile unsigned long *addr);
int wdt_stop_663();
int superio_enter_664();
void outb_665(unsigned char value, int port);
void outb_666(unsigned char value, int port);
void outb_667(unsigned char value, int port);
void outb_668(unsigned char value, int port);
void superio_select_669(int ldn);
void outb_670(unsigned char value, int port);
void outb_671(unsigned char value, int port);
void superio_outb_672(int val, int reg);
void outb_673(unsigned char value, int port);
void outb_674(unsigned char value, int port);
void superio_outb_675(int val, int reg);
void outb_676(unsigned char value, int port);
void outb_677(unsigned char value, int port);
void superio_outb_678(int val, int reg);
void outb_679(unsigned char value, int port);
void outb_680(unsigned char value, int port);
void superio_outb_681(int val, int reg);
void outb_682(unsigned char value, int port);
void outb_683(unsigned char value, int port);
void superio_exit_684();
void outb_685(unsigned char value, int port);
void outb_686(unsigned char value, int port);
void clear_bit_687(long nr, volatile unsigned long *addr);
void clear_bit_688(long nr, volatile unsigned long *addr);
void set_bit_689(long nr, volatile unsigned long *addr);
void wdt_keepalive_690();
int constant_test_bit_691(long nr, const volatile unsigned long *addr);
int constant_test_bit_692(long nr, const volatile unsigned long *addr);
int superio_enter_693();
void outb_694(unsigned char value, int port);
void outb_695(unsigned char value, int port);
void outb_696(unsigned char value, int port);
void outb_697(unsigned char value, int port);
void superio_select_698(int ldn);
void outb_699(unsigned char value, int port);
void outb_700(unsigned char value, int port);
void wdt_update_timeout_701();
void superio_outb_702(int val, int reg);
void outb_703(unsigned char value, int port);
void outb_704(unsigned char value, int port);
void superio_outb_705(int val, int reg);
void outb_706(unsigned char value, int port);
void outb_707(unsigned char value, int port);
void superio_outb_708(int val, int reg);
void outb_709(unsigned char value, int port);
void outb_710(unsigned char value, int port);
void superio_exit_711();
void outb_712(unsigned char value, int port);
void outb_713(unsigned char value, int port);
void outb_714(unsigned char value, int port);
unsigned char inb_715(int port);
void set_bit_716(long nr, volatile unsigned long *addr);
ssize_t  wdt_write_717(struct file *file, const char *buf, size_t count, loff_t *ppos);
void clear_bit_718(long nr, volatile unsigned long *addr);
void wdt_keepalive_719();
int constant_test_bit_720(long nr, const volatile unsigned long *addr);
int constant_test_bit_721(long nr, const volatile unsigned long *addr);
int superio_enter_722();
void outb_723(unsigned char value, int port);
void outb_724(unsigned char value, int port);
void outb_725(unsigned char value, int port);
void outb_726(unsigned char value, int port);
void superio_select_727(int ldn);
void outb_728(unsigned char value, int port);
void outb_729(unsigned char value, int port);
void wdt_update_timeout_730();
void superio_outb_731(int val, int reg);
void outb_732(unsigned char value, int port);
void outb_733(unsigned char value, int port);
void superio_outb_734(int val, int reg);
void outb_735(unsigned char value, int port);
void outb_736(unsigned char value, int port);
void superio_outb_737(int val, int reg);
void outb_738(unsigned char value, int port);
void outb_739(unsigned char value, int port);
void superio_exit_740();
void outb_741(unsigned char value, int port);
void outb_742(unsigned char value, int port);
void outb_743(unsigned char value, int port);
unsigned char inb_744(int port);
void set_bit_745(long nr, volatile unsigned long *addr);
ssize_t  wdt_write_746(struct file *file, const char *buf, size_t count, loff_t *ppos);
void clear_bit_747(long nr, volatile unsigned long *addr);
void wdt_keepalive_748();
int constant_test_bit_749(long nr, const volatile unsigned long *addr);
int constant_test_bit_750(long nr, const volatile unsigned long *addr);
int superio_enter_751();
void outb_752(unsigned char value, int port);
void outb_753(unsigned char value, int port);
void outb_754(unsigned char value, int port);
void outb_755(unsigned char value, int port);
void superio_select_756(int ldn);
void outb_757(unsigned char value, int port);
void outb_758(unsigned char value, int port);
void wdt_update_timeout_759();
void superio_outb_760(int val, int reg);
void outb_761(unsigned char value, int port);
void outb_762(unsigned char value, int port);
void superio_outb_763(int val, int reg);
void outb_764(unsigned char value, int port);
void outb_765(unsigned char value, int port);
void superio_outb_766(int val, int reg);
void outb_767(unsigned char value, int port);
void outb_768(unsigned char value, int port);
void superio_exit_769();
void outb_770(unsigned char value, int port);
void outb_771(unsigned char value, int port);
void outb_772(unsigned char value, int port);
unsigned char inb_773(int port);
void set_bit_774(long nr, volatile unsigned long *addr);
int it87_wdt_init_775();
int superio_enter_776();
void outb_777(unsigned char value, int port);
void outb_778(unsigned char value, int port);
void outb_779(unsigned char value, int port);
void outb_780(unsigned char value, int port);
int superio_inw_781(int reg);
void outb_782(unsigned char value, int port);
unsigned char inb_783(int port);
void outb_784(unsigned char value, int port);
unsigned char inb_785(int port);
int superio_inb_786(int reg);
void outb_787(unsigned char value, int port);
unsigned char inb_788(int port);
void superio_exit_789();
void outb_790(unsigned char value, int port);
void outb_791(unsigned char value, int port);
int superio_enter_792();
void outb_793(unsigned char value, int port);
void outb_794(unsigned char value, int port);
void outb_795(unsigned char value, int port);
void outb_796(unsigned char value, int port);
void superio_select_797(int ldn);
void outb_798(unsigned char value, int port);
void outb_799(unsigned char value, int port);
void superio_outb_800(int val, int reg);
void outb_801(unsigned char value, int port);
void outb_802(unsigned char value, int port);
void superio_outb_803(int val, int reg);
void outb_804(unsigned char value, int port);
void outb_805(unsigned char value, int port);
void superio_select_806(int ldn);
void outb_807(unsigned char value, int port);
void outb_808(unsigned char value, int port);
int superio_inw_809(int reg);
void outb_810(unsigned char value, int port);
unsigned char inb_811(int port);
void outb_812(unsigned char value, int port);
unsigned char inb_813(int port);
void superio_outw_814(int val, int reg);
void outb_815(unsigned char value, int port);
void outb_816(unsigned char value, int port);
void outb_817(unsigned char value, int port);
void outb_818(unsigned char value, int port);
int superio_inb_819(int reg);
void outb_820(unsigned char value, int port);
unsigned char inb_821(int port);
void superio_outb_822(int val, int reg);
void outb_823(unsigned char value, int port);
void outb_824(unsigned char value, int port);
void set_bit_825(long nr, volatile unsigned long *addr);
int constant_test_bit_826(long nr, const volatile unsigned long *addr);
void superio_select_827(int ldn);
void outb_828(unsigned char value, int port);
void outb_829(unsigned char value, int port);
void superio_outw_830(int val, int reg);
void outb_831(unsigned char value, int port);
void outb_832(unsigned char value, int port);
void outb_833(unsigned char value, int port);
void outb_834(unsigned char value, int port);
void superio_outb_835(int val, int reg);
void outb_836(unsigned char value, int port);
void outb_837(unsigned char value, int port);
int superio_inb_838(int reg);
void outb_839(unsigned char value, int port);
unsigned char inb_840(int port);
void superio_outb_841(int val, int reg);
void outb_842(unsigned char value, int port);
void outb_843(unsigned char value, int port);
void superio_select_844(int ldn);
void outb_845(unsigned char value, int port);
void outb_846(unsigned char value, int port);
void superio_outb_847(int val, int reg);
void outb_848(unsigned char value, int port);
void outb_849(unsigned char value, int port);
void set_bit_850(long nr, volatile unsigned long *addr);
int wdt_round_time_851(int t);
int ldv_misc_register_7_852(struct miscdevice *misc);
void ldv_file_operations_2_853();
void * ldv_init_zalloc_854(size_t size);
void * ldv_init_zalloc_855(size_t size);
int constant_test_bit_856(long nr, const volatile unsigned long *addr);
void outb_857(unsigned char value, int port);
void outb_858(unsigned char value, int port);
void outb_859(unsigned char value, int port);
void outb_860(unsigned char value, int port);
void outb_861(unsigned char value, int port);
void outb_862(unsigned char value, int port);
void outb_863(unsigned char value, int port);
void superio_exit_864();
void outb_865(unsigned char value, int port);
void outb_866(unsigned char value, int port);
int constant_test_bit_867(long nr, const volatile unsigned long *addr);
int constant_test_bit_868(long nr, const volatile unsigned long *addr);
void superio_select_869(int ldn);
void outb_870(unsigned char value, int port);
void outb_871(unsigned char value, int port);
void superio_outb_872(int val, int reg);
void outb_873(unsigned char value, int port);
void outb_874(unsigned char value, int port);
void superio_select_875(int ldn);
void outb_876(unsigned char value, int port);
void outb_877(unsigned char value, int port);
void superio_outb_878(int val, int reg);
void outb_879(unsigned char value, int port);
void outb_880(unsigned char value, int port);
void superio_exit_881();
void outb_882(unsigned char value, int port);
void outb_883(unsigned char value, int port);
int wdt_notify_sys_884(struct notifier_block *this, unsigned long code, void *unused);
int wdt_stop_885();
int superio_enter_886();
void outb_887(unsigned char value, int port);
void outb_888(unsigned char value, int port);
void outb_889(unsigned char value, int port);
void outb_890(unsigned char value, int port);
void superio_select_891(int ldn);
void outb_892(unsigned char value, int port);
void outb_893(unsigned char value, int port);
void superio_outb_894(int val, int reg);
void outb_895(unsigned char value, int port);
void outb_896(unsigned char value, int port);
void superio_outb_897(int val, int reg);
void outb_898(unsigned char value, int port);
void outb_899(unsigned char value, int port);
void superio_outb_900(int val, int reg);
void outb_901(unsigned char value, int port);
void outb_902(unsigned char value, int port);
void superio_outb_903(int val, int reg);
void outb_904(unsigned char value, int port);
void outb_905(unsigned char value, int port);
void superio_exit_906();
void outb_907(unsigned char value, int port);
void outb_908(unsigned char value, int port);
long int wdt_ioctl_909(struct file *file, unsigned int cmd, unsigned long arg);
int wdt_set_timeout_910(int t);
int wdt_round_time_911(int t);
int constant_test_bit_912(long nr, const volatile unsigned long *addr);
int superio_enter_913();
void outb_914(unsigned char value, int port);
void outb_915(unsigned char value, int port);
void outb_916(unsigned char value, int port);
void outb_917(unsigned char value, int port);
void superio_select_918(int ldn);
void outb_919(unsigned char value, int port);
void outb_920(unsigned char value, int port);
void wdt_update_timeout_921();
void superio_outb_922(int val, int reg);
void outb_923(unsigned char value, int port);
void outb_924(unsigned char value, int port);
void superio_outb_925(int val, int reg);
void outb_926(unsigned char value, int port);
void outb_927(unsigned char value, int port);
void superio_outb_928(int val, int reg);
void outb_929(unsigned char value, int port);
void outb_930(unsigned char value, int port);
void superio_exit_931();
void outb_932(unsigned char value, int port);
void outb_933(unsigned char value, int port);
int test_and_set_bit_934(long nr, volatile unsigned long *addr);
int wdt_start_935();
int superio_enter_936();
void outb_937(unsigned char value, int port);
void outb_938(unsigned char value, int port);
void outb_939(unsigned char value, int port);
void outb_940(unsigned char value, int port);
void superio_select_941(int ldn);
void outb_942(unsigned char value, int port);
void outb_943(unsigned char value, int port);
int constant_test_bit_944(long nr, const volatile unsigned long *addr);
int constant_test_bit_945(long nr, const volatile unsigned long *addr);
void superio_outb_946(int val, int reg);
void outb_947(unsigned char value, int port);
void outb_948(unsigned char value, int port);
void superio_outb_949(int val, int reg);
void outb_950(unsigned char value, int port);
void outb_951(unsigned char value, int port);
void wdt_update_timeout_952();
void superio_outb_953(int val, int reg);
void outb_954(unsigned char value, int port);
void outb_955(unsigned char value, int port);
void superio_outb_956(int val, int reg);
void outb_957(unsigned char value, int port);
void outb_958(unsigned char value, int port);
void superio_outb_959(int val, int reg);
void outb_960(unsigned char value, int port);
void outb_961(unsigned char value, int port);
void superio_exit_962();
void outb_963(unsigned char value, int port);
void outb_964(unsigned char value, int port);
void clear_bit_965(long nr, volatile unsigned long *addr);
int constant_test_bit_966(long nr, const volatile unsigned long *addr);
int wdt_stop_967();
int superio_enter_968();
void outb_969(unsigned char value, int port);
void outb_970(unsigned char value, int port);
void outb_971(unsigned char value, int port);
void outb_972(unsigned char value, int port);
void superio_select_973(int ldn);
void outb_974(unsigned char value, int port);
void outb_975(unsigned char value, int port);
void superio_outb_976(int val, int reg);
void outb_977(unsigned char value, int port);
void outb_978(unsigned char value, int port);
void superio_outb_979(int val, int reg);
void outb_980(unsigned char value, int port);
void outb_981(unsigned char value, int port);
void superio_outb_982(int val, int reg);
void outb_983(unsigned char value, int port);
void outb_984(unsigned char value, int port);
void superio_outb_985(int val, int reg);
void outb_986(unsigned char value, int port);
void outb_987(unsigned char value, int port);
void superio_exit_988();
void outb_989(unsigned char value, int port);
void outb_990(unsigned char value, int port);
void clear_bit_991(long nr, volatile unsigned long *addr);
void wdt_keepalive_992();
int constant_test_bit_993(long nr, const volatile unsigned long *addr);
int constant_test_bit_994(long nr, const volatile unsigned long *addr);
int superio_enter_995();
void outb_996(unsigned char value, int port);
void outb_997(unsigned char value, int port);
void outb_998(unsigned char value, int port);
void outb_999(unsigned char value, int port);
void superio_select_1000(int ldn);
void outb_1001(unsigned char value, int port);
void outb_1002(unsigned char value, int port);
void wdt_update_timeout_1003();
void superio_outb_1004(int val, int reg);
void outb_1005(unsigned char value, int port);
void outb_1006(unsigned char value, int port);
void superio_outb_1007(int val, int reg);
void outb_1008(unsigned char value, int port);
void outb_1009(unsigned char value, int port);
void superio_outb_1010(int val, int reg);
void outb_1011(unsigned char value, int port);
void outb_1012(unsigned char value, int port);
void superio_exit_1013();
void outb_1014(unsigned char value, int port);
void outb_1015(unsigned char value, int port);
void outb_1016(unsigned char value, int port);
unsigned char inb_1017(int port);
void set_bit_1018(long nr, volatile unsigned long *addr);
int wdt_get_status_1019(int *status);
int superio_enter_1020();
void outb_1021(unsigned char value, int port);
void outb_1022(unsigned char value, int port);
void outb_1023(unsigned char value, int port);
void outb_1024(unsigned char value, int port);
void superio_select_1025(int ldn);
void outb_1026(unsigned char value, int port);
void outb_1027(unsigned char value, int port);
int superio_inb_1028(int reg);
void outb_1029(unsigned char value, int port);
unsigned char inb_1030(int port);
void superio_outb_1031(int val, int reg);
void outb_1032(unsigned char value, int port);
void outb_1033(unsigned char value, int port);
void clear_bit_1034(long nr, volatile unsigned long *addr);
void superio_exit_1035();
void outb_1036(unsigned char value, int port);
void outb_1037(unsigned char value, int port);
int test_and_clear_bit_1038(long nr, volatile unsigned long *addr);
int constant_test_bit_1039(long nr, const volatile unsigned long *addr);
unsigned long int copy_to_user_1040(void *to, const void *from, unsigned long n);
long int ldv__builtin_expect_1041(long exp, long c);
int wdt_open_1042(struct inode *inode, struct file *file);
int test_and_set_bit_1043(long nr, volatile unsigned long *addr);
int test_and_set_bit_1044(long nr, volatile unsigned long *addr);
int test_and_set_bit_1045(long nr, volatile unsigned long *addr);
void ldv___module_get_5_1046(struct module *ldv_func_arg1);
void ldv_module_get_1047(struct module *module);
int wdt_start_1048();
int superio_enter_1049();
void outb_1050(unsigned char value, int port);
void outb_1051(unsigned char value, int port);
void outb_1052(unsigned char value, int port);
void outb_1053(unsigned char value, int port);
void superio_select_1054(int ldn);
void outb_1055(unsigned char value, int port);
void outb_1056(unsigned char value, int port);
int constant_test_bit_1057(long nr, const volatile unsigned long *addr);
int constant_test_bit_1058(long nr, const volatile unsigned long *addr);
void superio_outb_1059(int val, int reg);
void outb_1060(unsigned char value, int port);
void outb_1061(unsigned char value, int port);
void superio_outb_1062(int val, int reg);
void outb_1063(unsigned char value, int port);
void outb_1064(unsigned char value, int port);
void wdt_update_timeout_1065();
void superio_outb_1066(int val, int reg);
void outb_1067(unsigned char value, int port);
void outb_1068(unsigned char value, int port);
void superio_outb_1069(int val, int reg);
void outb_1070(unsigned char value, int port);
void outb_1071(unsigned char value, int port);
void superio_outb_1072(int val, int reg);
void outb_1073(unsigned char value, int port);
void outb_1074(unsigned char value, int port);
void superio_exit_1075();
void outb_1076(unsigned char value, int port);
void outb_1077(unsigned char value, int port);
int ldv_nonseekable_open_6_1078(struct inode *ldv_func_arg1, struct file *ldv_func_arg2);
void clear_bit_1079(long nr, volatile unsigned long *addr);
void clear_bit_1080(long nr, volatile unsigned long *addr);
void clear_bit_1081(long nr, volatile unsigned long *addr);
int wdt_release_1082(struct inode *inode, struct file *file);
int constant_test_bit_1083(long nr, const volatile unsigned long *addr);
int test_and_clear_bit_1084(long nr, volatile unsigned long *addr);
void wdt_keepalive_1085();
int constant_test_bit_1086(long nr, const volatile unsigned long *addr);
int constant_test_bit_1087(long nr, const volatile unsigned long *addr);
int superio_enter_1088();
void outb_1089(unsigned char value, int port);
void outb_1090(unsigned char value, int port);
void outb_1091(unsigned char value, int port);
void outb_1092(unsigned char value, int port);
void superio_select_1093(int ldn);
void outb_1094(unsigned char value, int port);
void outb_1095(unsigned char value, int port);
void wdt_update_timeout_1096();
void superio_outb_1097(int val, int reg);
void outb_1098(unsigned char value, int port);
void outb_1099(unsigned char value, int port);
void superio_outb_1100(int val, int reg);
void outb_1101(unsigned char value, int port);
void outb_1102(unsigned char value, int port);
void superio_outb_1103(int val, int reg);
void outb_1104(unsigned char value, int port);
void outb_1105(unsigned char value, int port);
void superio_exit_1106();
void outb_1107(unsigned char value, int port);
void outb_1108(unsigned char value, int port);
void outb_1109(unsigned char value, int port);
unsigned char inb_1110(int port);
void set_bit_1111(long nr, volatile unsigned long *addr);
int wdt_stop_1112();
int superio_enter_1113();
void outb_1114(unsigned char value, int port);
void outb_1115(unsigned char value, int port);
void outb_1116(unsigned char value, int port);
void outb_1117(unsigned char value, int port);
void superio_select_1118(int ldn);
void outb_1119(unsigned char value, int port);
void outb_1120(unsigned char value, int port);
void superio_outb_1121(int val, int reg);
void outb_1122(unsigned char value, int port);
void outb_1123(unsigned char value, int port);
void superio_outb_1124(int val, int reg);
void outb_1125(unsigned char value, int port);
void outb_1126(unsigned char value, int port);
void superio_outb_1127(int val, int reg);
void outb_1128(unsigned char value, int port);
void outb_1129(unsigned char value, int port);
void superio_outb_1130(int val, int reg);
void outb_1131(unsigned char value, int port);
void outb_1132(unsigned char value, int port);
void superio_exit_1133();
void outb_1134(unsigned char value, int port);
void outb_1135(unsigned char value, int port);
void clear_bit_1136(long nr, volatile unsigned long *addr);
void clear_bit_1137(long nr, volatile unsigned long *addr);
void set_bit_1138(long nr, volatile unsigned long *addr);
void wdt_keepalive_1139();
int constant_test_bit_1140(long nr, const volatile unsigned long *addr);
int constant_test_bit_1141(long nr, const volatile unsigned long *addr);
int superio_enter_1142();
void outb_1143(unsigned char value, int port);
void outb_1144(unsigned char value, int port);
void outb_1145(unsigned char value, int port);
void outb_1146(unsigned char value, int port);
void superio_select_1147(int ldn);
void outb_1148(unsigned char value, int port);
void outb_1149(unsigned char value, int port);
void wdt_update_timeout_1150();
void superio_outb_1151(int val, int reg);
void outb_1152(unsigned char value, int port);
void outb_1153(unsigned char value, int port);
void superio_outb_1154(int val, int reg);
void outb_1155(unsigned char value, int port);
void outb_1156(unsigned char value, int port);
void superio_outb_1157(int val, int reg);
void outb_1158(unsigned char value, int port);
void outb_1159(unsigned char value, int port);
void superio_exit_1160();
void outb_1161(unsigned char value, int port);
void outb_1162(unsigned char value, int port);
void outb_1163(unsigned char value, int port);
unsigned char inb_1164(int port);
void set_bit_1165(long nr, volatile unsigned long *addr);
ssize_t  wdt_write_1166(struct file *file, const char *buf, size_t count, loff_t *ppos);
void clear_bit_1167(long nr, volatile unsigned long *addr);
void wdt_keepalive_1168();
int constant_test_bit_1169(long nr, const volatile unsigned long *addr);
int constant_test_bit_1170(long nr, const volatile unsigned long *addr);
int superio_enter_1171();
void outb_1172(unsigned char value, int port);
void outb_1173(unsigned char value, int port);
void outb_1174(unsigned char value, int port);
void outb_1175(unsigned char value, int port);
void superio_select_1176(int ldn);
void outb_1177(unsigned char value, int port);
void outb_1178(unsigned char value, int port);
void wdt_update_timeout_1179();
void superio_outb_1180(int val, int reg);
void outb_1181(unsigned char value, int port);
void outb_1182(unsigned char value, int port);
void superio_outb_1183(int val, int reg);
void outb_1184(unsigned char value, int port);
void outb_1185(unsigned char value, int port);
void superio_outb_1186(int val, int reg);
void outb_1187(unsigned char value, int port);
void outb_1188(unsigned char value, int port);
void superio_exit_1189();
void outb_1190(unsigned char value, int port);
void outb_1191(unsigned char value, int port);
void outb_1192(unsigned char value, int port);
unsigned char inb_1193(int port);
void set_bit_1194(long nr, volatile unsigned long *addr);
ssize_t  wdt_write_1195(struct file *file, const char *buf, size_t count, loff_t *ppos);
void clear_bit_1196(long nr, volatile unsigned long *addr);
void wdt_keepalive_1197();
int constant_test_bit_1198(long nr, const volatile unsigned long *addr);
int constant_test_bit_1199(long nr, const volatile unsigned long *addr);
int superio_enter_1200();
void outb_1201(unsigned char value, int port);
void outb_1202(unsigned char value, int port);
void outb_1203(unsigned char value, int port);
void outb_1204(unsigned char value, int port);
void superio_select_1205(int ldn);
void outb_1206(unsigned char value, int port);
void outb_1207(unsigned char value, int port);
void wdt_update_timeout_1208();
void superio_outb_1209(int val, int reg);
void outb_1210(unsigned char value, int port);
void outb_1211(unsigned char value, int port);
void superio_outb_1212(int val, int reg);
void outb_1213(unsigned char value, int port);
void outb_1214(unsigned char value, int port);
void superio_outb_1215(int val, int reg);
void outb_1216(unsigned char value, int port);
void outb_1217(unsigned char value, int port);
void superio_exit_1218();
void outb_1219(unsigned char value, int port);
void outb_1220(unsigned char value, int port);
void outb_1221(unsigned char value, int port);
unsigned char inb_1222(int port);
void set_bit_1223(long nr, volatile unsigned long *addr);
int it87_wdt_init_1224();
int superio_enter_1225();
void outb_1226(unsigned char value, int port);
void outb_1227(unsigned char value, int port);
void outb_1228(unsigned char value, int port);
void outb_1229(unsigned char value, int port);
int superio_inw_1230(int reg);
void outb_1231(unsigned char value, int port);
unsigned char inb_1232(int port);
void outb_1233(unsigned char value, int port);
unsigned char inb_1234(int port);
int superio_inb_1235(int reg);
void outb_1236(unsigned char value, int port);
unsigned char inb_1237(int port);
void superio_exit_1238();
void outb_1239(unsigned char value, int port);
void outb_1240(unsigned char value, int port);
int superio_enter_1241();
void outb_1242(unsigned char value, int port);
void outb_1243(unsigned char value, int port);
void outb_1244(unsigned char value, int port);
void outb_1245(unsigned char value, int port);
void superio_select_1246(int ldn);
void outb_1247(unsigned char value, int port);
void outb_1248(unsigned char value, int port);
void superio_outb_1249(int val, int reg);
void outb_1250(unsigned char value, int port);
void outb_1251(unsigned char value, int port);
void superio_outb_1252(int val, int reg);
void outb_1253(unsigned char value, int port);
void outb_1254(unsigned char value, int port);
void superio_select_1255(int ldn);
void outb_1256(unsigned char value, int port);
void outb_1257(unsigned char value, int port);
int superio_inw_1258(int reg);
void outb_1259(unsigned char value, int port);
unsigned char inb_1260(int port);
void outb_1261(unsigned char value, int port);
unsigned char inb_1262(int port);
void superio_outw_1263(int val, int reg);
void outb_1264(unsigned char value, int port);
void outb_1265(unsigned char value, int port);
void outb_1266(unsigned char value, int port);
void outb_1267(unsigned char value, int port);
int superio_inb_1268(int reg);
void outb_1269(unsigned char value, int port);
unsigned char inb_1270(int port);
void superio_outb_1271(int val, int reg);
void outb_1272(unsigned char value, int port);
void outb_1273(unsigned char value, int port);
void set_bit_1274(long nr, volatile unsigned long *addr);
int constant_test_bit_1275(long nr, const volatile unsigned long *addr);
void superio_select_1276(int ldn);
void outb_1277(unsigned char value, int port);
void outb_1278(unsigned char value, int port);
void superio_outw_1279(int val, int reg);
void outb_1280(unsigned char value, int port);
void outb_1281(unsigned char value, int port);
void outb_1282(unsigned char value, int port);
void outb_1283(unsigned char value, int port);
void superio_outb_1284(int val, int reg);
void outb_1285(unsigned char value, int port);
void outb_1286(unsigned char value, int port);
int superio_inb_1287(int reg);
void outb_1288(unsigned char value, int port);
unsigned char inb_1289(int port);
void superio_outb_1290(int val, int reg);
void outb_1291(unsigned char value, int port);
void outb_1292(unsigned char value, int port);
void superio_select_1293(int ldn);
void outb_1294(unsigned char value, int port);
void outb_1295(unsigned char value, int port);
void superio_outb_1296(int val, int reg);
void outb_1297(unsigned char value, int port);
void outb_1298(unsigned char value, int port);
void set_bit_1299(long nr, volatile unsigned long *addr);
int wdt_round_time_1300(int t);
int ldv_misc_register_7_1301(struct miscdevice *misc);
void ldv_file_operations_2_1302();
void * ldv_init_zalloc_1303(size_t size);
void * ldv_init_zalloc_1304(size_t size);
int constant_test_bit_1305(long nr, const volatile unsigned long *addr);
void outb_1306(unsigned char value, int port);
void outb_1307(unsigned char value, int port);
void outb_1308(unsigned char value, int port);
void outb_1309(unsigned char value, int port);
void outb_1310(unsigned char value, int port);
void outb_1311(unsigned char value, int port);
void outb_1312(unsigned char value, int port);
void superio_exit_1313();
void outb_1314(unsigned char value, int port);
void outb_1315(unsigned char value, int port);
int constant_test_bit_1316(long nr, const volatile unsigned long *addr);
int constant_test_bit_1317(long nr, const volatile unsigned long *addr);
void superio_select_1318(int ldn);
void outb_1319(unsigned char value, int port);
void outb_1320(unsigned char value, int port);
void superio_outb_1321(int val, int reg);
void outb_1322(unsigned char value, int port);
void outb_1323(unsigned char value, int port);
void superio_select_1324(int ldn);
void outb_1325(unsigned char value, int port);
void outb_1326(unsigned char value, int port);
void superio_outb_1327(int val, int reg);
void outb_1328(unsigned char value, int port);
void outb_1329(unsigned char value, int port);
void superio_exit_1330();
void outb_1331(unsigned char value, int port);
void outb_1332(unsigned char value, int port);
int wdt_notify_sys_1333(struct notifier_block *this, unsigned long code, void *unused);
int wdt_stop_1334();
int superio_enter_1335();
void outb_1336(unsigned char value, int port);
void outb_1337(unsigned char value, int port);
void outb_1338(unsigned char value, int port);
void outb_1339(unsigned char value, int port);
void superio_select_1340(int ldn);
void outb_1341(unsigned char value, int port);
void outb_1342(unsigned char value, int port);
void superio_outb_1343(int val, int reg);
void outb_1344(unsigned char value, int port);
void outb_1345(unsigned char value, int port);
void superio_outb_1346(int val, int reg);
void outb_1347(unsigned char value, int port);
void outb_1348(unsigned char value, int port);
void superio_outb_1349(int val, int reg);
void outb_1350(unsigned char value, int port);
void outb_1351(unsigned char value, int port);
void superio_outb_1352(int val, int reg);
void outb_1353(unsigned char value, int port);
void outb_1354(unsigned char value, int port);
void superio_exit_1355();
void outb_1356(unsigned char value, int port);
void outb_1357(unsigned char value, int port);
long int wdt_ioctl_1358(struct file *file, unsigned int cmd, unsigned long arg);
int wdt_set_timeout_1359(int t);
int wdt_round_time_1360(int t);
int constant_test_bit_1361(long nr, const volatile unsigned long *addr);
int superio_enter_1362();
void outb_1363(unsigned char value, int port);
void outb_1364(unsigned char value, int port);
void outb_1365(unsigned char value, int port);
void outb_1366(unsigned char value, int port);
void superio_select_1367(int ldn);
void outb_1368(unsigned char value, int port);
void outb_1369(unsigned char value, int port);
void wdt_update_timeout_1370();
void superio_outb_1371(int val, int reg);
void outb_1372(unsigned char value, int port);
void outb_1373(unsigned char value, int port);
void superio_outb_1374(int val, int reg);
void outb_1375(unsigned char value, int port);
void outb_1376(unsigned char value, int port);
void superio_outb_1377(int val, int reg);
void outb_1378(unsigned char value, int port);
void outb_1379(unsigned char value, int port);
void superio_exit_1380();
void outb_1381(unsigned char value, int port);
void outb_1382(unsigned char value, int port);
int test_and_set_bit_1383(long nr, volatile unsigned long *addr);
int wdt_start_1384();
int superio_enter_1385();
void outb_1386(unsigned char value, int port);
void outb_1387(unsigned char value, int port);
void outb_1388(unsigned char value, int port);
void outb_1389(unsigned char value, int port);
void superio_select_1390(int ldn);
void outb_1391(unsigned char value, int port);
void outb_1392(unsigned char value, int port);
int constant_test_bit_1393(long nr, const volatile unsigned long *addr);
int constant_test_bit_1394(long nr, const volatile unsigned long *addr);
void superio_outb_1395(int val, int reg);
void outb_1396(unsigned char value, int port);
void outb_1397(unsigned char value, int port);
void superio_outb_1398(int val, int reg);
void outb_1399(unsigned char value, int port);
void outb_1400(unsigned char value, int port);
void wdt_update_timeout_1401();
void superio_outb_1402(int val, int reg);
void outb_1403(unsigned char value, int port);
void outb_1404(unsigned char value, int port);
void superio_outb_1405(int val, int reg);
void outb_1406(unsigned char value, int port);
void outb_1407(unsigned char value, int port);
void superio_outb_1408(int val, int reg);
void outb_1409(unsigned char value, int port);
void outb_1410(unsigned char value, int port);
void superio_exit_1411();
void outb_1412(unsigned char value, int port);
void outb_1413(unsigned char value, int port);
void clear_bit_1414(long nr, volatile unsigned long *addr);
int constant_test_bit_1415(long nr, const volatile unsigned long *addr);
int wdt_stop_1416();
int superio_enter_1417();
void outb_1418(unsigned char value, int port);
void outb_1419(unsigned char value, int port);
void outb_1420(unsigned char value, int port);
void outb_1421(unsigned char value, int port);
void superio_select_1422(int ldn);
void outb_1423(unsigned char value, int port);
void outb_1424(unsigned char value, int port);
void superio_outb_1425(int val, int reg);
void outb_1426(unsigned char value, int port);
void outb_1427(unsigned char value, int port);
void superio_outb_1428(int val, int reg);
void outb_1429(unsigned char value, int port);
void outb_1430(unsigned char value, int port);
void superio_outb_1431(int val, int reg);
void outb_1432(unsigned char value, int port);
void outb_1433(unsigned char value, int port);
void superio_outb_1434(int val, int reg);
void outb_1435(unsigned char value, int port);
void outb_1436(unsigned char value, int port);
void superio_exit_1437();
void outb_1438(unsigned char value, int port);
void outb_1439(unsigned char value, int port);
void clear_bit_1440(long nr, volatile unsigned long *addr);
void wdt_keepalive_1441();
int constant_test_bit_1442(long nr, const volatile unsigned long *addr);
int constant_test_bit_1443(long nr, const volatile unsigned long *addr);
int superio_enter_1444();
void outb_1445(unsigned char value, int port);
void outb_1446(unsigned char value, int port);
void outb_1447(unsigned char value, int port);
void outb_1448(unsigned char value, int port);
void superio_select_1449(int ldn);
void outb_1450(unsigned char value, int port);
void outb_1451(unsigned char value, int port);
void wdt_update_timeout_1452();
void superio_outb_1453(int val, int reg);
void outb_1454(unsigned char value, int port);
void outb_1455(unsigned char value, int port);
void superio_outb_1456(int val, int reg);
void outb_1457(unsigned char value, int port);
void outb_1458(unsigned char value, int port);
void superio_outb_1459(int val, int reg);
void outb_1460(unsigned char value, int port);
void outb_1461(unsigned char value, int port);
void superio_exit_1462();
void outb_1463(unsigned char value, int port);
void outb_1464(unsigned char value, int port);
void outb_1465(unsigned char value, int port);
unsigned char inb_1466(int port);
void set_bit_1467(long nr, volatile unsigned long *addr);
int wdt_get_status_1468(int *status);
int superio_enter_1469();
void outb_1470(unsigned char value, int port);
void outb_1471(unsigned char value, int port);
void outb_1472(unsigned char value, int port);
void outb_1473(unsigned char value, int port);
void superio_select_1474(int ldn);
void outb_1475(unsigned char value, int port);
void outb_1476(unsigned char value, int port);
int superio_inb_1477(int reg);
void outb_1478(unsigned char value, int port);
unsigned char inb_1479(int port);
void superio_outb_1480(int val, int reg);
void outb_1481(unsigned char value, int port);
void outb_1482(unsigned char value, int port);
void clear_bit_1483(long nr, volatile unsigned long *addr);
void superio_exit_1484();
void outb_1485(unsigned char value, int port);
void outb_1486(unsigned char value, int port);
int test_and_clear_bit_1487(long nr, volatile unsigned long *addr);
int constant_test_bit_1488(long nr, const volatile unsigned long *addr);
unsigned long int copy_to_user_1489(void *to, const void *from, unsigned long n);
long int ldv__builtin_expect_1490(long exp, long c);
int wdt_open_1491(struct inode *inode, struct file *file);
int test_and_set_bit_1492(long nr, volatile unsigned long *addr);
int test_and_set_bit_1493(long nr, volatile unsigned long *addr);
int test_and_set_bit_1494(long nr, volatile unsigned long *addr);
void ldv___module_get_5_1495(struct module *ldv_func_arg1);
void ldv_module_get_1496(struct module *module);
int wdt_start_1497();
int superio_enter_1498();
void outb_1499(unsigned char value, int port);
void outb_1500(unsigned char value, int port);
void outb_1501(unsigned char value, int port);
void outb_1502(unsigned char value, int port);
void superio_select_1503(int ldn);
void outb_1504(unsigned char value, int port);
void outb_1505(unsigned char value, int port);
int constant_test_bit_1506(long nr, const volatile unsigned long *addr);
int constant_test_bit_1507(long nr, const volatile unsigned long *addr);
void superio_outb_1508(int val, int reg);
void outb_1509(unsigned char value, int port);
void outb_1510(unsigned char value, int port);
void superio_outb_1511(int val, int reg);
void outb_1512(unsigned char value, int port);
void outb_1513(unsigned char value, int port);
void wdt_update_timeout_1514();
void superio_outb_1515(int val, int reg);
void outb_1516(unsigned char value, int port);
void outb_1517(unsigned char value, int port);
void superio_outb_1518(int val, int reg);
void outb_1519(unsigned char value, int port);
void outb_1520(unsigned char value, int port);
void superio_outb_1521(int val, int reg);
void outb_1522(unsigned char value, int port);
void outb_1523(unsigned char value, int port);
void superio_exit_1524();
void outb_1525(unsigned char value, int port);
void outb_1526(unsigned char value, int port);
int ldv_nonseekable_open_6_1527(struct inode *ldv_func_arg1, struct file *ldv_func_arg2);
void clear_bit_1528(long nr, volatile unsigned long *addr);
void clear_bit_1529(long nr, volatile unsigned long *addr);
void clear_bit_1530(long nr, volatile unsigned long *addr);
int wdt_release_1531(struct inode *inode, struct file *file);
int constant_test_bit_1532(long nr, const volatile unsigned long *addr);
int test_and_clear_bit_1533(long nr, volatile unsigned long *addr);
void wdt_keepalive_1534();
int constant_test_bit_1535(long nr, const volatile unsigned long *addr);
int constant_test_bit_1536(long nr, const volatile unsigned long *addr);
int superio_enter_1537();
void outb_1538(unsigned char value, int port);
void outb_1539(unsigned char value, int port);
void outb_1540(unsigned char value, int port);
void outb_1541(unsigned char value, int port);
void superio_select_1542(int ldn);
void outb_1543(unsigned char value, int port);
void outb_1544(unsigned char value, int port);
void wdt_update_timeout_1545();
void superio_outb_1546(int val, int reg);
void outb_1547(unsigned char value, int port);
void outb_1548(unsigned char value, int port);
void superio_outb_1549(int val, int reg);
void outb_1550(unsigned char value, int port);
void outb_1551(unsigned char value, int port);
void superio_outb_1552(int val, int reg);
void outb_1553(unsigned char value, int port);
void outb_1554(unsigned char value, int port);
void superio_exit_1555();
void outb_1556(unsigned char value, int port);
void outb_1557(unsigned char value, int port);
void outb_1558(unsigned char value, int port);
unsigned char inb_1559(int port);
void set_bit_1560(long nr, volatile unsigned long *addr);
int wdt_stop_1561();
int superio_enter_1562();
void outb_1563(unsigned char value, int port);
void outb_1564(unsigned char value, int port);
void outb_1565(unsigned char value, int port);
void outb_1566(unsigned char value, int port);
void superio_select_1567(int ldn);
void outb_1568(unsigned char value, int port);
void outb_1569(unsigned char value, int port);
void superio_outb_1570(int val, int reg);
void outb_1571(unsigned char value, int port);
void outb_1572(unsigned char value, int port);
void superio_outb_1573(int val, int reg);
void outb_1574(unsigned char value, int port);
void outb_1575(unsigned char value, int port);
void superio_outb_1576(int val, int reg);
void outb_1577(unsigned char value, int port);
void outb_1578(unsigned char value, int port);
void superio_outb_1579(int val, int reg);
void outb_1580(unsigned char value, int port);
void outb_1581(unsigned char value, int port);
void superio_exit_1582();
void outb_1583(unsigned char value, int port);
void outb_1584(unsigned char value, int port);
void clear_bit_1585(long nr, volatile unsigned long *addr);
void clear_bit_1586(long nr, volatile unsigned long *addr);
void set_bit_1587(long nr, volatile unsigned long *addr);
void wdt_keepalive_1588();
int constant_test_bit_1589(long nr, const volatile unsigned long *addr);
int constant_test_bit_1590(long nr, const volatile unsigned long *addr);
int superio_enter_1591();
void outb_1592(unsigned char value, int port);
void outb_1593(unsigned char value, int port);
void outb_1594(unsigned char value, int port);
void outb_1595(unsigned char value, int port);
void superio_select_1596(int ldn);
void outb_1597(unsigned char value, int port);
void outb_1598(unsigned char value, int port);
void wdt_update_timeout_1599();
void superio_outb_1600(int val, int reg);
void outb_1601(unsigned char value, int port);
void outb_1602(unsigned char value, int port);
void superio_outb_1603(int val, int reg);
void outb_1604(unsigned char value, int port);
void outb_1605(unsigned char value, int port);
void superio_outb_1606(int val, int reg);
void outb_1607(unsigned char value, int port);
void outb_1608(unsigned char value, int port);
void superio_exit_1609();
void outb_1610(unsigned char value, int port);
void outb_1611(unsigned char value, int port);
void outb_1612(unsigned char value, int port);
unsigned char inb_1613(int port);
void set_bit_1614(long nr, volatile unsigned long *addr);
ssize_t  wdt_write_1615(struct file *file, const char *buf, size_t count, loff_t *ppos);
void clear_bit_1616(long nr, volatile unsigned long *addr);
void wdt_keepalive_1617();
int constant_test_bit_1618(long nr, const volatile unsigned long *addr);
int constant_test_bit_1619(long nr, const volatile unsigned long *addr);
int superio_enter_1620();
void outb_1621(unsigned char value, int port);
void outb_1622(unsigned char value, int port);
void outb_1623(unsigned char value, int port);
void outb_1624(unsigned char value, int port);
void superio_select_1625(int ldn);
void outb_1626(unsigned char value, int port);
void outb_1627(unsigned char value, int port);
void wdt_update_timeout_1628();
void superio_outb_1629(int val, int reg);
void outb_1630(unsigned char value, int port);
void outb_1631(unsigned char value, int port);
void superio_outb_1632(int val, int reg);
void outb_1633(unsigned char value, int port);
void outb_1634(unsigned char value, int port);
void superio_outb_1635(int val, int reg);
void outb_1636(unsigned char value, int port);
void outb_1637(unsigned char value, int port);
void superio_exit_1638();
void outb_1639(unsigned char value, int port);
void outb_1640(unsigned char value, int port);
void outb_1641(unsigned char value, int port);
unsigned char inb_1642(int port);
void set_bit_1643(long nr, volatile unsigned long *addr);
ssize_t  wdt_write_1644(struct file *file, const char *buf, size_t count, loff_t *ppos);
void clear_bit_1645(long nr, volatile unsigned long *addr);
void wdt_keepalive_1646();
int constant_test_bit_1647(long nr, const volatile unsigned long *addr);
int constant_test_bit_1648(long nr, const volatile unsigned long *addr);
int superio_enter_1649();
void outb_1650(unsigned char value, int port);
void outb_1651(unsigned char value, int port);
void outb_1652(unsigned char value, int port);
void outb_1653(unsigned char value, int port);
void superio_select_1654(int ldn);
void outb_1655(unsigned char value, int port);
void outb_1656(unsigned char value, int port);
void wdt_update_timeout_1657();
void superio_outb_1658(int val, int reg);
void outb_1659(unsigned char value, int port);
void outb_1660(unsigned char value, int port);
void superio_outb_1661(int val, int reg);
void outb_1662(unsigned char value, int port);
void outb_1663(unsigned char value, int port);
void superio_outb_1664(int val, int reg);
void outb_1665(unsigned char value, int port);
void outb_1666(unsigned char value, int port);
void superio_exit_1667();
void outb_1668(unsigned char value, int port);
void outb_1669(unsigned char value, int port);
void outb_1670(unsigned char value, int port);
unsigned char inb_1671(int port);
void set_bit_1672(long nr, volatile unsigned long *addr);
int it87_wdt_init_1673();
int superio_enter_1674();
void outb_1675(unsigned char value, int port);
void outb_1676(unsigned char value, int port);
void outb_1677(unsigned char value, int port);
void outb_1678(unsigned char value, int port);
int superio_inw_1679(int reg);
void outb_1680(unsigned char value, int port);
unsigned char inb_1681(int port);
void outb_1682(unsigned char value, int port);
unsigned char inb_1683(int port);
int superio_inb_1684(int reg);
void outb_1685(unsigned char value, int port);
unsigned char inb_1686(int port);
void superio_exit_1687();
void outb_1688(unsigned char value, int port);
void outb_1689(unsigned char value, int port);
int superio_enter_1690();
void outb_1691(unsigned char value, int port);
void outb_1692(unsigned char value, int port);
void outb_1693(unsigned char value, int port);
void outb_1694(unsigned char value, int port);
void superio_select_1695(int ldn);
void outb_1696(unsigned char value, int port);
void outb_1697(unsigned char value, int port);
void superio_outb_1698(int val, int reg);
void outb_1699(unsigned char value, int port);
void outb_1700(unsigned char value, int port);
void superio_outb_1701(int val, int reg);
void outb_1702(unsigned char value, int port);
void outb_1703(unsigned char value, int port);
void superio_select_1704(int ldn);
void outb_1705(unsigned char value, int port);
void outb_1706(unsigned char value, int port);
int superio_inw_1707(int reg);
void outb_1708(unsigned char value, int port);
unsigned char inb_1709(int port);
void outb_1710(unsigned char value, int port);
unsigned char inb_1711(int port);
void superio_outw_1712(int val, int reg);
void outb_1713(unsigned char value, int port);
void outb_1714(unsigned char value, int port);
void outb_1715(unsigned char value, int port);
void outb_1716(unsigned char value, int port);
int superio_inb_1717(int reg);
void outb_1718(unsigned char value, int port);
unsigned char inb_1719(int port);
void superio_outb_1720(int val, int reg);
void outb_1721(unsigned char value, int port);
void outb_1722(unsigned char value, int port);
void set_bit_1723(long nr, volatile unsigned long *addr);
int constant_test_bit_1724(long nr, const volatile unsigned long *addr);
void superio_select_1725(int ldn);
void outb_1726(unsigned char value, int port);
void outb_1727(unsigned char value, int port);
void superio_outw_1728(int val, int reg);
void outb_1729(unsigned char value, int port);
void outb_1730(unsigned char value, int port);
void outb_1731(unsigned char value, int port);
void outb_1732(unsigned char value, int port);
void superio_outb_1733(int val, int reg);
void outb_1734(unsigned char value, int port);
void outb_1735(unsigned char value, int port);
int superio_inb_1736(int reg);
void outb_1737(unsigned char value, int port);
unsigned char inb_1738(int port);
void superio_outb_1739(int val, int reg);
void outb_1740(unsigned char value, int port);
void outb_1741(unsigned char value, int port);
void superio_select_1742(int ldn);
void outb_1743(unsigned char value, int port);
void outb_1744(unsigned char value, int port);
void superio_outb_1745(int val, int reg);
void outb_1746(unsigned char value, int port);
void outb_1747(unsigned char value, int port);
void set_bit_1748(long nr, volatile unsigned long *addr);
int wdt_round_time_1749(int t);
int ldv_misc_register_7_1750(struct miscdevice *misc);
void ldv_file_operations_2_1751();
void * ldv_init_zalloc_1752(size_t size);
void * ldv_init_zalloc_1753(size_t size);
int constant_test_bit_1754(long nr, const volatile unsigned long *addr);
void outb_1755(unsigned char value, int port);
void outb_1756(unsigned char value, int port);
void outb_1757(unsigned char value, int port);
void outb_1758(unsigned char value, int port);
void outb_1759(unsigned char value, int port);
void outb_1760(unsigned char value, int port);
void outb_1761(unsigned char value, int port);
void superio_exit_1762();
void outb_1763(unsigned char value, int port);
void outb_1764(unsigned char value, int port);
int constant_test_bit_1765(long nr, const volatile unsigned long *addr);
int constant_test_bit_1766(long nr, const volatile unsigned long *addr);
void superio_select_1767(int ldn);
void outb_1768(unsigned char value, int port);
void outb_1769(unsigned char value, int port);
void superio_outb_1770(int val, int reg);
void outb_1771(unsigned char value, int port);
void outb_1772(unsigned char value, int port);
void superio_select_1773(int ldn);
void outb_1774(unsigned char value, int port);
void outb_1775(unsigned char value, int port);
void superio_outb_1776(int val, int reg);
void outb_1777(unsigned char value, int port);
void outb_1778(unsigned char value, int port);
void superio_exit_1779();
void outb_1780(unsigned char value, int port);
void outb_1781(unsigned char value, int port);
int wdt_notify_sys_1782(struct notifier_block *this, unsigned long code, void *unused);
int wdt_stop_1783();
int superio_enter_1784();
void outb_1785(unsigned char value, int port);
void outb_1786(unsigned char value, int port);
void outb_1787(unsigned char value, int port);
void outb_1788(unsigned char value, int port);
void superio_select_1789(int ldn);
void outb_1790(unsigned char value, int port);
void outb_1791(unsigned char value, int port);
void superio_outb_1792(int val, int reg);
void outb_1793(unsigned char value, int port);
void outb_1794(unsigned char value, int port);
void superio_outb_1795(int val, int reg);
void outb_1796(unsigned char value, int port);
void outb_1797(unsigned char value, int port);
void superio_outb_1798(int val, int reg);
void outb_1799(unsigned char value, int port);
void outb_1800(unsigned char value, int port);
void superio_outb_1801(int val, int reg);
void outb_1802(unsigned char value, int port);
void outb_1803(unsigned char value, int port);
void superio_exit_1804();
void outb_1805(unsigned char value, int port);
void outb_1806(unsigned char value, int port);
int it87_wdt_init_1807();
int superio_enter_1808();
void outb_1809(unsigned char value, int port);
void outb_1810(unsigned char value, int port);
void outb_1811(unsigned char value, int port);
void outb_1812(unsigned char value, int port);
int superio_inw_1813(int reg);
void outb_1814(unsigned char value, int port);
unsigned char inb_1815(int port);
void outb_1816(unsigned char value, int port);
unsigned char inb_1817(int port);
int superio_inb_1818(int reg);
void outb_1819(unsigned char value, int port);
unsigned char inb_1820(int port);
void superio_exit_1821();
void outb_1822(unsigned char value, int port);
void outb_1823(unsigned char value, int port);
int superio_enter_1824();
void outb_1825(unsigned char value, int port);
void outb_1826(unsigned char value, int port);
void outb_1827(unsigned char value, int port);
void outb_1828(unsigned char value, int port);
void superio_select_1829(int ldn);
void outb_1830(unsigned char value, int port);
void outb_1831(unsigned char value, int port);
void superio_outb_1832(int val, int reg);
void outb_1833(unsigned char value, int port);
void outb_1834(unsigned char value, int port);
void superio_outb_1835(int val, int reg);
void outb_1836(unsigned char value, int port);
void outb_1837(unsigned char value, int port);
void superio_select_1838(int ldn);
void outb_1839(unsigned char value, int port);
void outb_1840(unsigned char value, int port);
int superio_inw_1841(int reg);
void outb_1842(unsigned char value, int port);
unsigned char inb_1843(int port);
void outb_1844(unsigned char value, int port);
unsigned char inb_1845(int port);
void superio_outw_1846(int val, int reg);
void outb_1847(unsigned char value, int port);
void outb_1848(unsigned char value, int port);
void outb_1849(unsigned char value, int port);
void outb_1850(unsigned char value, int port);
int superio_inb_1851(int reg);
void outb_1852(unsigned char value, int port);
unsigned char inb_1853(int port);
void superio_outb_1854(int val, int reg);
void outb_1855(unsigned char value, int port);
void outb_1856(unsigned char value, int port);
void set_bit_1857(long nr, volatile unsigned long *addr);
int constant_test_bit_1858(long nr, const volatile unsigned long *addr);
void superio_select_1859(int ldn);
void outb_1860(unsigned char value, int port);
void outb_1861(unsigned char value, int port);
void superio_outw_1862(int val, int reg);
void outb_1863(unsigned char value, int port);
void outb_1864(unsigned char value, int port);
void outb_1865(unsigned char value, int port);
void outb_1866(unsigned char value, int port);
void superio_outb_1867(int val, int reg);
void outb_1868(unsigned char value, int port);
void outb_1869(unsigned char value, int port);
int superio_inb_1870(int reg);
void outb_1871(unsigned char value, int port);
unsigned char inb_1872(int port);
void superio_outb_1873(int val, int reg);
void outb_1874(unsigned char value, int port);
void outb_1875(unsigned char value, int port);
void superio_select_1876(int ldn);
void outb_1877(unsigned char value, int port);
void outb_1878(unsigned char value, int port);
void superio_outb_1879(int val, int reg);
void outb_1880(unsigned char value, int port);
void outb_1881(unsigned char value, int port);
void set_bit_1882(long nr, volatile unsigned long *addr);
int wdt_round_time_1883(int t);
int ldv_misc_register_7_1884(struct miscdevice *misc);
void ldv_file_operations_2_1885();
void * ldv_init_zalloc_1886(size_t size);
void * ldv_init_zalloc_1887(size_t size);
int constant_test_bit_1888(long nr, const volatile unsigned long *addr);
void outb_1889(unsigned char value, int port);
void outb_1890(unsigned char value, int port);
void outb_1891(unsigned char value, int port);
void outb_1892(unsigned char value, int port);
void outb_1893(unsigned char value, int port);
void outb_1894(unsigned char value, int port);
void outb_1895(unsigned char value, int port);
void superio_exit_1896();
void outb_1897(unsigned char value, int port);
void outb_1898(unsigned char value, int port);
int constant_test_bit_1899(long nr, const volatile unsigned long *addr);
int constant_test_bit_1900(long nr, const volatile unsigned long *addr);
void superio_select_1901(int ldn);
void outb_1902(unsigned char value, int port);
void outb_1903(unsigned char value, int port);
void superio_outb_1904(int val, int reg);
void outb_1905(unsigned char value, int port);
void outb_1906(unsigned char value, int port);
void superio_select_1907(int ldn);
void outb_1908(unsigned char value, int port);
void outb_1909(unsigned char value, int port);
void superio_outb_1910(int val, int reg);
void outb_1911(unsigned char value, int port);
void outb_1912(unsigned char value, int port);
void superio_exit_1913();
void outb_1914(unsigned char value, int port);
void outb_1915(unsigned char value, int port);
void it87_wdt_exit_1916();
int superio_enter_1917();
void outb_1918(unsigned char value, int port);
void outb_1919(unsigned char value, int port);
void outb_1920(unsigned char value, int port);
void outb_1921(unsigned char value, int port);
void superio_select_1922(int ldn);
void outb_1923(unsigned char value, int port);
void outb_1924(unsigned char value, int port);
void superio_outb_1925(int val, int reg);
void outb_1926(unsigned char value, int port);
void outb_1927(unsigned char value, int port);
void superio_outb_1928(int val, int reg);
void outb_1929(unsigned char value, int port);
void outb_1930(unsigned char value, int port);
void superio_outb_1931(int val, int reg);
void outb_1932(unsigned char value, int port);
void outb_1933(unsigned char value, int port);
void superio_outb_1934(int val, int reg);
void outb_1935(unsigned char value, int port);
void outb_1936(unsigned char value, int port);
int constant_test_bit_1937(long nr, const volatile unsigned long *addr);
int constant_test_bit_1938(long nr, const volatile unsigned long *addr);
void superio_select_1939(int ldn);
void outb_1940(unsigned char value, int port);
void outb_1941(unsigned char value, int port);
void superio_outb_1942(int val, int reg);
void outb_1943(unsigned char value, int port);
void outb_1944(unsigned char value, int port);
void superio_select_1945(int ldn);
void outb_1946(unsigned char value, int port);
void outb_1947(unsigned char value, int port);
void superio_outb_1948(int val, int reg);
void outb_1949(unsigned char value, int port);
void outb_1950(unsigned char value, int port);
void superio_exit_1951();
void outb_1952(unsigned char value, int port);
void outb_1953(unsigned char value, int port);
int ldv_misc_deregister_8_1954(struct miscdevice *misc);
int constant_test_bit_1955(long nr, const volatile unsigned long *addr);
int constant_test_bit_1956(long nr, const volatile unsigned long *addr);
void ldv_check_final_state_1957();
void ldv_error_1958();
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
  if (tmp___3 == 0) {
    __CPROVER_assume(tmp___3 == 0);
    if (ldv_state_variable_1 != 0) {
      __CPROVER_assume(ldv_state_variable_1 != 0);
      tmp___4 = __VERIFIER_nondet_int();
      __CPROVER_assume(tmp___4 == 0);
      if (ldv_state_variable_1 == 1) {
        __CPROVER_assume(ldv_state_variable_1 == 1);
        wdt_notify_sys_435(ldvarg0, ldvarg2, ldvarg1);
        ldv_state_variable_1 = 1;
        goto label_41018;
      }

      else if (!(ldv_state_variable_1 == 1)) {
        __CPROVER_assume(!(ldv_state_variable_1 == 1));
        goto label_41018;
      }

      label_41018: ;
      goto label_41021;
    }

    else if (!(ldv_state_variable_1 != 0)) {
      __CPROVER_assume(!(ldv_state_variable_1 != 0));
      goto label_41021;
    }

    label_41021: ;
    goto label_41023;
  }

  else if (!(tmp___3 == 0)) {
    __CPROVER_assume(!(tmp___3 == 0));
    if (tmp___3 == 1) {
      __CPROVER_assume(tmp___3 == 1);
      if (ldv_state_variable_0 != 0) {
        __CPROVER_assume(ldv_state_variable_0 != 0);
        tmp___5 = __VERIFIER_nondet_int();
        if (tmp___5 == 0) {
          __CPROVER_assume(tmp___5 == 0);
          if (ldv_state_variable_0 == 3) {
            __CPROVER_assume(ldv_state_variable_0 == 3);
            __CPROVER_assume(!(ref_cnt == 0));
            goto label_40650;
          }

          else if (!(ldv_state_variable_0 == 3)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 3));
            goto label_40650;
          }

          label_40650: ;
          goto label_40653;
        }

        else if (!(tmp___5 == 0)) {
          __CPROVER_assume(!(tmp___5 == 0));
          __CPROVER_assume(tmp___5 == 1);
          if (ldv_state_variable_0 == 1) {
            __CPROVER_assume(ldv_state_variable_0 == 1);
            ldv_retval_0 = it87_wdt_init_326();
            if (ldv_retval_0 == 0) {
              __CPROVER_assume(ldv_retval_0 == 0);
              ldv_state_variable_0 = 3;
              ldv_state_variable_1 = 1;
              goto label_40637;
            }

            else if (!(ldv_retval_0 == 0)) {
              __CPROVER_assume(!(ldv_retval_0 == 0));
              goto label_40637;
            }

            label_40637: ;
            __CPROVER_assume(!(ldv_retval_0 != 0));
            goto label_40642;
          }

          else if (!(ldv_state_variable_0 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 1));
            goto label_40642;
          }

          label_40642: ;
          goto label_40653;
        }

        label_40653: ;
        goto label_40655;
      }

      else if (!(ldv_state_variable_0 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_0 != 0));
        goto label_40655;
      }

      label_40655: ;
      goto label_41023;
    }

    else if (!(tmp___3 == 1)) {
      __CPROVER_assume(!(tmp___3 == 1));
      __CPROVER_assume(tmp___3 == 2);
      if (ldv_state_variable_2 != 0) {
        __CPROVER_assume(ldv_state_variable_2 != 0);
        tmp___6 = __VERIFIER_nondet_int();
        if (tmp___6 == 0) {
          __CPROVER_assume(tmp___6 == 0);
          if (ldv_state_variable_2 == 1) {
            __CPROVER_assume(ldv_state_variable_2 == 1);
            wdt_write_268(wdt_fops_group2, (const char *)ldvarg9, ldvarg8, ldvarg7);
            ldv_state_variable_2 = 1;
            goto label_39797;
          }

          else if (!(ldv_state_variable_2 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_2 == 1));
            goto label_39797;
          }

          label_39797: ;
          if (ldv_state_variable_2 == 2) {
            __CPROVER_assume(ldv_state_variable_2 == 2);
            wdt_write_297(wdt_fops_group2, (const char *)ldvarg9, ldvarg8, ldvarg7);
            ldv_state_variable_2 = 2;
            goto label_39973;
          }

          else if (!(ldv_state_variable_2 == 2)) {
            __CPROVER_assume(!(ldv_state_variable_2 == 2));
            goto label_39973;
          }

          label_39973: ;
          goto label_39975;
        }

        else if (!(tmp___6 == 0)) {
          __CPROVER_assume(!(tmp___6 == 0));
          if (tmp___6 == 1) {
            __CPROVER_assume(tmp___6 == 1);
            if (ldv_state_variable_2 == 2) {
              __CPROVER_assume(ldv_state_variable_2 == 2);
              wdt_release_184(wdt_fops_group1, wdt_fops_group2);
              ldv_state_variable_2 = 1;
              ref_cnt = ref_cnt - 1;
              goto label_39619;
            }

            else if (!(ldv_state_variable_2 == 2)) {
              __CPROVER_assume(!(ldv_state_variable_2 == 2));
              goto label_39619;
            }

            label_39619: ;
            goto label_39975;
          }

          else if (!(tmp___6 == 1)) {
            __CPROVER_assume(!(tmp___6 == 1));
            if (tmp___6 == 2) {
              __CPROVER_assume(tmp___6 == 2);
              if (ldv_state_variable_2 == 2) {
                __CPROVER_assume(ldv_state_variable_2 == 2);
                no_llseek(wdt_fops_group2, ldvarg6, ldvarg5);
                ldv_state_variable_2 = 2;
                goto label_39153;
              }

              else if (!(ldv_state_variable_2 == 2)) {
                __CPROVER_assume(!(ldv_state_variable_2 == 2));
                goto label_39153;
              }

              label_39153: ;
              goto label_39975;
            }

            else if (!(tmp___6 == 2)) {
              __CPROVER_assume(!(tmp___6 == 2));
              if (tmp___6 == 3) {
                __CPROVER_assume(tmp___6 == 3);
                if (ldv_state_variable_2 == 1) {
                  __CPROVER_assume(ldv_state_variable_2 == 1);
                  ldv_retval_1 = wdt_open_144(wdt_fops_group1, wdt_fops_group2);
                  if (ldv_retval_1 == 0) {
                    __CPROVER_assume(ldv_retval_1 == 0);
                    ldv_state_variable_2 = 2;
                    ref_cnt = ref_cnt + 1;
                    goto label_39143;
                  }

                  else if (!(ldv_retval_1 == 0)) {
                    __CPROVER_assume(!(ldv_retval_1 == 0));
                    goto label_39143;
                  }

                  label_39143: ;
                  goto label_39145;
                }

                else if (!(ldv_state_variable_2 == 1)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 1));
                  goto label_39145;
                }

                label_39145: ;
                goto label_39975;
              }

              else if (!(tmp___6 == 3)) {
                __CPROVER_assume(!(tmp___6 == 3));
                __CPROVER_assume(tmp___6 == 4);
                if (ldv_state_variable_2 == 2) {
                  __CPROVER_assume(ldv_state_variable_2 == 2);
                  wdt_ioctl_11(wdt_fops_group2, ldvarg4, ldvarg3);
                  ldv_state_variable_2 = 2;
                  goto label_38892;
                }

                else if (!(ldv_state_variable_2 == 2)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 2));
                  goto label_38892;
                }

                label_38892: ;
                goto label_39975;
              }

            }

          }

        }

        label_39975: ;
        goto label_39977;
      }

      else if (!(ldv_state_variable_2 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_2 != 0));
        goto label_39977;
      }

      label_39977: ;
      goto label_41023;
    }

  }

  label_41023: ;
  tmp___3 = __VERIFIER_nondet_int();
  if (tmp___3 == 0) {
    __CPROVER_assume(tmp___3 == 0);
    if (ldv_state_variable_1 != 0) {
      __CPROVER_assume(ldv_state_variable_1 != 0);
      tmp___4 = __VERIFIER_nondet_int();
      __CPROVER_assume(tmp___4 == 0);
      if (ldv_state_variable_1 == 1) {
        __CPROVER_assume(ldv_state_variable_1 == 1);
        wdt_notify_sys_884(ldvarg0, ldvarg2, ldvarg1);
        ldv_state_variable_1 = 1;
        goto label_44031;
      }

      else if (!(ldv_state_variable_1 == 1)) {
        __CPROVER_assume(!(ldv_state_variable_1 == 1));
        goto label_44031;
      }

      label_44031: ;
      goto label_44034;
    }

    else if (!(ldv_state_variable_1 != 0)) {
      __CPROVER_assume(!(ldv_state_variable_1 != 0));
      goto label_44034;
    }

    label_44034: ;
    goto label_44036;
  }

  else if (!(tmp___3 == 0)) {
    __CPROVER_assume(!(tmp___3 == 0));
    if (tmp___3 == 1) {
      __CPROVER_assume(tmp___3 == 1);
      if (ldv_state_variable_0 != 0) {
        __CPROVER_assume(ldv_state_variable_0 != 0);
        tmp___5 = __VERIFIER_nondet_int();
        if (tmp___5 == 0) {
          __CPROVER_assume(tmp___5 == 0);
          if (ldv_state_variable_0 == 3) {
            __CPROVER_assume(ldv_state_variable_0 == 3);
            __CPROVER_assume(!(ref_cnt == 0));
            goto label_43663;
          }

          else if (!(ldv_state_variable_0 == 3)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 3));
            goto label_43663;
          }

          label_43663: ;
          goto label_43666;
        }

        else if (!(tmp___5 == 0)) {
          __CPROVER_assume(!(tmp___5 == 0));
          __CPROVER_assume(tmp___5 == 1);
          if (ldv_state_variable_0 == 1) {
            __CPROVER_assume(ldv_state_variable_0 == 1);
            ldv_retval_0 = it87_wdt_init_775();
            if (ldv_retval_0 == 0) {
              __CPROVER_assume(ldv_retval_0 == 0);
              ldv_state_variable_0 = 3;
              ldv_state_variable_1 = 1;
              goto label_43650;
            }

            else if (!(ldv_retval_0 == 0)) {
              __CPROVER_assume(!(ldv_retval_0 == 0));
              goto label_43650;
            }

            label_43650: ;
            __CPROVER_assume(!(ldv_retval_0 != 0));
            goto label_43655;
          }

          else if (!(ldv_state_variable_0 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 1));
            goto label_43655;
          }

          label_43655: ;
          goto label_43666;
        }

        label_43666: ;
        goto label_43668;
      }

      else if (!(ldv_state_variable_0 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_0 != 0));
        goto label_43668;
      }

      label_43668: ;
      goto label_44036;
    }

    else if (!(tmp___3 == 1)) {
      __CPROVER_assume(!(tmp___3 == 1));
      __CPROVER_assume(tmp___3 == 2);
      if (ldv_state_variable_2 != 0) {
        __CPROVER_assume(ldv_state_variable_2 != 0);
        tmp___6 = __VERIFIER_nondet_int();
        if (tmp___6 == 0) {
          __CPROVER_assume(tmp___6 == 0);
          if (ldv_state_variable_2 == 1) {
            __CPROVER_assume(ldv_state_variable_2 == 1);
            wdt_write_717(wdt_fops_group2, (const char *)ldvarg9, ldvarg8, ldvarg7);
            ldv_state_variable_2 = 1;
            goto label_42810;
          }

          else if (!(ldv_state_variable_2 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_2 == 1));
            goto label_42810;
          }

          label_42810: ;
          if (ldv_state_variable_2 == 2) {
            __CPROVER_assume(ldv_state_variable_2 == 2);
            wdt_write_746(wdt_fops_group2, (const char *)ldvarg9, ldvarg8, ldvarg7);
            ldv_state_variable_2 = 2;
            goto label_42986;
          }

          else if (!(ldv_state_variable_2 == 2)) {
            __CPROVER_assume(!(ldv_state_variable_2 == 2));
            goto label_42986;
          }

          label_42986: ;
          goto label_42988;
        }

        else if (!(tmp___6 == 0)) {
          __CPROVER_assume(!(tmp___6 == 0));
          if (tmp___6 == 1) {
            __CPROVER_assume(tmp___6 == 1);
            if (ldv_state_variable_2 == 2) {
              __CPROVER_assume(ldv_state_variable_2 == 2);
              wdt_release_633(wdt_fops_group1, wdt_fops_group2);
              ldv_state_variable_2 = 1;
              ref_cnt = ref_cnt - 1;
              goto label_42632;
            }

            else if (!(ldv_state_variable_2 == 2)) {
              __CPROVER_assume(!(ldv_state_variable_2 == 2));
              goto label_42632;
            }

            label_42632: ;
            goto label_42988;
          }

          else if (!(tmp___6 == 1)) {
            __CPROVER_assume(!(tmp___6 == 1));
            if (tmp___6 == 2) {
              __CPROVER_assume(tmp___6 == 2);
              if (ldv_state_variable_2 == 2) {
                __CPROVER_assume(ldv_state_variable_2 == 2);
                no_llseek(wdt_fops_group2, ldvarg6, ldvarg5);
                ldv_state_variable_2 = 2;
                goto label_42166;
              }

              else if (!(ldv_state_variable_2 == 2)) {
                __CPROVER_assume(!(ldv_state_variable_2 == 2));
                goto label_42166;
              }

              label_42166: ;
              goto label_42988;
            }

            else if (!(tmp___6 == 2)) {
              __CPROVER_assume(!(tmp___6 == 2));
              if (tmp___6 == 3) {
                __CPROVER_assume(tmp___6 == 3);
                if (ldv_state_variable_2 == 1) {
                  __CPROVER_assume(ldv_state_variable_2 == 1);
                  ldv_retval_1 = wdt_open_593(wdt_fops_group1, wdt_fops_group2);
                  if (ldv_retval_1 == 0) {
                    __CPROVER_assume(ldv_retval_1 == 0);
                    ldv_state_variable_2 = 2;
                    ref_cnt = ref_cnt + 1;
                    goto label_42156;
                  }

                  else if (!(ldv_retval_1 == 0)) {
                    __CPROVER_assume(!(ldv_retval_1 == 0));
                    goto label_42156;
                  }

                  label_42156: ;
                  goto label_42158;
                }

                else if (!(ldv_state_variable_2 == 1)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 1));
                  goto label_42158;
                }

                label_42158: ;
                goto label_42988;
              }

              else if (!(tmp___6 == 3)) {
                __CPROVER_assume(!(tmp___6 == 3));
                __CPROVER_assume(tmp___6 == 4);
                if (ldv_state_variable_2 == 2) {
                  __CPROVER_assume(ldv_state_variable_2 == 2);
                  wdt_ioctl_460(wdt_fops_group2, ldvarg4, ldvarg3);
                  ldv_state_variable_2 = 2;
                  goto label_41905;
                }

                else if (!(ldv_state_variable_2 == 2)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 2));
                  goto label_41905;
                }

                label_41905: ;
                goto label_42988;
              }

            }

          }

        }

        label_42988: ;
        goto label_42990;
      }

      else if (!(ldv_state_variable_2 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_2 != 0));
        goto label_42990;
      }

      label_42990: ;
      goto label_44036;
    }

  }

  label_44036: ;
  tmp___3 = __VERIFIER_nondet_int();
  if (tmp___3 == 0) {
    __CPROVER_assume(tmp___3 == 0);
    if (ldv_state_variable_1 != 0) {
      __CPROVER_assume(ldv_state_variable_1 != 0);
      tmp___4 = __VERIFIER_nondet_int();
      __CPROVER_assume(tmp___4 == 0);
      if (ldv_state_variable_1 == 1) {
        __CPROVER_assume(ldv_state_variable_1 == 1);
        wdt_notify_sys_1333(ldvarg0, ldvarg2, ldvarg1);
        ldv_state_variable_1 = 1;
        goto label_47044;
      }

      else if (!(ldv_state_variable_1 == 1)) {
        __CPROVER_assume(!(ldv_state_variable_1 == 1));
        goto label_47044;
      }

      label_47044: ;
      goto label_47047;
    }

    else if (!(ldv_state_variable_1 != 0)) {
      __CPROVER_assume(!(ldv_state_variable_1 != 0));
      goto label_47047;
    }

    label_47047: ;
    goto label_47049;
  }

  else if (!(tmp___3 == 0)) {
    __CPROVER_assume(!(tmp___3 == 0));
    if (tmp___3 == 1) {
      __CPROVER_assume(tmp___3 == 1);
      if (ldv_state_variable_0 != 0) {
        __CPROVER_assume(ldv_state_variable_0 != 0);
        tmp___5 = __VERIFIER_nondet_int();
        if (tmp___5 == 0) {
          __CPROVER_assume(tmp___5 == 0);
          if (ldv_state_variable_0 == 3) {
            __CPROVER_assume(ldv_state_variable_0 == 3);
            __CPROVER_assume(!(ref_cnt == 0));
            goto label_46676;
          }

          else if (!(ldv_state_variable_0 == 3)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 3));
            goto label_46676;
          }

          label_46676: ;
          goto label_46679;
        }

        else if (!(tmp___5 == 0)) {
          __CPROVER_assume(!(tmp___5 == 0));
          __CPROVER_assume(tmp___5 == 1);
          if (ldv_state_variable_0 == 1) {
            __CPROVER_assume(ldv_state_variable_0 == 1);
            ldv_retval_0 = it87_wdt_init_1224();
            if (ldv_retval_0 == 0) {
              __CPROVER_assume(ldv_retval_0 == 0);
              ldv_state_variable_0 = 3;
              ldv_state_variable_1 = 1;
              goto label_46663;
            }

            else if (!(ldv_retval_0 == 0)) {
              __CPROVER_assume(!(ldv_retval_0 == 0));
              goto label_46663;
            }

            label_46663: ;
            __CPROVER_assume(!(ldv_retval_0 != 0));
            goto label_46668;
          }

          else if (!(ldv_state_variable_0 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 1));
            goto label_46668;
          }

          label_46668: ;
          goto label_46679;
        }

        label_46679: ;
        goto label_46681;
      }

      else if (!(ldv_state_variable_0 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_0 != 0));
        goto label_46681;
      }

      label_46681: ;
      goto label_47049;
    }

    else if (!(tmp___3 == 1)) {
      __CPROVER_assume(!(tmp___3 == 1));
      __CPROVER_assume(tmp___3 == 2);
      if (ldv_state_variable_2 != 0) {
        __CPROVER_assume(ldv_state_variable_2 != 0);
        tmp___6 = __VERIFIER_nondet_int();
        if (tmp___6 == 0) {
          __CPROVER_assume(tmp___6 == 0);
          if (ldv_state_variable_2 == 1) {
            __CPROVER_assume(ldv_state_variable_2 == 1);
            wdt_write_1166(wdt_fops_group2, (const char *)ldvarg9, ldvarg8, ldvarg7);
            ldv_state_variable_2 = 1;
            goto label_45823;
          }

          else if (!(ldv_state_variable_2 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_2 == 1));
            goto label_45823;
          }

          label_45823: ;
          if (ldv_state_variable_2 == 2) {
            __CPROVER_assume(ldv_state_variable_2 == 2);
            wdt_write_1195(wdt_fops_group2, (const char *)ldvarg9, ldvarg8, ldvarg7);
            ldv_state_variable_2 = 2;
            goto label_45999;
          }

          else if (!(ldv_state_variable_2 == 2)) {
            __CPROVER_assume(!(ldv_state_variable_2 == 2));
            goto label_45999;
          }

          label_45999: ;
          goto label_46001;
        }

        else if (!(tmp___6 == 0)) {
          __CPROVER_assume(!(tmp___6 == 0));
          if (tmp___6 == 1) {
            __CPROVER_assume(tmp___6 == 1);
            if (ldv_state_variable_2 == 2) {
              __CPROVER_assume(ldv_state_variable_2 == 2);
              wdt_release_1082(wdt_fops_group1, wdt_fops_group2);
              ldv_state_variable_2 = 1;
              ref_cnt = ref_cnt - 1;
              goto label_45645;
            }

            else if (!(ldv_state_variable_2 == 2)) {
              __CPROVER_assume(!(ldv_state_variable_2 == 2));
              goto label_45645;
            }

            label_45645: ;
            goto label_46001;
          }

          else if (!(tmp___6 == 1)) {
            __CPROVER_assume(!(tmp___6 == 1));
            if (tmp___6 == 2) {
              __CPROVER_assume(tmp___6 == 2);
              if (ldv_state_variable_2 == 2) {
                __CPROVER_assume(ldv_state_variable_2 == 2);
                no_llseek(wdt_fops_group2, ldvarg6, ldvarg5);
                ldv_state_variable_2 = 2;
                goto label_45179;
              }

              else if (!(ldv_state_variable_2 == 2)) {
                __CPROVER_assume(!(ldv_state_variable_2 == 2));
                goto label_45179;
              }

              label_45179: ;
              goto label_46001;
            }

            else if (!(tmp___6 == 2)) {
              __CPROVER_assume(!(tmp___6 == 2));
              if (tmp___6 == 3) {
                __CPROVER_assume(tmp___6 == 3);
                if (ldv_state_variable_2 == 1) {
                  __CPROVER_assume(ldv_state_variable_2 == 1);
                  ldv_retval_1 = wdt_open_1042(wdt_fops_group1, wdt_fops_group2);
                  if (ldv_retval_1 == 0) {
                    __CPROVER_assume(ldv_retval_1 == 0);
                    ldv_state_variable_2 = 2;
                    ref_cnt = ref_cnt + 1;
                    goto label_45169;
                  }

                  else if (!(ldv_retval_1 == 0)) {
                    __CPROVER_assume(!(ldv_retval_1 == 0));
                    goto label_45169;
                  }

                  label_45169: ;
                  goto label_45171;
                }

                else if (!(ldv_state_variable_2 == 1)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 1));
                  goto label_45171;
                }

                label_45171: ;
                goto label_46001;
              }

              else if (!(tmp___6 == 3)) {
                __CPROVER_assume(!(tmp___6 == 3));
                __CPROVER_assume(tmp___6 == 4);
                if (ldv_state_variable_2 == 2) {
                  __CPROVER_assume(ldv_state_variable_2 == 2);
                  wdt_ioctl_909(wdt_fops_group2, ldvarg4, ldvarg3);
                  ldv_state_variable_2 = 2;
                  goto label_44918;
                }

                else if (!(ldv_state_variable_2 == 2)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 2));
                  goto label_44918;
                }

                label_44918: ;
                goto label_46001;
              }

            }

          }

        }

        label_46001: ;
        goto label_46003;
      }

      else if (!(ldv_state_variable_2 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_2 != 0));
        goto label_46003;
      }

      label_46003: ;
      goto label_47049;
    }

  }

  label_47049: ;
  tmp___3 = __VERIFIER_nondet_int();
  if (tmp___3 == 0) {
    __CPROVER_assume(tmp___3 == 0);
    if (ldv_state_variable_1 != 0) {
      __CPROVER_assume(ldv_state_variable_1 != 0);
      tmp___4 = __VERIFIER_nondet_int();
      __CPROVER_assume(tmp___4 == 0);
      if (ldv_state_variable_1 == 1) {
        __CPROVER_assume(ldv_state_variable_1 == 1);
        wdt_notify_sys_1782(ldvarg0, ldvarg2, ldvarg1);
        ldv_state_variable_1 = 1;
        goto label_50058;
      }

      else if (!(ldv_state_variable_1 == 1)) {
        __CPROVER_assume(!(ldv_state_variable_1 == 1));
        goto label_50058;
      }

      label_50058: ;
      goto label_50061;
    }

    else if (!(ldv_state_variable_1 != 0)) {
      __CPROVER_assume(!(ldv_state_variable_1 != 0));
      goto label_50061;
    }

    label_50061: ;
    goto label_50063;
  }

  else if (!(tmp___3 == 0)) {
    __CPROVER_assume(!(tmp___3 == 0));
    if (tmp___3 == 1) {
      __CPROVER_assume(tmp___3 == 1);
      if (ldv_state_variable_0 != 0) {
        __CPROVER_assume(ldv_state_variable_0 != 0);
        tmp___5 = __VERIFIER_nondet_int();
        if (tmp___5 == 0) {
          __CPROVER_assume(tmp___5 == 0);
          if (ldv_state_variable_0 == 3) {
            __CPROVER_assume(ldv_state_variable_0 == 3);
            __CPROVER_assume(!(ref_cnt == 0));
            goto label_49689;
          }

          else if (!(ldv_state_variable_0 == 3)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 3));
            goto label_49689;
          }

          label_49689: ;
          goto label_49692;
        }

        else if (!(tmp___5 == 0)) {
          __CPROVER_assume(!(tmp___5 == 0));
          __CPROVER_assume(tmp___5 == 1);
          if (ldv_state_variable_0 == 1) {
            __CPROVER_assume(ldv_state_variable_0 == 1);
            ldv_retval_0 = it87_wdt_init_1673();
            if (ldv_retval_0 == 0) {
              __CPROVER_assume(ldv_retval_0 == 0);
              ldv_state_variable_0 = 3;
              ldv_state_variable_1 = 1;
              goto label_49676;
            }

            else if (!(ldv_retval_0 == 0)) {
              __CPROVER_assume(!(ldv_retval_0 == 0));
              goto label_49676;
            }

            label_49676: ;
            __CPROVER_assume(!(ldv_retval_0 != 0));
            goto label_49681;
          }

          else if (!(ldv_state_variable_0 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 1));
            goto label_49681;
          }

          label_49681: ;
          goto label_49692;
        }

        label_49692: ;
        goto label_49694;
      }

      else if (!(ldv_state_variable_0 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_0 != 0));
        goto label_49694;
      }

      label_49694: ;
      goto label_50063;
    }

    else if (!(tmp___3 == 1)) {
      __CPROVER_assume(!(tmp___3 == 1));
      __CPROVER_assume(tmp___3 == 2);
      if (ldv_state_variable_2 != 0) {
        __CPROVER_assume(ldv_state_variable_2 != 0);
        tmp___6 = __VERIFIER_nondet_int();
        if (tmp___6 == 0) {
          __CPROVER_assume(tmp___6 == 0);
          if (ldv_state_variable_2 == 1) {
            __CPROVER_assume(ldv_state_variable_2 == 1);
            wdt_write_1615(wdt_fops_group2, (const char *)ldvarg9, ldvarg8, ldvarg7);
            ldv_state_variable_2 = 1;
            goto label_48836;
          }

          else if (!(ldv_state_variable_2 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_2 == 1));
            goto label_48836;
          }

          label_48836: ;
          if (ldv_state_variable_2 == 2) {
            __CPROVER_assume(ldv_state_variable_2 == 2);
            wdt_write_1644(wdt_fops_group2, (const char *)ldvarg9, ldvarg8, ldvarg7);
            ldv_state_variable_2 = 2;
            goto label_49012;
          }

          else if (!(ldv_state_variable_2 == 2)) {
            __CPROVER_assume(!(ldv_state_variable_2 == 2));
            goto label_49012;
          }

          label_49012: ;
          goto label_49014;
        }

        else if (!(tmp___6 == 0)) {
          __CPROVER_assume(!(tmp___6 == 0));
          if (tmp___6 == 1) {
            __CPROVER_assume(tmp___6 == 1);
            if (ldv_state_variable_2 == 2) {
              __CPROVER_assume(ldv_state_variable_2 == 2);
              wdt_release_1531(wdt_fops_group1, wdt_fops_group2);
              ldv_state_variable_2 = 1;
              ref_cnt = ref_cnt - 1;
              goto label_48658;
            }

            else if (!(ldv_state_variable_2 == 2)) {
              __CPROVER_assume(!(ldv_state_variable_2 == 2));
              goto label_48658;
            }

            label_48658: ;
            goto label_49014;
          }

          else if (!(tmp___6 == 1)) {
            __CPROVER_assume(!(tmp___6 == 1));
            if (tmp___6 == 2) {
              __CPROVER_assume(tmp___6 == 2);
              if (ldv_state_variable_2 == 2) {
                __CPROVER_assume(ldv_state_variable_2 == 2);
                no_llseek(wdt_fops_group2, ldvarg6, ldvarg5);
                ldv_state_variable_2 = 2;
                goto label_48192;
              }

              else if (!(ldv_state_variable_2 == 2)) {
                __CPROVER_assume(!(ldv_state_variable_2 == 2));
                goto label_48192;
              }

              label_48192: ;
              goto label_49014;
            }

            else if (!(tmp___6 == 2)) {
              __CPROVER_assume(!(tmp___6 == 2));
              if (tmp___6 == 3) {
                __CPROVER_assume(tmp___6 == 3);
                if (ldv_state_variable_2 == 1) {
                  __CPROVER_assume(ldv_state_variable_2 == 1);
                  ldv_retval_1 = wdt_open_1491(wdt_fops_group1, wdt_fops_group2);
                  if (ldv_retval_1 == 0) {
                    __CPROVER_assume(ldv_retval_1 == 0);
                    ldv_state_variable_2 = 2;
                    ref_cnt = ref_cnt + 1;
                    goto label_48182;
                  }

                  else if (!(ldv_retval_1 == 0)) {
                    __CPROVER_assume(!(ldv_retval_1 == 0));
                    goto label_48182;
                  }

                  label_48182: ;
                  goto label_48184;
                }

                else if (!(ldv_state_variable_2 == 1)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 1));
                  goto label_48184;
                }

                label_48184: ;
                goto label_49014;
              }

              else if (!(tmp___6 == 3)) {
                __CPROVER_assume(!(tmp___6 == 3));
                __CPROVER_assume(tmp___6 == 4);
                if (ldv_state_variable_2 == 2) {
                  __CPROVER_assume(ldv_state_variable_2 == 2);
                  wdt_ioctl_1358(wdt_fops_group2, ldvarg4, ldvarg3);
                  ldv_state_variable_2 = 2;
                  goto label_47931;
                }

                else if (!(ldv_state_variable_2 == 2)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 2));
                  goto label_47931;
                }

                label_47931: ;
                goto label_49014;
              }

            }

          }

        }

        label_49014: ;
        goto label_49016;
      }

      else if (!(ldv_state_variable_2 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_2 != 0));
        goto label_49016;
      }

      label_49016: ;
      goto label_50063;
    }

  }

  label_50063: ;
  tmp___3 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___3 == 0));
  __CPROVER_assume(tmp___3 == 1);
  __CPROVER_assume(ldv_state_variable_0 != 0);
  tmp___5 = __VERIFIER_nondet_int();
  if (tmp___5 == 0) {
    __CPROVER_assume(tmp___5 == 0);
    __CPROVER_assume(ldv_state_variable_0 == 3);
    __CPROVER_assume(ref_cnt == 0);
    it87_wdt_exit_1916();
    ldv_state_variable_0 = 2;
    goto label_52914;
  }

  else if (!(tmp___5 == 0)) {
    __CPROVER_assume(!(tmp___5 == 0));
    __CPROVER_assume(tmp___5 == 1);
    __CPROVER_assume(ldv_state_variable_0 == 1);
    ldv_retval_0 = it87_wdt_init_1807();
    if (ldv_retval_0 == 0) {
      __CPROVER_assume(ldv_retval_0 == 0);
      ldv_state_variable_0 = 3;
      ldv_state_variable_1 = 1;
      goto label_52690;
    }

    else if (!(ldv_retval_0 == 0)) {
      __CPROVER_assume(!(ldv_retval_0 == 0));
      goto label_52690;
    }

    label_52690: ;
    __CPROVER_assume(ldv_retval_0 != 0);
    ldv_state_variable_0 = 2;
    goto label_52914;
  }

  label_52914: ;
  ldv_check_final_state_1957();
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

long int wdt_ioctl_11(struct file *file, unsigned int cmd, unsigned long arg) {
  int rc;
  int status;
  int new_options;
  int new_timeout;
  union __anonunion_uarg_242 uarg;
  unsigned long tmp;
  int __ret_pu;
  int __pu_val;
  int __ret_pu___0;
  int __pu_val___0;
  int __ret_gu;
  unsigned long __val_gu;
  int tmp___0;
  int tmp___1;
  int __ret_gu___0;
  unsigned long __val_gu___0;
  int __ret_pu___1;
  int __pu_val___1;
  rc = 0;
  uarg.i = (int *)arg;
  if (cmd == 2150127360U) {
    __CPROVER_assume(cmd == 2150127360U);
    tmp = copy_to_user_142((void *)(uarg.ident), (const void *)(&ident), 40UL);
    long int __CPAchecker_TMP_0;
    if (tmp != 0UL) {
      __CPROVER_assume(tmp != 0UL);
      __CPAchecker_TMP_0 = -14L;
      goto label_38886;
    }

    else if (!(tmp != 0UL)) {
      __CPROVER_assume(!(tmp != 0UL));
      __CPAchecker_TMP_0 = 0L;
      goto label_38886;
    }

    label_38886: ;
    return __CPAchecker_TMP_0;
    goto label_38888;
  }

  else if (!(cmd == 2150127360U)) {
    __CPROVER_assume(!(cmd == 2150127360U));
    if (cmd == 2147768065U) {
      __CPROVER_assume(cmd == 2147768065U);
      rc = wdt_get_status_121(&status);
      if (rc != 0) {
        __CPROVER_assume(rc != 0);
        return (long)rc;
        goto label_38888;
      }

      else if (!(rc != 0)) {
        __CPROVER_assume(!(rc != 0));
        __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 527);
        __pu_val = status;
        return (long)__ret_pu;
        goto label_38888;
      }

    }

    else if (!(cmd == 2147768065U)) {
      __CPROVER_assume(!(cmd == 2147768065U));
      if (cmd == 2147768066U) {
        __CPROVER_assume(cmd == 2147768066U);
        __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 530);
        __pu_val___0 = 0;
        return (long)__ret_pu___0;
        goto label_38888;
      }

      else if (!(cmd == 2147768066U)) {
        __CPROVER_assume(!(cmd == 2147768066U));
        if (cmd == 2147768069U) {
          __CPROVER_assume(cmd == 2147768069U);
          wdt_keepalive_94();
          return 0L;
          goto label_38888;
        }

        else if (!(cmd == 2147768069U)) {
          __CPROVER_assume(!(cmd == 2147768069U));
          if (cmd == 2147768068U) {
            __CPROVER_assume(cmd == 2147768068U);
            __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 537);
            new_options = (int)__val_gu;
            if (__ret_gu != 0) {
              __CPROVER_assume(__ret_gu != 0);
              return -14L;
              goto label_38888;
            }

            else if (!(__ret_gu != 0)) {
              __CPROVER_assume(!(__ret_gu != 0));
              if (new_options == 1) {
                __CPROVER_assume(new_options == 1);
                tmp___0 = constant_test_bit_68(0L, (const volatile unsigned long *)(&wdt_status));
                if (tmp___0 != 0) {
                  __CPROVER_assume(tmp___0 != 0);
                  rc = wdt_stop_69();
                  if (rc != 0) {
                    __CPROVER_assume(rc != 0);
                    return (long)rc;
                    goto label_38888;
                  }

                  else if (!(rc != 0)) {
                    __CPROVER_assume(!(rc != 0));
                    goto label_38558;
                    label_38558: ;
                    clear_bit_93(0L, (volatile unsigned long *)(&wdt_status));
                    return 0L;
                    goto label_38888;
                  }

                }

                else if (!(tmp___0 != 0)) {
                  __CPROVER_assume(!(tmp___0 != 0));
                  goto label_38558;
                }

              }

              else if (!(new_options == 1)) {
                __CPROVER_assume(!(new_options == 1));
                if (new_options == 2) {
                  __CPROVER_assume(new_options == 2);
                  tmp___1 = test_and_set_bit_36(0L, (volatile unsigned long *)(&wdt_status));
                  if (tmp___1 == 0) {
                    __CPROVER_assume(tmp___1 == 0);
                    rc = wdt_start_37();
                    if (rc != 0) {
                      __CPROVER_assume(rc != 0);
                      clear_bit_67(0L, (volatile unsigned long *)(&wdt_status));
                      return (long)rc;
                      goto label_38888;
                    }

                    else if (!(rc != 0)) {
                      __CPROVER_assume(!(rc != 0));
                      goto label_38425;
                      label_38425: ;
                      return 0L;
                      goto label_38888;
                    }

                  }

                  else if (!(tmp___1 == 0)) {
                    __CPROVER_assume(!(tmp___1 == 0));
                    goto label_38425;
                  }

                }

                else if (!(new_options == 2)) {
                  __CPROVER_assume(!(new_options == 2));
                  return -14L;
                  goto label_38888;
                }

              }

            }

          }

          else if (!(cmd == 2147768068U)) {
            __CPROVER_assume(!(cmd == 2147768068U));
            if (cmd == 3221509894U) {
              __CPROVER_assume(cmd == 3221509894U);
              __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 565);
              new_timeout = (int)__val_gu___0;
              if (__ret_gu___0 != 0) {
                __CPROVER_assume(__ret_gu___0 != 0);
                return -14L;
                goto label_38888;
                label_38888: ;
              }

              else if (!(__ret_gu___0 != 0)) {
                __CPROVER_assume(!(__ret_gu___0 != 0));
                rc = wdt_set_timeout_12(new_timeout);
                goto label_38225;
              }

            }

            else if (!(cmd == 3221509894U)) {
              __CPROVER_assume(!(cmd == 3221509894U));
              if (!(cmd == 2147768071U)) {
                __CPROVER_assume(!(cmd == 2147768071U));
                return -25L;
                goto label_38888;
              }

              else if (cmd == 2147768071U) {
                __CPROVER_assume(cmd == 2147768071U);
                goto label_38225;
                label_38225: ;
                __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 569);
                __pu_val___1 = timeout;
                if (__ret_pu___1 != 0) {
                  __CPROVER_assume(__ret_pu___1 != 0);
                  return -14L;
                  goto label_38888;
                }

                else if (!(__ret_pu___1 != 0)) {
                  __CPROVER_assume(!(__ret_pu___1 != 0));
                  return (long)rc;
                  goto label_38888;
                }

              }

            }

          }

        }

      }

    }

  }

}

int wdt_set_timeout_12(int t) {
  int ret;
  int tmp;
  int tmp___0;
  if (!(t <= 0)) {
    __CPROVER_assume(!(t <= 0));
    if (!(((unsigned int)t) > (max_units * 60U))) {
      __CPROVER_assume(!(((unsigned int)t) > (max_units * 60U)));
      if (((unsigned int)t) > max_units) {
        __CPROVER_assume(((unsigned int)t) > max_units);
        timeout = wdt_round_time_13(t);
        goto label_38090;
      }

      else if (!(((unsigned int)t) > max_units)) {
        __CPROVER_assume(!(((unsigned int)t) > max_units));
        timeout = t;
        goto label_38090;
      }

      label_38090: ;
      tmp___0 = constant_test_bit_14(0L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        tmp = superio_enter_15();
        ret = tmp;
        if (ret != 0) {
          __CPROVER_assume(ret != 0);
          return ret;
          goto label_38222;
        }

        else if (!(ret != 0)) {
          __CPROVER_assume(!(ret != 0));
          superio_select_20(7);
          wdt_update_timeout_23();
          superio_exit_33();
          goto label_38217;
          label_38217: ;
          return 0;
          goto label_38222;
        }

      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_38217;
      }

    }

    else if (((unsigned int)t) > (max_units * 60U)) {
      __CPROVER_assume(((unsigned int)t) > (max_units * 60U));
      goto label_38079;
      label_38079: ;
      return -22;
      goto label_38222;
    }

  }

  else if (t <= 0) {
    __CPROVER_assume(t <= 0);
    goto label_38079;
  }

  label_38222: ;
}

int wdt_round_time_13(int t) {
  t = t + 59;
  t = t - (t % 60);
  return t;
}

int constant_test_bit_14(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_15() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_38121;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_16(135, 46);
    outb_17(1, 46);
    outb_18(85, 46);
    outb_19(85, 46);
    return 0;
    goto label_38121;
  }

  label_38121: ;
}

void outb_16(unsigned char value, int port) {
  return;
}

void outb_17(unsigned char value, int port) {
  return;
}

void outb_18(unsigned char value, int port) {
  return;
}

void outb_19(unsigned char value, int port) {
  return;
}

void superio_select_20(int ldn) {
  outb_21(7, 46);
  outb_22((int)((unsigned char)ldn), 47);
  return;
}

void outb_21(unsigned char value, int port) {
  return;
}

void outb_22(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_23() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_38146;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_38146;
  }

  label_38146: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_38153;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_38153;
  }

  label_38153: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_38159;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_38159;
  }

  label_38159: ;
  superio_outb_24((int)cfg, 114);
  superio_outb_27(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_30(tm >> 8, 116);
    goto label_38200;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_38200;
  }

  label_38200: ;
  return;
}

void superio_outb_24(int val, int reg) {
  outb_25((int)((unsigned char)reg), 46);
  outb_26((int)((unsigned char)val), 47);
  return;
}

void outb_25(unsigned char value, int port) {
  return;
}

void outb_26(unsigned char value, int port) {
  return;
}

void superio_outb_27(int val, int reg) {
  outb_28((int)((unsigned char)reg), 46);
  outb_29((int)((unsigned char)val), 47);
  return;
}

void outb_28(unsigned char value, int port) {
  return;
}

void outb_29(unsigned char value, int port) {
  return;
}

void superio_outb_30(int val, int reg) {
  outb_31((int)((unsigned char)reg), 46);
  outb_32((int)((unsigned char)val), 47);
  return;
}

void outb_31(unsigned char value, int port) {
  return;
}

void outb_32(unsigned char value, int port) {
  return;
}

void superio_exit_33() {
  outb_34(2, 46);
  outb_35(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_34(unsigned char value, int port) {
  return;
}

void outb_35(unsigned char value, int port) {
  return;
}

int test_and_set_bit_36(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int wdt_start_37() {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = superio_enter_38();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_38419;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_43(7);
    tmp___1 = constant_test_bit_46(4L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___1 != 0) {
      __CPROVER_assume(tmp___1 != 0);
      superio_outb_51(16, 113);
      goto label_38339;
    }

    else if (!(tmp___1 != 0)) {
      __CPROVER_assume(!(tmp___1 != 0));
      tmp___0 = constant_test_bit_47(6L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        superio_outb_48(128, 113);
        goto label_38339;
      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_38339;
      }

    }

    label_38339: ;
    wdt_update_timeout_54();
    superio_exit_64();
    return 0;
    goto label_38419;
  }

  label_38419: ;
}

int superio_enter_38() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_38281;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_39(135, 46);
    outb_40(1, 46);
    outb_41(85, 46);
    outb_42(85, 46);
    return 0;
    goto label_38281;
  }

  label_38281: ;
}

void outb_39(unsigned char value, int port) {
  return;
}

void outb_40(unsigned char value, int port) {
  return;
}

void outb_41(unsigned char value, int port) {
  return;
}

void outb_42(unsigned char value, int port) {
  return;
}

void superio_select_43(int ldn) {
  outb_44(7, 46);
  outb_45((int)((unsigned char)ldn), 47);
  return;
}

void outb_44(unsigned char value, int port) {
  return;
}

void outb_45(unsigned char value, int port) {
  return;
}

int constant_test_bit_46(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_47(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_outb_48(int val, int reg) {
  outb_49((int)((unsigned char)reg), 46);
  outb_50((int)((unsigned char)val), 47);
  return;
}

void outb_49(unsigned char value, int port) {
  return;
}

void outb_50(unsigned char value, int port) {
  return;
}

void superio_outb_51(int val, int reg) {
  outb_52((int)((unsigned char)reg), 46);
  outb_53((int)((unsigned char)val), 47);
  return;
}

void outb_52(unsigned char value, int port) {
  return;
}

void outb_53(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_54() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_38347;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_38347;
  }

  label_38347: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_38354;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_38354;
  }

  label_38354: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_38360;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_38360;
  }

  label_38360: ;
  superio_outb_55((int)cfg, 114);
  superio_outb_58(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_61(tm >> 8, 116);
    goto label_38401;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_38401;
  }

  label_38401: ;
  return;
}

void superio_outb_55(int val, int reg) {
  outb_56((int)((unsigned char)reg), 46);
  outb_57((int)((unsigned char)val), 47);
  return;
}

void outb_56(unsigned char value, int port) {
  return;
}

void outb_57(unsigned char value, int port) {
  return;
}

void superio_outb_58(int val, int reg) {
  outb_59((int)((unsigned char)reg), 46);
  outb_60((int)((unsigned char)val), 47);
  return;
}

void outb_59(unsigned char value, int port) {
  return;
}

void outb_60(unsigned char value, int port) {
  return;
}

void superio_outb_61(int val, int reg) {
  outb_62((int)((unsigned char)reg), 46);
  outb_63((int)((unsigned char)val), 47);
  return;
}

void outb_62(unsigned char value, int port) {
  return;
}

void outb_63(unsigned char value, int port) {
  return;
}

void superio_exit_64() {
  outb_65(2, 46);
  outb_66(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_65(unsigned char value, int port) {
  return;
}

void outb_66(unsigned char value, int port) {
  return;
}

void clear_bit_67(long nr, volatile unsigned long *addr) {
  return;
}

int constant_test_bit_68(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int wdt_stop_69() {
  int ret;
  int tmp;
  tmp = superio_enter_70();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_38552;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_75(7);
    superio_outb_78(0, 113);
    superio_outb_81(128, 114);
    superio_outb_84(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_87(0, 116);
      goto label_38536;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_38536;
    }

    label_38536: ;
    superio_exit_90();
    return 0;
    goto label_38552;
  }

  label_38552: ;
}

int superio_enter_70() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_38466;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_71(135, 46);
    outb_72(1, 46);
    outb_73(85, 46);
    outb_74(85, 46);
    return 0;
    goto label_38466;
  }

  label_38466: ;
}

void outb_71(unsigned char value, int port) {
  return;
}

void outb_72(unsigned char value, int port) {
  return;
}

void outb_73(unsigned char value, int port) {
  return;
}

void outb_74(unsigned char value, int port) {
  return;
}

void superio_select_75(int ldn) {
  outb_76(7, 46);
  outb_77((int)((unsigned char)ldn), 47);
  return;
}

void outb_76(unsigned char value, int port) {
  return;
}

void outb_77(unsigned char value, int port) {
  return;
}

void superio_outb_78(int val, int reg) {
  outb_79((int)((unsigned char)reg), 46);
  outb_80((int)((unsigned char)val), 47);
  return;
}

void outb_79(unsigned char value, int port) {
  return;
}

void outb_80(unsigned char value, int port) {
  return;
}

void superio_outb_81(int val, int reg) {
  outb_82((int)((unsigned char)reg), 46);
  outb_83((int)((unsigned char)val), 47);
  return;
}

void outb_82(unsigned char value, int port) {
  return;
}

void outb_83(unsigned char value, int port) {
  return;
}

void superio_outb_84(int val, int reg) {
  outb_85((int)((unsigned char)reg), 46);
  outb_86((int)((unsigned char)val), 47);
  return;
}

void outb_85(unsigned char value, int port) {
  return;
}

void outb_86(unsigned char value, int port) {
  return;
}

void superio_outb_87(int val, int reg) {
  outb_88((int)((unsigned char)reg), 46);
  outb_89((int)((unsigned char)val), 47);
  return;
}

void outb_88(unsigned char value, int port) {
  return;
}

void outb_89(unsigned char value, int port) {
  return;
}

void superio_exit_90() {
  outb_91(2, 46);
  outb_92(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_91(unsigned char value, int port) {
  return;
}

void outb_92(unsigned char value, int port) {
  return;
}

void clear_bit_93(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_94() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_95(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_119((int)base);
    goto label_38713;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_96(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_118(85, (int)base);
      goto label_38713;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_97();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_38719;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_102(7);
        wdt_update_timeout_105();
        superio_exit_115();
        goto label_38713;
        label_38713: ;
        set_bit_120(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_38719;
      }

    }

  }

  label_38719: ;
}

int constant_test_bit_95(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_96(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_97() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_38606;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_98(135, 46);
    outb_99(1, 46);
    outb_100(85, 46);
    outb_101(85, 46);
    return 0;
    goto label_38606;
  }

  label_38606: ;
}

void outb_98(unsigned char value, int port) {
  return;
}

void outb_99(unsigned char value, int port) {
  return;
}

void outb_100(unsigned char value, int port) {
  return;
}

void outb_101(unsigned char value, int port) {
  return;
}

void superio_select_102(int ldn) {
  outb_103(7, 46);
  outb_104((int)((unsigned char)ldn), 47);
  return;
}

void outb_103(unsigned char value, int port) {
  return;
}

void outb_104(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_105() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_38630;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_38630;
  }

  label_38630: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_38637;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_38637;
  }

  label_38637: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_38643;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_38643;
  }

  label_38643: ;
  superio_outb_106((int)cfg, 114);
  superio_outb_109(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_112(tm >> 8, 116);
    goto label_38684;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_38684;
  }

  label_38684: ;
  return;
}

void superio_outb_106(int val, int reg) {
  outb_107((int)((unsigned char)reg), 46);
  outb_108((int)((unsigned char)val), 47);
  return;
}

void outb_107(unsigned char value, int port) {
  return;
}

void outb_108(unsigned char value, int port) {
  return;
}

void superio_outb_109(int val, int reg) {
  outb_110((int)((unsigned char)reg), 46);
  outb_111((int)((unsigned char)val), 47);
  return;
}

void outb_110(unsigned char value, int port) {
  return;
}

void outb_111(unsigned char value, int port) {
  return;
}

void superio_outb_112(int val, int reg) {
  outb_113((int)((unsigned char)reg), 46);
  outb_114((int)((unsigned char)val), 47);
  return;
}

void outb_113(unsigned char value, int port) {
  return;
}

void outb_114(unsigned char value, int port) {
  return;
}

void superio_exit_115() {
  outb_116(2, 46);
  outb_117(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_116(unsigned char value, int port) {
  return;
}

void outb_117(unsigned char value, int port) {
  return;
}

void outb_118(unsigned char value, int port) {
  return;
}

unsigned char inb_119(int port) {
  unsigned char value;
  return value;
}

void set_bit_120(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_get_status_121(int *status) {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  *status = 0;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    tmp = superio_enter_122();
    ret = tmp;
    if (ret != 0) {
      __CPROVER_assume(ret != 0);
      return ret;
      goto label_38845;
    }

    else if (!(ret != 0)) {
      __CPROVER_assume(!(ret != 0));
      superio_select_127(7);
      tmp___0 = superio_inb_130(113);
      if ((tmp___0 & 1) == 0) {
        __CPROVER_assume((tmp___0 & 1) == 0);
        goto label_38807;
      }

      else if (!((tmp___0 & 1) == 0)) {
        __CPROVER_assume(!((tmp___0 & 1) == 0));
        superio_outb_133(0, 113);
        clear_bit_136(0L, (volatile unsigned long *)(&wdt_status));
        *status = (*status) | 32;
        goto label_38807;
      }

      label_38807: ;
      superio_exit_137();
      goto label_38822;
      label_38822: ;
      tmp___1 = test_and_clear_bit_140(2L, (volatile unsigned long *)(&wdt_status));
      if (tmp___1 != 0) {
        __CPROVER_assume(tmp___1 != 0);
        *status = (*status) | 32768;
        goto label_38832;
      }

      else if (!(tmp___1 != 0)) {
        __CPROVER_assume(!(tmp___1 != 0));
        goto label_38832;
      }

      label_38832: ;
      tmp___2 = constant_test_bit_141(5L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___2 != 0) {
        __CPROVER_assume(tmp___2 != 0);
        *status = (*status) | 256;
        goto label_38842;
      }

      else if (!(tmp___2 != 0)) {
        __CPROVER_assume(!(tmp___2 != 0));
        goto label_38842;
      }

      label_38842: ;
      return 0;
      goto label_38845;
    }

  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_38822;
  }

  label_38845: ;
}

int superio_enter_122() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_38756;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_123(135, 46);
    outb_124(1, 46);
    outb_125(85, 46);
    outb_126(85, 46);
    return 0;
    goto label_38756;
  }

  label_38756: ;
}

void outb_123(unsigned char value, int port) {
  return;
}

void outb_124(unsigned char value, int port) {
  return;
}

void outb_125(unsigned char value, int port) {
  return;
}

void outb_126(unsigned char value, int port) {
  return;
}

void superio_select_127(int ldn) {
  outb_128(7, 46);
  outb_129((int)((unsigned char)ldn), 47);
  return;
}

void outb_128(unsigned char value, int port) {
  return;
}

void outb_129(unsigned char value, int port) {
  return;
}

int superio_inb_130(int reg) {
  unsigned char tmp;
  outb_131((int)((unsigned char)reg), 46);
  tmp = inb_132(47);
  return (int)tmp;
}

void outb_131(unsigned char value, int port) {
  return;
}

unsigned char inb_132(int port) {
  unsigned char value;
  return value;
}

void superio_outb_133(int val, int reg) {
  outb_134((int)((unsigned char)reg), 46);
  outb_135((int)((unsigned char)val), 47);
  return;
}

void outb_134(unsigned char value, int port) {
  return;
}

void outb_135(unsigned char value, int port) {
  return;
}

void clear_bit_136(long nr, volatile unsigned long *addr) {
  return;
}

void superio_exit_137() {
  outb_138(2, 46);
  outb_139(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_138(unsigned char value, int port) {
  return;
}

void outb_139(unsigned char value, int port) {
  return;
}

int test_and_clear_bit_140(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int constant_test_bit_141(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

unsigned long int copy_to_user_142(void *to, const void *from, unsigned long n) {
  int sz;
  unsigned long tmp;
  long tmp___0;
  tmp = __builtin_object_size(from, 0);
  sz = (int)tmp;
  __might_fault("./arch/x86/include/asm/uaccess.h", 732);
  int __CPAchecker_TMP_0;
  if (!(sz < 0)) {
    __CPROVER_assume(!(sz < 0));
    if (!(((unsigned long)sz) >= n)) {
      __CPROVER_assume(!(((unsigned long)sz) >= n));
      __CPAchecker_TMP_0 = 0;
      goto label_38867;
    }

    else if (((unsigned long)sz) >= n) {
      __CPROVER_assume(((unsigned long)sz) >= n);
      goto label_38864;
      label_38864: ;
      __CPAchecker_TMP_0 = 1;
      goto label_38867;
    }

  }

  else if (sz < 0) {
    __CPROVER_assume(sz < 0);
    goto label_38864;
  }

  label_38867: ;
  tmp___0 = ldv__builtin_expect_143((long)__CPAchecker_TMP_0, 1L);
  if (tmp___0 != 0L) {
    __CPROVER_assume(tmp___0 != 0L);
    n = _copy_to_user(to, from, (unsigned int)n);
    goto label_38878;
  }

  else if (!(tmp___0 != 0L)) {
    __CPROVER_assume(!(tmp___0 != 0L));
    __copy_to_user_overflow();
    goto label_38878;
  }

  label_38878: ;
  return n;
}

long int ldv__builtin_expect_143(long exp, long c) {
  return exp;
}

int wdt_open_144(struct inode *inode, struct file *file) {
  int tmp;
  int ret;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  if (exclusive != 0) {
    __CPROVER_assume(exclusive != 0);
    tmp = test_and_set_bit_145(1L, (volatile unsigned long *)(&wdt_status));
    if (tmp != 0) {
      __CPROVER_assume(tmp != 0);
      return -16;
      goto label_39136;
    }

    else if (!(tmp != 0)) {
      __CPROVER_assume(!(tmp != 0));
      goto label_38910;
      label_38910: ;
      tmp___1 = test_and_set_bit_146(0L, (volatile unsigned long *)(&wdt_status));
      if (tmp___1 == 0) {
        __CPROVER_assume(tmp___1 == 0);
        if (((int)nowayout) == 0) {
          __CPROVER_assume(((int)nowayout) == 0);
          goto label_38945;
        }

        else if (!(((int)nowayout) == 0)) {
          __CPROVER_assume(!(((int)nowayout) == 0));
          tmp___0 = test_and_set_bit_147(3L, (volatile unsigned long *)(&wdt_status));
          if (tmp___0 == 0) {
            __CPROVER_assume(tmp___0 == 0);
            ldv___module_get_5_148(&__this_module);
            goto label_38942;
          }

          else if (!(tmp___0 == 0)) {
            __CPROVER_assume(!(tmp___0 == 0));
            goto label_38942;
          }

          label_38942: ;
          goto label_38945;
        }

        label_38945: ;
        ret = wdt_start_150();
        if (ret != 0) {
          __CPROVER_assume(ret != 0);
          clear_bit_181(3L, (volatile unsigned long *)(&wdt_status));
          clear_bit_182(0L, (volatile unsigned long *)(&wdt_status));
          clear_bit_183(1L, (volatile unsigned long *)(&wdt_status));
          return ret;
          goto label_39136;
        }

        else if (!(ret != 0)) {
          __CPROVER_assume(!(ret != 0));
          goto label_39115;
          label_39115: ;
          tmp___2 = ldv_nonseekable_open_6_180(inode, file);
          return tmp___2;
          goto label_39136;
        }

      }

      else if (!(tmp___1 == 0)) {
        __CPROVER_assume(!(tmp___1 == 0));
        goto label_39115;
      }

    }

  }

  else if (!(exclusive != 0)) {
    __CPROVER_assume(!(exclusive != 0));
    goto label_38910;
  }

  label_39136: ;
}

int test_and_set_bit_145(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int test_and_set_bit_146(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int test_and_set_bit_147(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

void ldv___module_get_5_148(struct module *ldv_func_arg1) {
  ldv_module_get_149(ldv_func_arg1);
  return;
}

void ldv_module_get_149(struct module *module) {
  if (((unsigned long)module) != ((unsigned long)((struct module *)0))) {
    __CPROVER_assume(((unsigned long)module) != ((unsigned long)((struct module *)0)));
    ldv_module_refcounter = ldv_module_refcounter + 1;
    goto label_38936;
  }

  else if (!(((unsigned long)module) != ((unsigned long)((struct module *)0)))) {
    __CPROVER_assume(!(((unsigned long)module) != ((unsigned long)((struct module *)0))));
    goto label_38936;
  }

  label_38936: ;
  return;
}

int wdt_start_150() {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = superio_enter_151();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_39109;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_156(7);
    tmp___1 = constant_test_bit_159(4L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___1 != 0) {
      __CPROVER_assume(tmp___1 != 0);
      superio_outb_164(16, 113);
      goto label_39029;
    }

    else if (!(tmp___1 != 0)) {
      __CPROVER_assume(!(tmp___1 != 0));
      tmp___0 = constant_test_bit_160(6L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        superio_outb_161(128, 113);
        goto label_39029;
      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_39029;
      }

    }

    label_39029: ;
    wdt_update_timeout_167();
    superio_exit_177();
    return 0;
    goto label_39109;
  }

  label_39109: ;
}

int superio_enter_151() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_38971;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_152(135, 46);
    outb_153(1, 46);
    outb_154(85, 46);
    outb_155(85, 46);
    return 0;
    goto label_38971;
  }

  label_38971: ;
}

void outb_152(unsigned char value, int port) {
  return;
}

void outb_153(unsigned char value, int port) {
  return;
}

void outb_154(unsigned char value, int port) {
  return;
}

void outb_155(unsigned char value, int port) {
  return;
}

void superio_select_156(int ldn) {
  outb_157(7, 46);
  outb_158((int)((unsigned char)ldn), 47);
  return;
}

void outb_157(unsigned char value, int port) {
  return;
}

void outb_158(unsigned char value, int port) {
  return;
}

int constant_test_bit_159(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_160(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_outb_161(int val, int reg) {
  outb_162((int)((unsigned char)reg), 46);
  outb_163((int)((unsigned char)val), 47);
  return;
}

void outb_162(unsigned char value, int port) {
  return;
}

void outb_163(unsigned char value, int port) {
  return;
}

void superio_outb_164(int val, int reg) {
  outb_165((int)((unsigned char)reg), 46);
  outb_166((int)((unsigned char)val), 47);
  return;
}

void outb_165(unsigned char value, int port) {
  return;
}

void outb_166(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_167() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_39037;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_39037;
  }

  label_39037: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_39044;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_39044;
  }

  label_39044: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_39050;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_39050;
  }

  label_39050: ;
  superio_outb_168((int)cfg, 114);
  superio_outb_171(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_174(tm >> 8, 116);
    goto label_39091;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_39091;
  }

  label_39091: ;
  return;
}

void superio_outb_168(int val, int reg) {
  outb_169((int)((unsigned char)reg), 46);
  outb_170((int)((unsigned char)val), 47);
  return;
}

void outb_169(unsigned char value, int port) {
  return;
}

void outb_170(unsigned char value, int port) {
  return;
}

void superio_outb_171(int val, int reg) {
  outb_172((int)((unsigned char)reg), 46);
  outb_173((int)((unsigned char)val), 47);
  return;
}

void outb_172(unsigned char value, int port) {
  return;
}

void outb_173(unsigned char value, int port) {
  return;
}

void superio_outb_174(int val, int reg) {
  outb_175((int)((unsigned char)reg), 46);
  outb_176((int)((unsigned char)val), 47);
  return;
}

void outb_175(unsigned char value, int port) {
  return;
}

void outb_176(unsigned char value, int port) {
  return;
}

void superio_exit_177() {
  outb_178(2, 46);
  outb_179(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_178(unsigned char value, int port) {
  return;
}

void outb_179(unsigned char value, int port) {
  return;
}

int ldv_nonseekable_open_6_180(struct inode *ldv_func_arg1, struct file *ldv_func_arg2) {
  return 0;
}

void clear_bit_181(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_182(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_183(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_release_184(struct inode *inode, struct file *file) {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_185(0L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    tmp___0 = test_and_clear_bit_186(5L, (volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      tmp = wdt_stop_214();
      ret = tmp;
      if (ret != 0) {
        __CPROVER_assume(ret != 0);
        set_bit_240(5L, (volatile unsigned long *)(&wdt_status));
        wdt_keepalive_241();
        return ret;
        goto label_39615;
      }

      else if (!(ret != 0)) {
        __CPROVER_assume(!(ret != 0));
        clear_bit_238(0L, (volatile unsigned long *)(&wdt_status));
        goto label_39450;
        label_39450: ;
        goto label_39452;
        label_39452: ;
        clear_bit_239(1L, (volatile unsigned long *)(&wdt_status));
        return 0;
        goto label_39615;
      }

    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      wdt_keepalive_187();
      printk("\nit87_wdt: unexpected close, not stopping watchdog!\n");
      goto label_39450;
    }

  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    goto label_39452;
  }

  label_39615: ;
}

int constant_test_bit_185(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int test_and_clear_bit_186(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

void wdt_keepalive_187() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_188(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_212((int)base);
    goto label_39318;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_189(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_211(85, (int)base);
      goto label_39318;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_190();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_39324;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_195(7);
        wdt_update_timeout_198();
        superio_exit_208();
        goto label_39318;
        label_39318: ;
        set_bit_213(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_39324;
      }

    }

  }

  label_39324: ;
}

int constant_test_bit_188(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_189(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_190() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_39211;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_191(135, 46);
    outb_192(1, 46);
    outb_193(85, 46);
    outb_194(85, 46);
    return 0;
    goto label_39211;
  }

  label_39211: ;
}

void outb_191(unsigned char value, int port) {
  return;
}

void outb_192(unsigned char value, int port) {
  return;
}

void outb_193(unsigned char value, int port) {
  return;
}

void outb_194(unsigned char value, int port) {
  return;
}

void superio_select_195(int ldn) {
  outb_196(7, 46);
  outb_197((int)((unsigned char)ldn), 47);
  return;
}

void outb_196(unsigned char value, int port) {
  return;
}

void outb_197(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_198() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_39235;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_39235;
  }

  label_39235: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_39242;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_39242;
  }

  label_39242: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_39248;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_39248;
  }

  label_39248: ;
  superio_outb_199((int)cfg, 114);
  superio_outb_202(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_205(tm >> 8, 116);
    goto label_39289;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_39289;
  }

  label_39289: ;
  return;
}

void superio_outb_199(int val, int reg) {
  outb_200((int)((unsigned char)reg), 46);
  outb_201((int)((unsigned char)val), 47);
  return;
}

void outb_200(unsigned char value, int port) {
  return;
}

void outb_201(unsigned char value, int port) {
  return;
}

void superio_outb_202(int val, int reg) {
  outb_203((int)((unsigned char)reg), 46);
  outb_204((int)((unsigned char)val), 47);
  return;
}

void outb_203(unsigned char value, int port) {
  return;
}

void outb_204(unsigned char value, int port) {
  return;
}

void superio_outb_205(int val, int reg) {
  outb_206((int)((unsigned char)reg), 46);
  outb_207((int)((unsigned char)val), 47);
  return;
}

void outb_206(unsigned char value, int port) {
  return;
}

void outb_207(unsigned char value, int port) {
  return;
}

void superio_exit_208() {
  outb_209(2, 46);
  outb_210(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_209(unsigned char value, int port) {
  return;
}

void outb_210(unsigned char value, int port) {
  return;
}

void outb_211(unsigned char value, int port) {
  return;
}

unsigned char inb_212(int port) {
  unsigned char value;
  return value;
}

void set_bit_213(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_stop_214() {
  int ret;
  int tmp;
  tmp = superio_enter_215();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_39439;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_220(7);
    superio_outb_223(0, 113);
    superio_outb_226(128, 114);
    superio_outb_229(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_232(0, 116);
      goto label_39423;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_39423;
    }

    label_39423: ;
    superio_exit_235();
    return 0;
    goto label_39439;
  }

  label_39439: ;
}

int superio_enter_215() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_39353;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_216(135, 46);
    outb_217(1, 46);
    outb_218(85, 46);
    outb_219(85, 46);
    return 0;
    goto label_39353;
  }

  label_39353: ;
}

void outb_216(unsigned char value, int port) {
  return;
}

void outb_217(unsigned char value, int port) {
  return;
}

void outb_218(unsigned char value, int port) {
  return;
}

void outb_219(unsigned char value, int port) {
  return;
}

void superio_select_220(int ldn) {
  outb_221(7, 46);
  outb_222((int)((unsigned char)ldn), 47);
  return;
}

void outb_221(unsigned char value, int port) {
  return;
}

void outb_222(unsigned char value, int port) {
  return;
}

void superio_outb_223(int val, int reg) {
  outb_224((int)((unsigned char)reg), 46);
  outb_225((int)((unsigned char)val), 47);
  return;
}

void outb_224(unsigned char value, int port) {
  return;
}

void outb_225(unsigned char value, int port) {
  return;
}

void superio_outb_226(int val, int reg) {
  outb_227((int)((unsigned char)reg), 46);
  outb_228((int)((unsigned char)val), 47);
  return;
}

void outb_227(unsigned char value, int port) {
  return;
}

void outb_228(unsigned char value, int port) {
  return;
}

void superio_outb_229(int val, int reg) {
  outb_230((int)((unsigned char)reg), 46);
  outb_231((int)((unsigned char)val), 47);
  return;
}

void outb_230(unsigned char value, int port) {
  return;
}

void outb_231(unsigned char value, int port) {
  return;
}

void superio_outb_232(int val, int reg) {
  outb_233((int)((unsigned char)reg), 46);
  outb_234((int)((unsigned char)val), 47);
  return;
}

void outb_233(unsigned char value, int port) {
  return;
}

void outb_234(unsigned char value, int port) {
  return;
}

void superio_exit_235() {
  outb_236(2, 46);
  outb_237(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_236(unsigned char value, int port) {
  return;
}

void outb_237(unsigned char value, int port) {
  return;
}

void clear_bit_238(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_239(long nr, volatile unsigned long *addr) {
  return;
}

void set_bit_240(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_241() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_242(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_266((int)base);
    goto label_39606;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_243(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_265(85, (int)base);
      goto label_39606;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_244();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_39612;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_249(7);
        wdt_update_timeout_252();
        superio_exit_262();
        goto label_39606;
        label_39606: ;
        set_bit_267(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_39612;
      }

    }

  }

  label_39612: ;
}

int constant_test_bit_242(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_243(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_244() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_39499;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_245(135, 46);
    outb_246(1, 46);
    outb_247(85, 46);
    outb_248(85, 46);
    return 0;
    goto label_39499;
  }

  label_39499: ;
}

void outb_245(unsigned char value, int port) {
  return;
}

void outb_246(unsigned char value, int port) {
  return;
}

void outb_247(unsigned char value, int port) {
  return;
}

void outb_248(unsigned char value, int port) {
  return;
}

void superio_select_249(int ldn) {
  outb_250(7, 46);
  outb_251((int)((unsigned char)ldn), 47);
  return;
}

void outb_250(unsigned char value, int port) {
  return;
}

void outb_251(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_252() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_39523;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_39523;
  }

  label_39523: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_39530;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_39530;
  }

  label_39530: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_39536;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_39536;
  }

  label_39536: ;
  superio_outb_253((int)cfg, 114);
  superio_outb_256(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_259(tm >> 8, 116);
    goto label_39577;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_39577;
  }

  label_39577: ;
  return;
}

void superio_outb_253(int val, int reg) {
  outb_254((int)((unsigned char)reg), 46);
  outb_255((int)((unsigned char)val), 47);
  return;
}

void outb_254(unsigned char value, int port) {
  return;
}

void outb_255(unsigned char value, int port) {
  return;
}

void superio_outb_256(int val, int reg) {
  outb_257((int)((unsigned char)reg), 46);
  outb_258((int)((unsigned char)val), 47);
  return;
}

void outb_257(unsigned char value, int port) {
  return;
}

void outb_258(unsigned char value, int port) {
  return;
}

void superio_outb_259(int val, int reg) {
  outb_260((int)((unsigned char)reg), 46);
  outb_261((int)((unsigned char)val), 47);
  return;
}

void outb_260(unsigned char value, int port) {
  return;
}

void outb_261(unsigned char value, int port) {
  return;
}

void superio_exit_262() {
  outb_263(2, 46);
  outb_264(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_263(unsigned char value, int port) {
  return;
}

void outb_264(unsigned char value, int port) {
  return;
}

void outb_265(unsigned char value, int port) {
  return;
}

unsigned char inb_266(int port) {
  unsigned char value;
  return value;
}

void set_bit_267(long nr, volatile unsigned long *addr) {
  return;
}

ssize_t  wdt_write_268(struct file *file, const char *buf, size_t count, loff_t *ppos) {
  unsigned long ofs;
  char c;
  int __ret_gu;
  unsigned long __val_gu;
  if (count != 0UL) {
    __CPROVER_assume(count != 0UL);
    clear_bit_269(5L, (volatile unsigned long *)(&wdt_status));
    wdt_keepalive_270();
    goto label_39787;
  }

  else if (!(count != 0UL)) {
    __CPROVER_assume(!(count != 0UL));
    goto label_39787;
  }

  label_39787: ;
  __CPROVER_assume(!(nowayout == 0));
  return (ssize_t )count;
}

void clear_bit_269(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_270() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_271(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_295((int)base);
    goto label_39778;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_272(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_294(85, (int)base);
      goto label_39778;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_273();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_39784;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_278(7);
        wdt_update_timeout_281();
        superio_exit_291();
        goto label_39778;
        label_39778: ;
        set_bit_296(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_39784;
      }

    }

  }

  label_39784: ;
}

int constant_test_bit_271(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_272(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_273() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_39671;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_274(135, 46);
    outb_275(1, 46);
    outb_276(85, 46);
    outb_277(85, 46);
    return 0;
    goto label_39671;
  }

  label_39671: ;
}

void outb_274(unsigned char value, int port) {
  return;
}

void outb_275(unsigned char value, int port) {
  return;
}

void outb_276(unsigned char value, int port) {
  return;
}

void outb_277(unsigned char value, int port) {
  return;
}

void superio_select_278(int ldn) {
  outb_279(7, 46);
  outb_280((int)((unsigned char)ldn), 47);
  return;
}

void outb_279(unsigned char value, int port) {
  return;
}

void outb_280(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_281() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_39695;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_39695;
  }

  label_39695: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_39702;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_39702;
  }

  label_39702: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_39708;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_39708;
  }

  label_39708: ;
  superio_outb_282((int)cfg, 114);
  superio_outb_285(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_288(tm >> 8, 116);
    goto label_39749;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_39749;
  }

  label_39749: ;
  return;
}

void superio_outb_282(int val, int reg) {
  outb_283((int)((unsigned char)reg), 46);
  outb_284((int)((unsigned char)val), 47);
  return;
}

void outb_283(unsigned char value, int port) {
  return;
}

void outb_284(unsigned char value, int port) {
  return;
}

void superio_outb_285(int val, int reg) {
  outb_286((int)((unsigned char)reg), 46);
  outb_287((int)((unsigned char)val), 47);
  return;
}

void outb_286(unsigned char value, int port) {
  return;
}

void outb_287(unsigned char value, int port) {
  return;
}

void superio_outb_288(int val, int reg) {
  outb_289((int)((unsigned char)reg), 46);
  outb_290((int)((unsigned char)val), 47);
  return;
}

void outb_289(unsigned char value, int port) {
  return;
}

void outb_290(unsigned char value, int port) {
  return;
}

void superio_exit_291() {
  outb_292(2, 46);
  outb_293(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_292(unsigned char value, int port) {
  return;
}

void outb_293(unsigned char value, int port) {
  return;
}

void outb_294(unsigned char value, int port) {
  return;
}

unsigned char inb_295(int port) {
  unsigned char value;
  return value;
}

void set_bit_296(long nr, volatile unsigned long *addr) {
  return;
}

ssize_t  wdt_write_297(struct file *file, const char *buf, size_t count, loff_t *ppos) {
  unsigned long ofs;
  char c;
  int __ret_gu;
  unsigned long __val_gu;
  if (count != 0UL) {
    __CPROVER_assume(count != 0UL);
    clear_bit_298(5L, (volatile unsigned long *)(&wdt_status));
    wdt_keepalive_299();
    goto label_39963;
  }

  else if (!(count != 0UL)) {
    __CPROVER_assume(!(count != 0UL));
    goto label_39963;
  }

  label_39963: ;
  __CPROVER_assume(!(nowayout == 0));
  return (ssize_t )count;
}

void clear_bit_298(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_299() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_300(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_324((int)base);
    goto label_39954;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_301(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_323(85, (int)base);
      goto label_39954;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_302();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_39960;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_307(7);
        wdt_update_timeout_310();
        superio_exit_320();
        goto label_39954;
        label_39954: ;
        set_bit_325(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_39960;
      }

    }

  }

  label_39960: ;
}

int constant_test_bit_300(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_301(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_302() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_39847;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_303(135, 46);
    outb_304(1, 46);
    outb_305(85, 46);
    outb_306(85, 46);
    return 0;
    goto label_39847;
  }

  label_39847: ;
}

void outb_303(unsigned char value, int port) {
  return;
}

void outb_304(unsigned char value, int port) {
  return;
}

void outb_305(unsigned char value, int port) {
  return;
}

void outb_306(unsigned char value, int port) {
  return;
}

void superio_select_307(int ldn) {
  outb_308(7, 46);
  outb_309((int)((unsigned char)ldn), 47);
  return;
}

void outb_308(unsigned char value, int port) {
  return;
}

void outb_309(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_310() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_39871;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_39871;
  }

  label_39871: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_39878;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_39878;
  }

  label_39878: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_39884;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_39884;
  }

  label_39884: ;
  superio_outb_311((int)cfg, 114);
  superio_outb_314(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_317(tm >> 8, 116);
    goto label_39925;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_39925;
  }

  label_39925: ;
  return;
}

void superio_outb_311(int val, int reg) {
  outb_312((int)((unsigned char)reg), 46);
  outb_313((int)((unsigned char)val), 47);
  return;
}

void outb_312(unsigned char value, int port) {
  return;
}

void outb_313(unsigned char value, int port) {
  return;
}

void superio_outb_314(int val, int reg) {
  outb_315((int)((unsigned char)reg), 46);
  outb_316((int)((unsigned char)val), 47);
  return;
}

void outb_315(unsigned char value, int port) {
  return;
}

void outb_316(unsigned char value, int port) {
  return;
}

void superio_outb_317(int val, int reg) {
  outb_318((int)((unsigned char)reg), 46);
  outb_319((int)((unsigned char)val), 47);
  return;
}

void outb_318(unsigned char value, int port) {
  return;
}

void outb_319(unsigned char value, int port) {
  return;
}

void superio_exit_320() {
  outb_321(2, 46);
  outb_322(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_321(unsigned char value, int port) {
  return;
}

void outb_322(unsigned char value, int port) {
  return;
}

void outb_323(unsigned char value, int port) {
  return;
}

unsigned char inb_324(int port) {
  unsigned char value;
  return value;
}

void set_bit_325(long nr, volatile unsigned long *addr) {
  return;
}

int it87_wdt_init_326() {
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
  rc = superio_enter_327();
  if (rc != 0) {
    __CPROVER_assume(rc != 0);
    return rc;
    goto label_40630;
  }

  else if (!(rc != 0)) {
    __CPROVER_assume(!(rc != 0));
    tmp = superio_inw_332(32);
    chip_type = (unsigned int)tmp;
    tmp___0 = superio_inb_337(34);
    chip_rev = ((unsigned int)((u8 )tmp___0)) & 15U;
    superio_exit_340();
    if (chip_type == 34562U) {
      __CPROVER_assume(chip_type == 34562U);
      max_units = 255U;
      goto label_40134;
    }

    else if (!(chip_type == 34562U)) {
      __CPROVER_assume(!(chip_type == 34562U));
      if (chip_type == 34578U) {
        __CPROVER_assume(chip_type == 34578U);
        unsigned int __CPAchecker_TMP_0;
        if (((unsigned int)chip_rev) <= 7U) {
          __CPROVER_assume(((unsigned int)chip_rev) <= 7U);
          __CPAchecker_TMP_0 = 255U;
          goto label_40128;
        }

        else if (!(((unsigned int)chip_rev) <= 7U)) {
          __CPROVER_assume(!(((unsigned int)chip_rev) <= 7U));
          __CPAchecker_TMP_0 = 65535U;
          goto label_40128;
        }

        label_40128: ;
        max_units = __CPAchecker_TMP_0;
        goto label_40134;
      }

      else if (!(chip_type == 34578U)) {
        __CPROVER_assume(!(chip_type == 34578U));
        if (chip_type == 34582U) {
          __CPROVER_assume(chip_type == 34582U);
          goto label_40119;
        }

        else if (!(chip_type == 34582U)) {
          __CPROVER_assume(!(chip_type == 34582U));
          if (!(chip_type == 34598U)) {
            __CPROVER_assume(!(chip_type == 34598U));
            if (chip_type == 34584U) {
              __CPROVER_assume(chip_type == 34584U);
              goto label_40109;
            }

            else if (!(chip_type == 34584U)) {
              __CPROVER_assume(!(chip_type == 34584U));
              if (!(chip_type == 34592U)) {
                __CPROVER_assume(!(chip_type == 34592U));
                if (!(chip_type == 34593U)) {
                  __CPROVER_assume(!(chip_type == 34593U));
                  if (!(chip_type == 34600U)) {
                    __CPROVER_assume(!(chip_type == 34600U));
                    if (!(chip_type == 34691U)) {
                      __CPROVER_assume(!(chip_type == 34691U));
                      if (chip_type == 34565U) {
                        __CPROVER_assume(chip_type == 34565U);
                        printk("\vit87_wdt: Unsupported Chip found, Chip %04x Revision %02x\n", chip_type, (int)chip_rev);
                        return -19;
                        goto label_40630;
                      }

                      else if (!(chip_type == 34565U)) {
                        __CPROVER_assume(!(chip_type == 34565U));
                        if (chip_type == 65535U) {
                          __CPROVER_assume(chip_type == 65535U);
                          printk("\vit87_wdt: no device\n");
                          return -19;
                          goto label_40630;
                        }

                        else if (!(chip_type == 65535U)) {
                          __CPROVER_assume(!(chip_type == 65535U));
                          printk("\vit87_wdt: Unknown Chip found, Chip %04x Revision %04x\n", chip_type, (int)chip_rev);
                          return -19;
                          goto label_40630;
                        }

                      }

                    }

                    else if (chip_type == 34691U) {
                      __CPROVER_assume(chip_type == 34691U);
                      goto label_40115;
                      label_40115: ;
                      max_units = 65535U;
                      try_gameport = 0;
                      goto label_40134;
                      label_40134: ;
                      rc = superio_enter_343();
                      if (rc != 0) {
                        __CPROVER_assume(rc != 0);
                        return rc;
                        goto label_40630;
                      }

                      else if (!(rc != 0)) {
                        __CPROVER_assume(!(rc != 0));
                        superio_select_348(7);
                        superio_outb_351(128, 114);
                        superio_outb_354(0, 113);
                        if (try_gameport != 0) {
                          __CPROVER_assume(try_gameport != 0);
                          superio_select_357(9);
                          tmp___1 = superio_inw_360(96);
                          base = (unsigned int)tmp___1;
                          if (base == 0U) {
                            __CPROVER_assume(base == 0U);
                            base = 513U;
                            superio_outw_365((int)base, 96);
                            goto label_40263;
                          }

                          else if (!(base == 0U)) {
                            __CPROVER_assume(!(base == 0U));
                            goto label_40263;
                          }

                          label_40263: ;
                          tmp___2 = superio_inb_370(48);
                          gpact = (unsigned int)tmp___2;
                          superio_outb_373(1, 48);
                          tmp___3 = __request_region(&ioport_resource, (resource_size_t )base, 1ULL, "IT87 WDT", 0);
                          if (((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0))) {
                            __CPROVER_assume(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0)));
                            set_bit_376(4L, (volatile unsigned long *)(&wdt_status));
                            goto label_40299;
                          }

                          else if (!(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0)))) {
                            __CPROVER_assume(!(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0))));
                            gp_rreq_fail = 1;
                            goto label_40299;
                          }

                          label_40299: ;
                          goto label_40301;
                        }

                        else if (!(try_gameport != 0)) {
                          __CPROVER_assume(!(try_gameport != 0));
                          goto label_40301;
                        }

                        label_40301: ;
                        if (nocir == 0) {
                          __CPROVER_assume(nocir == 0);
                          tmp___6 = constant_test_bit_377(4L, (const volatile unsigned long *)(&wdt_status));
                          if (tmp___6 == 0) {
                            __CPROVER_assume(tmp___6 == 0);
                            tmp___4 = __request_region(&ioport_resource, 520ULL, 8ULL, "IT87 WDT", 0);
                            if (((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0))) {
                              __CPROVER_assume(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0)));
                              if (gp_rreq_fail != 0) {
                                __CPROVER_assume(gp_rreq_fail != 0);
                                printk("\vit87_wdt: I/O Address 0x%04x and 0x%04x already in use\n", base, 520);
                                goto label_40579;
                              }

                              else if (!(gp_rreq_fail != 0)) {
                                __CPROVER_assume(!(gp_rreq_fail != 0));
                                printk("\vit87_wdt: I/O Address 0x%04x already in use\n", 520);
                                goto label_40579;
                              }

                              label_40579: ;
                              rc = -5;
                              goto label_40582;
                            }

                            else if (!(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0)))) {
                              __CPROVER_assume(!(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0))));
                              base = 520U;
                              superio_select_378(10);
                              superio_outw_381((int)base, 96);
                              superio_outb_386(0, 112);
                              tmp___5 = superio_inb_389(48);
                              ciract = (unsigned int)tmp___5;
                              superio_outb_392(1, 48);
                              if (gp_rreq_fail != 0) {
                                __CPROVER_assume(gp_rreq_fail != 0);
                                superio_select_395(9);
                                superio_outb_398((int)gpact, 48);
                                goto label_40413;
                              }

                              else if (!(gp_rreq_fail != 0)) {
                                __CPROVER_assume(!(gp_rreq_fail != 0));
                                goto label_40413;
                              }

                              label_40413: ;
                              set_bit_401(6L, (volatile unsigned long *)(&wdt_status));
                              goto label_40419;
                              label_40419: ;
                              goto label_40421;
                              label_40421: ;
                              if (!(timeout <= 0)) {
                                __CPROVER_assume(!(timeout <= 0));
                                if (!(((unsigned int)timeout) > (max_units * 60U))) {
                                  __CPROVER_assume(!(((unsigned int)timeout) > (max_units * 60U)));
                                  goto label_40430;
                                }

                                else if (((unsigned int)timeout) > (max_units * 60U)) {
                                  __CPROVER_assume(((unsigned int)timeout) > (max_units * 60U));
                                  goto label_40426;
                                  label_40426: ;
                                  timeout = 60;
                                  printk("\fit87_wdt: Timeout value out of range, use default %d sec\n", 60);
                                  goto label_40430;
                                }

                              }

                              else if (timeout <= 0) {
                                __CPROVER_assume(timeout <= 0);
                                goto label_40426;
                              }

                              label_40430: ;
                              if (((unsigned int)timeout) > max_units) {
                                __CPROVER_assume(((unsigned int)timeout) > max_units);
                                timeout = wdt_round_time_402(timeout);
                                goto label_40439;
                              }

                              else if (!(((unsigned int)timeout) > max_units)) {
                                __CPROVER_assume(!(((unsigned int)timeout) > max_units));
                                goto label_40439;
                              }

                              label_40439: ;
                              rc = register_reboot_notifier(&wdt_notifier);
                              if (rc != 0) {
                                __CPROVER_assume(rc != 0);
                                printk("\vit87_wdt: Cannot register reboot notifier (err=%d)\n", rc);
                                goto label_40528;
                              }

                              else if (!(rc != 0)) {
                                __CPROVER_assume(!(rc != 0));
                                rc = ldv_misc_register_7_403(&wdt_miscdev);
                                if (rc != 0) {
                                  __CPROVER_assume(rc != 0);
                                  printk("\vit87_wdt: Cannot register miscdev on minor=%d (err=%d)\n", wdt_miscdev.minor, rc);
                                  unregister_reboot_notifier(&wdt_notifier);
                                  goto label_40528;
                                  label_40528: ;
                                  tmp___9 = constant_test_bit_418(4L, (const volatile unsigned long *)(&wdt_status));
                                  if (tmp___9 != 0) {
                                    __CPROVER_assume(tmp___9 != 0);
                                    __release_region(&ioport_resource, (resource_size_t )base, 1ULL);
                                    goto label_40571;
                                  }

                                  else if (!(tmp___9 != 0)) {
                                    __CPROVER_assume(!(tmp___9 != 0));
                                    tmp___8 = constant_test_bit_419(6L, (const volatile unsigned long *)(&wdt_status));
                                    if (tmp___8 != 0) {
                                      __CPROVER_assume(tmp___8 != 0);
                                      __release_region(&ioport_resource, (resource_size_t )base, 8ULL);
                                      superio_select_420(10);
                                      superio_outb_423((int)ciract, 48);
                                      goto label_40571;
                                    }

                                    else if (!(tmp___8 != 0)) {
                                      __CPROVER_assume(!(tmp___8 != 0));
                                      goto label_40571;
                                    }

                                  }

                                  label_40571: ;
                                  goto label_40582;
                                  label_40582: ;
                                  if (try_gameport != 0) {
                                    __CPROVER_assume(try_gameport != 0);
                                    superio_select_426(9);
                                    superio_outb_429((int)gpact, 48);
                                    goto label_40611;
                                  }

                                  else if (!(try_gameport != 0)) {
                                    __CPROVER_assume(!(try_gameport != 0));
                                    goto label_40611;
                                  }

                                  label_40611: ;
                                  superio_exit_432();
                                  return rc;
                                  goto label_40630;
                                }

                                else if (!(rc != 0)) {
                                  __CPROVER_assume(!(rc != 0));
                                  tmp___7 = constant_test_bit_407(6L, (const volatile unsigned long *)(&wdt_status));
                                  if (tmp___7 != 0) {
                                    __CPROVER_assume(tmp___7 != 0);
                                    outb_408(0, (int)(base + 2U));
                                    outb_409(192, (int)(base + 3U));
                                    outb_410(92, (int)(base + 4U));
                                    outb_411(16, (int)(base + 1U));
                                    outb_412(0, (int)(base + 6U));
                                    outb_413(1, (int)(base + 5U));
                                    outb_414(9, (int)(base + 1U));
                                    goto label_40505;
                                  }

                                  else if (!(tmp___7 != 0)) {
                                    __CPROVER_assume(!(tmp___7 != 0));
                                    goto label_40505;
                                  }

                                  label_40505: ;
                                  printk("\016it87_wdt: Chip IT%04x revision %d initialized. timeout=%d sec (nowayout=%d testmode=%d exclusive=%d nogameport=%d nocir=%d)\n", chip_type, (int)chip_rev, timeout, (int)nowayout, testmode, exclusive, nogameport, nocir);
                                  superio_exit_415();
                                  return 0;
                                  goto label_40630;
                                }

                              }

                            }

                          }

                          else if (!(tmp___6 == 0)) {
                            __CPROVER_assume(!(tmp___6 == 0));
                            goto label_40419;
                          }

                        }

                        else if (!(nocir == 0)) {
                          __CPROVER_assume(!(nocir == 0));
                          goto label_40421;
                        }

                      }

                    }

                  }

                  else if (chip_type == 34600U) {
                    __CPROVER_assume(chip_type == 34600U);
                    goto label_40113;
                    label_40113: ;
                    goto label_40115;
                  }

                }

                else if (chip_type == 34593U) {
                  __CPROVER_assume(chip_type == 34593U);
                  goto label_40111;
                  label_40111: ;
                  goto label_40113;
                }

              }

              else if (chip_type == 34592U) {
                __CPROVER_assume(chip_type == 34592U);
                goto label_40109;
                label_40109: ;
                goto label_40111;
              }

            }

          }

          else if (chip_type == 34598U) {
            __CPROVER_assume(chip_type == 34598U);
            goto label_40119;
            label_40119: ;
            max_units = 65535U;
            goto label_40134;
          }

        }

      }

    }

  }

  label_40630: ;
}

int superio_enter_327() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_40022;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_328(135, 46);
    outb_329(1, 46);
    outb_330(85, 46);
    outb_331(85, 46);
    return 0;
    goto label_40022;
  }

  label_40022: ;
}

void outb_328(unsigned char value, int port) {
  return;
}

void outb_329(unsigned char value, int port) {
  return;
}

void outb_330(unsigned char value, int port) {
  return;
}

void outb_331(unsigned char value, int port) {
  return;
}

int superio_inw_332(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_333((int)((unsigned char)tmp), 46);
  tmp___0 = inb_334(47);
  val = ((int)tmp___0) << 8;
  outb_335((int)((unsigned char)reg), 46);
  tmp___1 = inb_336(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_333(unsigned char value, int port) {
  return;
}

unsigned char inb_334(int port) {
  unsigned char value;
  return value;
}

void outb_335(unsigned char value, int port) {
  return;
}

unsigned char inb_336(int port) {
  unsigned char value;
  return value;
}

int superio_inb_337(int reg) {
  unsigned char tmp;
  outb_338((int)((unsigned char)reg), 46);
  tmp = inb_339(47);
  return (int)tmp;
}

void outb_338(unsigned char value, int port) {
  return;
}

unsigned char inb_339(int port) {
  unsigned char value;
  return value;
}

void superio_exit_340() {
  outb_341(2, 46);
  outb_342(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_341(unsigned char value, int port) {
  return;
}

void outb_342(unsigned char value, int port) {
  return;
}

int superio_enter_343() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_40159;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_344(135, 46);
    outb_345(1, 46);
    outb_346(85, 46);
    outb_347(85, 46);
    return 0;
    goto label_40159;
  }

  label_40159: ;
}

void outb_344(unsigned char value, int port) {
  return;
}

void outb_345(unsigned char value, int port) {
  return;
}

void outb_346(unsigned char value, int port) {
  return;
}

void outb_347(unsigned char value, int port) {
  return;
}

void superio_select_348(int ldn) {
  outb_349(7, 46);
  outb_350((int)((unsigned char)ldn), 47);
  return;
}

void outb_349(unsigned char value, int port) {
  return;
}

void outb_350(unsigned char value, int port) {
  return;
}

void superio_outb_351(int val, int reg) {
  outb_352((int)((unsigned char)reg), 46);
  outb_353((int)((unsigned char)val), 47);
  return;
}

void outb_352(unsigned char value, int port) {
  return;
}

void outb_353(unsigned char value, int port) {
  return;
}

void superio_outb_354(int val, int reg) {
  outb_355((int)((unsigned char)reg), 46);
  outb_356((int)((unsigned char)val), 47);
  return;
}

void outb_355(unsigned char value, int port) {
  return;
}

void outb_356(unsigned char value, int port) {
  return;
}

void superio_select_357(int ldn) {
  outb_358(7, 46);
  outb_359((int)((unsigned char)ldn), 47);
  return;
}

void outb_358(unsigned char value, int port) {
  return;
}

void outb_359(unsigned char value, int port) {
  return;
}

int superio_inw_360(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_361((int)((unsigned char)tmp), 46);
  tmp___0 = inb_362(47);
  val = ((int)tmp___0) << 8;
  outb_363((int)((unsigned char)reg), 46);
  tmp___1 = inb_364(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_361(unsigned char value, int port) {
  return;
}

unsigned char inb_362(int port) {
  unsigned char value;
  return value;
}

void outb_363(unsigned char value, int port) {
  return;
}

unsigned char inb_364(int port) {
  unsigned char value;
  return value;
}

void superio_outw_365(int val, int reg) {
  int tmp;
  tmp = reg;
  reg = reg + 1;
  outb_366((int)((unsigned char)tmp), 46);
  outb_367((int)((unsigned char)(val >> 8)), 47);
  outb_368((int)((unsigned char)reg), 46);
  outb_369((int)((unsigned char)val), 47);
  return;
}

void outb_366(unsigned char value, int port) {
  return;
}

void outb_367(unsigned char value, int port) {
  return;
}

void outb_368(unsigned char value, int port) {
  return;
}

void outb_369(unsigned char value, int port) {
  return;
}

int superio_inb_370(int reg) {
  unsigned char tmp;
  outb_371((int)((unsigned char)reg), 46);
  tmp = inb_372(47);
  return (int)tmp;
}

void outb_371(unsigned char value, int port) {
  return;
}

unsigned char inb_372(int port) {
  unsigned char value;
  return value;
}

void superio_outb_373(int val, int reg) {
  outb_374((int)((unsigned char)reg), 46);
  outb_375((int)((unsigned char)val), 47);
  return;
}

void outb_374(unsigned char value, int port) {
  return;
}

void outb_375(unsigned char value, int port) {
  return;
}

void set_bit_376(long nr, volatile unsigned long *addr) {
  return;
}

int constant_test_bit_377(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_378(int ldn) {
  outb_379(7, 46);
  outb_380((int)((unsigned char)ldn), 47);
  return;
}

void outb_379(unsigned char value, int port) {
  return;
}

void outb_380(unsigned char value, int port) {
  return;
}

void superio_outw_381(int val, int reg) {
  int tmp;
  tmp = reg;
  reg = reg + 1;
  outb_382((int)((unsigned char)tmp), 46);
  outb_383((int)((unsigned char)(val >> 8)), 47);
  outb_384((int)((unsigned char)reg), 46);
  outb_385((int)((unsigned char)val), 47);
  return;
}

void outb_382(unsigned char value, int port) {
  return;
}

void outb_383(unsigned char value, int port) {
  return;
}

void outb_384(unsigned char value, int port) {
  return;
}

void outb_385(unsigned char value, int port) {
  return;
}

void superio_outb_386(int val, int reg) {
  outb_387((int)((unsigned char)reg), 46);
  outb_388((int)((unsigned char)val), 47);
  return;
}

void outb_387(unsigned char value, int port) {
  return;
}

void outb_388(unsigned char value, int port) {
  return;
}

int superio_inb_389(int reg) {
  unsigned char tmp;
  outb_390((int)((unsigned char)reg), 46);
  tmp = inb_391(47);
  return (int)tmp;
}

void outb_390(unsigned char value, int port) {
  return;
}

unsigned char inb_391(int port) {
  unsigned char value;
  return value;
}

void superio_outb_392(int val, int reg) {
  outb_393((int)((unsigned char)reg), 46);
  outb_394((int)((unsigned char)val), 47);
  return;
}

void outb_393(unsigned char value, int port) {
  return;
}

void outb_394(unsigned char value, int port) {
  return;
}

void superio_select_395(int ldn) {
  outb_396(7, 46);
  outb_397((int)((unsigned char)ldn), 47);
  return;
}

void outb_396(unsigned char value, int port) {
  return;
}

void outb_397(unsigned char value, int port) {
  return;
}

void superio_outb_398(int val, int reg) {
  outb_399((int)((unsigned char)reg), 46);
  outb_400((int)((unsigned char)val), 47);
  return;
}

void outb_399(unsigned char value, int port) {
  return;
}

void outb_400(unsigned char value, int port) {
  return;
}

void set_bit_401(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_round_time_402(int t) {
  t = t + 59;
  t = t - (t % 60);
  return t;
}

int ldv_misc_register_7_403(struct miscdevice *misc) {
  int ldv_func_res;
  int tmp;
  tmp = misc_register(misc);
  ldv_func_res = tmp;
  ldv_state_variable_2 = 1;
  ldv_file_operations_2_404();
  return ldv_func_res;
}

void ldv_file_operations_2_404() {
  void *tmp;
  void *tmp___0;
  tmp = ldv_init_zalloc_405(1000UL);
  wdt_fops_group1 = (struct inode *)tmp;
  tmp___0 = ldv_init_zalloc_406(504UL);
  wdt_fops_group2 = (struct file *)tmp___0;
  return;
}

void * ldv_init_zalloc_405(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

void * ldv_init_zalloc_406(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

int constant_test_bit_407(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void outb_408(unsigned char value, int port) {
  return;
}

void outb_409(unsigned char value, int port) {
  return;
}

void outb_410(unsigned char value, int port) {
  return;
}

void outb_411(unsigned char value, int port) {
  return;
}

void outb_412(unsigned char value, int port) {
  return;
}

void outb_413(unsigned char value, int port) {
  return;
}

void outb_414(unsigned char value, int port) {
  return;
}

void superio_exit_415() {
  outb_416(2, 46);
  outb_417(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_416(unsigned char value, int port) {
  return;
}

void outb_417(unsigned char value, int port) {
  return;
}

int constant_test_bit_418(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_419(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_420(int ldn) {
  outb_421(7, 46);
  outb_422((int)((unsigned char)ldn), 47);
  return;
}

void outb_421(unsigned char value, int port) {
  return;
}

void outb_422(unsigned char value, int port) {
  return;
}

void superio_outb_423(int val, int reg) {
  outb_424((int)((unsigned char)reg), 46);
  outb_425((int)((unsigned char)val), 47);
  return;
}

void outb_424(unsigned char value, int port) {
  return;
}

void outb_425(unsigned char value, int port) {
  return;
}

void superio_select_426(int ldn) {
  outb_427(7, 46);
  outb_428((int)((unsigned char)ldn), 47);
  return;
}

void outb_427(unsigned char value, int port) {
  return;
}

void outb_428(unsigned char value, int port) {
  return;
}

void superio_outb_429(int val, int reg) {
  outb_430((int)((unsigned char)reg), 46);
  outb_431((int)((unsigned char)val), 47);
  return;
}

void outb_430(unsigned char value, int port) {
  return;
}

void outb_431(unsigned char value, int port) {
  return;
}

void superio_exit_432() {
  outb_433(2, 46);
  outb_434(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_433(unsigned char value, int port) {
  return;
}

void outb_434(unsigned char value, int port) {
  return;
}

int wdt_notify_sys_435(struct notifier_block *this, unsigned long code, void *unused) {
  if (!(code == 1UL)) {
    __CPROVER_assume(!(code == 1UL));
    if (!(code == 2UL)) {
      __CPROVER_assume(!(code == 2UL));
      goto label_41013;
    }

    else if (code == 2UL) {
      __CPROVER_assume(code == 2UL);
      goto label_40897;
      label_40897: ;
      wdt_stop_436();
      goto label_41013;
    }

  }

  else if (code == 1UL) {
    __CPROVER_assume(code == 1UL);
    goto label_40897;
  }

  label_41013: ;
  return 0;
}

int wdt_stop_436() {
  int ret;
  int tmp;
  tmp = superio_enter_437();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_41010;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_442(7);
    superio_outb_445(0, 113);
    superio_outb_448(128, 114);
    superio_outb_451(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_454(0, 116);
      goto label_40994;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_40994;
    }

    label_40994: ;
    superio_exit_457();
    return 0;
    goto label_41010;
  }

  label_41010: ;
}

int superio_enter_437() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_40924;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_438(135, 46);
    outb_439(1, 46);
    outb_440(85, 46);
    outb_441(85, 46);
    return 0;
    goto label_40924;
  }

  label_40924: ;
}

void outb_438(unsigned char value, int port) {
  return;
}

void outb_439(unsigned char value, int port) {
  return;
}

void outb_440(unsigned char value, int port) {
  return;
}

void outb_441(unsigned char value, int port) {
  return;
}

void superio_select_442(int ldn) {
  outb_443(7, 46);
  outb_444((int)((unsigned char)ldn), 47);
  return;
}

void outb_443(unsigned char value, int port) {
  return;
}

void outb_444(unsigned char value, int port) {
  return;
}

void superio_outb_445(int val, int reg) {
  outb_446((int)((unsigned char)reg), 46);
  outb_447((int)((unsigned char)val), 47);
  return;
}

void outb_446(unsigned char value, int port) {
  return;
}

void outb_447(unsigned char value, int port) {
  return;
}

void superio_outb_448(int val, int reg) {
  outb_449((int)((unsigned char)reg), 46);
  outb_450((int)((unsigned char)val), 47);
  return;
}

void outb_449(unsigned char value, int port) {
  return;
}

void outb_450(unsigned char value, int port) {
  return;
}

void superio_outb_451(int val, int reg) {
  outb_452((int)((unsigned char)reg), 46);
  outb_453((int)((unsigned char)val), 47);
  return;
}

void outb_452(unsigned char value, int port) {
  return;
}

void outb_453(unsigned char value, int port) {
  return;
}

void superio_outb_454(int val, int reg) {
  outb_455((int)((unsigned char)reg), 46);
  outb_456((int)((unsigned char)val), 47);
  return;
}

void outb_455(unsigned char value, int port) {
  return;
}

void outb_456(unsigned char value, int port) {
  return;
}

void superio_exit_457() {
  outb_458(2, 46);
  outb_459(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_458(unsigned char value, int port) {
  return;
}

void outb_459(unsigned char value, int port) {
  return;
}

long int wdt_ioctl_460(struct file *file, unsigned int cmd, unsigned long arg) {
  int rc;
  int status;
  int new_options;
  int new_timeout;
  union __anonunion_uarg_242 uarg;
  unsigned long tmp;
  int __ret_pu;
  int __pu_val;
  int __ret_pu___0;
  int __pu_val___0;
  int __ret_gu;
  unsigned long __val_gu;
  int tmp___0;
  int tmp___1;
  int __ret_gu___0;
  unsigned long __val_gu___0;
  int __ret_pu___1;
  int __pu_val___1;
  rc = 0;
  uarg.i = (int *)arg;
  if (cmd == 2150127360U) {
    __CPROVER_assume(cmd == 2150127360U);
    tmp = copy_to_user_591((void *)(uarg.ident), (const void *)(&ident), 40UL);
    long int __CPAchecker_TMP_0;
    if (tmp != 0UL) {
      __CPROVER_assume(tmp != 0UL);
      __CPAchecker_TMP_0 = -14L;
      goto label_41899;
    }

    else if (!(tmp != 0UL)) {
      __CPROVER_assume(!(tmp != 0UL));
      __CPAchecker_TMP_0 = 0L;
      goto label_41899;
    }

    label_41899: ;
    return __CPAchecker_TMP_0;
    goto label_41901;
  }

  else if (!(cmd == 2150127360U)) {
    __CPROVER_assume(!(cmd == 2150127360U));
    if (cmd == 2147768065U) {
      __CPROVER_assume(cmd == 2147768065U);
      rc = wdt_get_status_570(&status);
      if (rc != 0) {
        __CPROVER_assume(rc != 0);
        return (long)rc;
        goto label_41901;
      }

      else if (!(rc != 0)) {
        __CPROVER_assume(!(rc != 0));
        __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 527);
        __pu_val = status;
        return (long)__ret_pu;
        goto label_41901;
      }

    }

    else if (!(cmd == 2147768065U)) {
      __CPROVER_assume(!(cmd == 2147768065U));
      if (cmd == 2147768066U) {
        __CPROVER_assume(cmd == 2147768066U);
        __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 530);
        __pu_val___0 = 0;
        return (long)__ret_pu___0;
        goto label_41901;
      }

      else if (!(cmd == 2147768066U)) {
        __CPROVER_assume(!(cmd == 2147768066U));
        if (cmd == 2147768069U) {
          __CPROVER_assume(cmd == 2147768069U);
          wdt_keepalive_543();
          return 0L;
          goto label_41901;
        }

        else if (!(cmd == 2147768069U)) {
          __CPROVER_assume(!(cmd == 2147768069U));
          if (cmd == 2147768068U) {
            __CPROVER_assume(cmd == 2147768068U);
            __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 537);
            new_options = (int)__val_gu;
            if (__ret_gu != 0) {
              __CPROVER_assume(__ret_gu != 0);
              return -14L;
              goto label_41901;
            }

            else if (!(__ret_gu != 0)) {
              __CPROVER_assume(!(__ret_gu != 0));
              if (new_options == 1) {
                __CPROVER_assume(new_options == 1);
                tmp___0 = constant_test_bit_517(0L, (const volatile unsigned long *)(&wdt_status));
                if (tmp___0 != 0) {
                  __CPROVER_assume(tmp___0 != 0);
                  rc = wdt_stop_518();
                  if (rc != 0) {
                    __CPROVER_assume(rc != 0);
                    return (long)rc;
                    goto label_41901;
                  }

                  else if (!(rc != 0)) {
                    __CPROVER_assume(!(rc != 0));
                    goto label_41571;
                    label_41571: ;
                    clear_bit_542(0L, (volatile unsigned long *)(&wdt_status));
                    return 0L;
                    goto label_41901;
                  }

                }

                else if (!(tmp___0 != 0)) {
                  __CPROVER_assume(!(tmp___0 != 0));
                  goto label_41571;
                }

              }

              else if (!(new_options == 1)) {
                __CPROVER_assume(!(new_options == 1));
                if (new_options == 2) {
                  __CPROVER_assume(new_options == 2);
                  tmp___1 = test_and_set_bit_485(0L, (volatile unsigned long *)(&wdt_status));
                  if (tmp___1 == 0) {
                    __CPROVER_assume(tmp___1 == 0);
                    rc = wdt_start_486();
                    if (rc != 0) {
                      __CPROVER_assume(rc != 0);
                      clear_bit_516(0L, (volatile unsigned long *)(&wdt_status));
                      return (long)rc;
                      goto label_41901;
                    }

                    else if (!(rc != 0)) {
                      __CPROVER_assume(!(rc != 0));
                      goto label_41438;
                      label_41438: ;
                      return 0L;
                      goto label_41901;
                    }

                  }

                  else if (!(tmp___1 == 0)) {
                    __CPROVER_assume(!(tmp___1 == 0));
                    goto label_41438;
                  }

                }

                else if (!(new_options == 2)) {
                  __CPROVER_assume(!(new_options == 2));
                  return -14L;
                  goto label_41901;
                }

              }

            }

          }

          else if (!(cmd == 2147768068U)) {
            __CPROVER_assume(!(cmd == 2147768068U));
            if (cmd == 3221509894U) {
              __CPROVER_assume(cmd == 3221509894U);
              __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 565);
              new_timeout = (int)__val_gu___0;
              if (__ret_gu___0 != 0) {
                __CPROVER_assume(__ret_gu___0 != 0);
                return -14L;
                goto label_41901;
                label_41901: ;
              }

              else if (!(__ret_gu___0 != 0)) {
                __CPROVER_assume(!(__ret_gu___0 != 0));
                rc = wdt_set_timeout_461(new_timeout);
                goto label_41238;
              }

            }

            else if (!(cmd == 3221509894U)) {
              __CPROVER_assume(!(cmd == 3221509894U));
              if (!(cmd == 2147768071U)) {
                __CPROVER_assume(!(cmd == 2147768071U));
                return -25L;
                goto label_41901;
              }

              else if (cmd == 2147768071U) {
                __CPROVER_assume(cmd == 2147768071U);
                goto label_41238;
                label_41238: ;
                __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 569);
                __pu_val___1 = timeout;
                if (__ret_pu___1 != 0) {
                  __CPROVER_assume(__ret_pu___1 != 0);
                  return -14L;
                  goto label_41901;
                }

                else if (!(__ret_pu___1 != 0)) {
                  __CPROVER_assume(!(__ret_pu___1 != 0));
                  return (long)rc;
                  goto label_41901;
                }

              }

            }

          }

        }

      }

    }

  }

}

int wdt_set_timeout_461(int t) {
  int ret;
  int tmp;
  int tmp___0;
  if (!(t <= 0)) {
    __CPROVER_assume(!(t <= 0));
    if (!(((unsigned int)t) > (max_units * 60U))) {
      __CPROVER_assume(!(((unsigned int)t) > (max_units * 60U)));
      if (((unsigned int)t) > max_units) {
        __CPROVER_assume(((unsigned int)t) > max_units);
        timeout = wdt_round_time_462(t);
        goto label_41103;
      }

      else if (!(((unsigned int)t) > max_units)) {
        __CPROVER_assume(!(((unsigned int)t) > max_units));
        timeout = t;
        goto label_41103;
      }

      label_41103: ;
      tmp___0 = constant_test_bit_463(0L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        tmp = superio_enter_464();
        ret = tmp;
        if (ret != 0) {
          __CPROVER_assume(ret != 0);
          return ret;
          goto label_41235;
        }

        else if (!(ret != 0)) {
          __CPROVER_assume(!(ret != 0));
          superio_select_469(7);
          wdt_update_timeout_472();
          superio_exit_482();
          goto label_41230;
          label_41230: ;
          return 0;
          goto label_41235;
        }

      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_41230;
      }

    }

    else if (((unsigned int)t) > (max_units * 60U)) {
      __CPROVER_assume(((unsigned int)t) > (max_units * 60U));
      goto label_41092;
      label_41092: ;
      return -22;
      goto label_41235;
    }

  }

  else if (t <= 0) {
    __CPROVER_assume(t <= 0);
    goto label_41092;
  }

  label_41235: ;
}

int wdt_round_time_462(int t) {
  t = t + 59;
  t = t - (t % 60);
  return t;
}

int constant_test_bit_463(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_464() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_41134;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_465(135, 46);
    outb_466(1, 46);
    outb_467(85, 46);
    outb_468(85, 46);
    return 0;
    goto label_41134;
  }

  label_41134: ;
}

void outb_465(unsigned char value, int port) {
  return;
}

void outb_466(unsigned char value, int port) {
  return;
}

void outb_467(unsigned char value, int port) {
  return;
}

void outb_468(unsigned char value, int port) {
  return;
}

void superio_select_469(int ldn) {
  outb_470(7, 46);
  outb_471((int)((unsigned char)ldn), 47);
  return;
}

void outb_470(unsigned char value, int port) {
  return;
}

void outb_471(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_472() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_41159;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_41159;
  }

  label_41159: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_41166;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_41166;
  }

  label_41166: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_41172;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_41172;
  }

  label_41172: ;
  superio_outb_473((int)cfg, 114);
  superio_outb_476(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_479(tm >> 8, 116);
    goto label_41213;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_41213;
  }

  label_41213: ;
  return;
}

void superio_outb_473(int val, int reg) {
  outb_474((int)((unsigned char)reg), 46);
  outb_475((int)((unsigned char)val), 47);
  return;
}

void outb_474(unsigned char value, int port) {
  return;
}

void outb_475(unsigned char value, int port) {
  return;
}

void superio_outb_476(int val, int reg) {
  outb_477((int)((unsigned char)reg), 46);
  outb_478((int)((unsigned char)val), 47);
  return;
}

void outb_477(unsigned char value, int port) {
  return;
}

void outb_478(unsigned char value, int port) {
  return;
}

void superio_outb_479(int val, int reg) {
  outb_480((int)((unsigned char)reg), 46);
  outb_481((int)((unsigned char)val), 47);
  return;
}

void outb_480(unsigned char value, int port) {
  return;
}

void outb_481(unsigned char value, int port) {
  return;
}

void superio_exit_482() {
  outb_483(2, 46);
  outb_484(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_483(unsigned char value, int port) {
  return;
}

void outb_484(unsigned char value, int port) {
  return;
}

int test_and_set_bit_485(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int wdt_start_486() {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = superio_enter_487();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_41432;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_492(7);
    tmp___1 = constant_test_bit_495(4L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___1 != 0) {
      __CPROVER_assume(tmp___1 != 0);
      superio_outb_500(16, 113);
      goto label_41352;
    }

    else if (!(tmp___1 != 0)) {
      __CPROVER_assume(!(tmp___1 != 0));
      tmp___0 = constant_test_bit_496(6L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        superio_outb_497(128, 113);
        goto label_41352;
      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_41352;
      }

    }

    label_41352: ;
    wdt_update_timeout_503();
    superio_exit_513();
    return 0;
    goto label_41432;
  }

  label_41432: ;
}

int superio_enter_487() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_41294;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_488(135, 46);
    outb_489(1, 46);
    outb_490(85, 46);
    outb_491(85, 46);
    return 0;
    goto label_41294;
  }

  label_41294: ;
}

void outb_488(unsigned char value, int port) {
  return;
}

void outb_489(unsigned char value, int port) {
  return;
}

void outb_490(unsigned char value, int port) {
  return;
}

void outb_491(unsigned char value, int port) {
  return;
}

void superio_select_492(int ldn) {
  outb_493(7, 46);
  outb_494((int)((unsigned char)ldn), 47);
  return;
}

void outb_493(unsigned char value, int port) {
  return;
}

void outb_494(unsigned char value, int port) {
  return;
}

int constant_test_bit_495(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_496(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_outb_497(int val, int reg) {
  outb_498((int)((unsigned char)reg), 46);
  outb_499((int)((unsigned char)val), 47);
  return;
}

void outb_498(unsigned char value, int port) {
  return;
}

void outb_499(unsigned char value, int port) {
  return;
}

void superio_outb_500(int val, int reg) {
  outb_501((int)((unsigned char)reg), 46);
  outb_502((int)((unsigned char)val), 47);
  return;
}

void outb_501(unsigned char value, int port) {
  return;
}

void outb_502(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_503() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_41360;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_41360;
  }

  label_41360: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_41367;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_41367;
  }

  label_41367: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_41373;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_41373;
  }

  label_41373: ;
  superio_outb_504((int)cfg, 114);
  superio_outb_507(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_510(tm >> 8, 116);
    goto label_41414;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_41414;
  }

  label_41414: ;
  return;
}

void superio_outb_504(int val, int reg) {
  outb_505((int)((unsigned char)reg), 46);
  outb_506((int)((unsigned char)val), 47);
  return;
}

void outb_505(unsigned char value, int port) {
  return;
}

void outb_506(unsigned char value, int port) {
  return;
}

void superio_outb_507(int val, int reg) {
  outb_508((int)((unsigned char)reg), 46);
  outb_509((int)((unsigned char)val), 47);
  return;
}

void outb_508(unsigned char value, int port) {
  return;
}

void outb_509(unsigned char value, int port) {
  return;
}

void superio_outb_510(int val, int reg) {
  outb_511((int)((unsigned char)reg), 46);
  outb_512((int)((unsigned char)val), 47);
  return;
}

void outb_511(unsigned char value, int port) {
  return;
}

void outb_512(unsigned char value, int port) {
  return;
}

void superio_exit_513() {
  outb_514(2, 46);
  outb_515(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_514(unsigned char value, int port) {
  return;
}

void outb_515(unsigned char value, int port) {
  return;
}

void clear_bit_516(long nr, volatile unsigned long *addr) {
  return;
}

int constant_test_bit_517(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int wdt_stop_518() {
  int ret;
  int tmp;
  tmp = superio_enter_519();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_41565;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_524(7);
    superio_outb_527(0, 113);
    superio_outb_530(128, 114);
    superio_outb_533(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_536(0, 116);
      goto label_41549;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_41549;
    }

    label_41549: ;
    superio_exit_539();
    return 0;
    goto label_41565;
  }

  label_41565: ;
}

int superio_enter_519() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_41479;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_520(135, 46);
    outb_521(1, 46);
    outb_522(85, 46);
    outb_523(85, 46);
    return 0;
    goto label_41479;
  }

  label_41479: ;
}

void outb_520(unsigned char value, int port) {
  return;
}

void outb_521(unsigned char value, int port) {
  return;
}

void outb_522(unsigned char value, int port) {
  return;
}

void outb_523(unsigned char value, int port) {
  return;
}

void superio_select_524(int ldn) {
  outb_525(7, 46);
  outb_526((int)((unsigned char)ldn), 47);
  return;
}

void outb_525(unsigned char value, int port) {
  return;
}

void outb_526(unsigned char value, int port) {
  return;
}

void superio_outb_527(int val, int reg) {
  outb_528((int)((unsigned char)reg), 46);
  outb_529((int)((unsigned char)val), 47);
  return;
}

void outb_528(unsigned char value, int port) {
  return;
}

void outb_529(unsigned char value, int port) {
  return;
}

void superio_outb_530(int val, int reg) {
  outb_531((int)((unsigned char)reg), 46);
  outb_532((int)((unsigned char)val), 47);
  return;
}

void outb_531(unsigned char value, int port) {
  return;
}

void outb_532(unsigned char value, int port) {
  return;
}

void superio_outb_533(int val, int reg) {
  outb_534((int)((unsigned char)reg), 46);
  outb_535((int)((unsigned char)val), 47);
  return;
}

void outb_534(unsigned char value, int port) {
  return;
}

void outb_535(unsigned char value, int port) {
  return;
}

void superio_outb_536(int val, int reg) {
  outb_537((int)((unsigned char)reg), 46);
  outb_538((int)((unsigned char)val), 47);
  return;
}

void outb_537(unsigned char value, int port) {
  return;
}

void outb_538(unsigned char value, int port) {
  return;
}

void superio_exit_539() {
  outb_540(2, 46);
  outb_541(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_540(unsigned char value, int port) {
  return;
}

void outb_541(unsigned char value, int port) {
  return;
}

void clear_bit_542(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_543() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_544(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_568((int)base);
    goto label_41726;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_545(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_567(85, (int)base);
      goto label_41726;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_546();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_41732;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_551(7);
        wdt_update_timeout_554();
        superio_exit_564();
        goto label_41726;
        label_41726: ;
        set_bit_569(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_41732;
      }

    }

  }

  label_41732: ;
}

int constant_test_bit_544(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_545(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_546() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_41619;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_547(135, 46);
    outb_548(1, 46);
    outb_549(85, 46);
    outb_550(85, 46);
    return 0;
    goto label_41619;
  }

  label_41619: ;
}

void outb_547(unsigned char value, int port) {
  return;
}

void outb_548(unsigned char value, int port) {
  return;
}

void outb_549(unsigned char value, int port) {
  return;
}

void outb_550(unsigned char value, int port) {
  return;
}

void superio_select_551(int ldn) {
  outb_552(7, 46);
  outb_553((int)((unsigned char)ldn), 47);
  return;
}

void outb_552(unsigned char value, int port) {
  return;
}

void outb_553(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_554() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_41643;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_41643;
  }

  label_41643: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_41650;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_41650;
  }

  label_41650: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_41656;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_41656;
  }

  label_41656: ;
  superio_outb_555((int)cfg, 114);
  superio_outb_558(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_561(tm >> 8, 116);
    goto label_41697;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_41697;
  }

  label_41697: ;
  return;
}

void superio_outb_555(int val, int reg) {
  outb_556((int)((unsigned char)reg), 46);
  outb_557((int)((unsigned char)val), 47);
  return;
}

void outb_556(unsigned char value, int port) {
  return;
}

void outb_557(unsigned char value, int port) {
  return;
}

void superio_outb_558(int val, int reg) {
  outb_559((int)((unsigned char)reg), 46);
  outb_560((int)((unsigned char)val), 47);
  return;
}

void outb_559(unsigned char value, int port) {
  return;
}

void outb_560(unsigned char value, int port) {
  return;
}

void superio_outb_561(int val, int reg) {
  outb_562((int)((unsigned char)reg), 46);
  outb_563((int)((unsigned char)val), 47);
  return;
}

void outb_562(unsigned char value, int port) {
  return;
}

void outb_563(unsigned char value, int port) {
  return;
}

void superio_exit_564() {
  outb_565(2, 46);
  outb_566(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_565(unsigned char value, int port) {
  return;
}

void outb_566(unsigned char value, int port) {
  return;
}

void outb_567(unsigned char value, int port) {
  return;
}

unsigned char inb_568(int port) {
  unsigned char value;
  return value;
}

void set_bit_569(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_get_status_570(int *status) {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  *status = 0;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    tmp = superio_enter_571();
    ret = tmp;
    if (ret != 0) {
      __CPROVER_assume(ret != 0);
      return ret;
      goto label_41858;
    }

    else if (!(ret != 0)) {
      __CPROVER_assume(!(ret != 0));
      superio_select_576(7);
      tmp___0 = superio_inb_579(113);
      if ((tmp___0 & 1) == 0) {
        __CPROVER_assume((tmp___0 & 1) == 0);
        goto label_41820;
      }

      else if (!((tmp___0 & 1) == 0)) {
        __CPROVER_assume(!((tmp___0 & 1) == 0));
        superio_outb_582(0, 113);
        clear_bit_585(0L, (volatile unsigned long *)(&wdt_status));
        *status = (*status) | 32;
        goto label_41820;
      }

      label_41820: ;
      superio_exit_586();
      goto label_41835;
      label_41835: ;
      tmp___1 = test_and_clear_bit_589(2L, (volatile unsigned long *)(&wdt_status));
      if (tmp___1 != 0) {
        __CPROVER_assume(tmp___1 != 0);
        *status = (*status) | 32768;
        goto label_41845;
      }

      else if (!(tmp___1 != 0)) {
        __CPROVER_assume(!(tmp___1 != 0));
        goto label_41845;
      }

      label_41845: ;
      tmp___2 = constant_test_bit_590(5L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___2 != 0) {
        __CPROVER_assume(tmp___2 != 0);
        *status = (*status) | 256;
        goto label_41855;
      }

      else if (!(tmp___2 != 0)) {
        __CPROVER_assume(!(tmp___2 != 0));
        goto label_41855;
      }

      label_41855: ;
      return 0;
      goto label_41858;
    }

  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_41835;
  }

  label_41858: ;
}

int superio_enter_571() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_41769;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_572(135, 46);
    outb_573(1, 46);
    outb_574(85, 46);
    outb_575(85, 46);
    return 0;
    goto label_41769;
  }

  label_41769: ;
}

void outb_572(unsigned char value, int port) {
  return;
}

void outb_573(unsigned char value, int port) {
  return;
}

void outb_574(unsigned char value, int port) {
  return;
}

void outb_575(unsigned char value, int port) {
  return;
}

void superio_select_576(int ldn) {
  outb_577(7, 46);
  outb_578((int)((unsigned char)ldn), 47);
  return;
}

void outb_577(unsigned char value, int port) {
  return;
}

void outb_578(unsigned char value, int port) {
  return;
}

int superio_inb_579(int reg) {
  unsigned char tmp;
  outb_580((int)((unsigned char)reg), 46);
  tmp = inb_581(47);
  return (int)tmp;
}

void outb_580(unsigned char value, int port) {
  return;
}

unsigned char inb_581(int port) {
  unsigned char value;
  return value;
}

void superio_outb_582(int val, int reg) {
  outb_583((int)((unsigned char)reg), 46);
  outb_584((int)((unsigned char)val), 47);
  return;
}

void outb_583(unsigned char value, int port) {
  return;
}

void outb_584(unsigned char value, int port) {
  return;
}

void clear_bit_585(long nr, volatile unsigned long *addr) {
  return;
}

void superio_exit_586() {
  outb_587(2, 46);
  outb_588(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_587(unsigned char value, int port) {
  return;
}

void outb_588(unsigned char value, int port) {
  return;
}

int test_and_clear_bit_589(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int constant_test_bit_590(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

unsigned long int copy_to_user_591(void *to, const void *from, unsigned long n) {
  int sz;
  unsigned long tmp;
  long tmp___0;
  tmp = __builtin_object_size(from, 0);
  sz = (int)tmp;
  __might_fault("./arch/x86/include/asm/uaccess.h", 732);
  int __CPAchecker_TMP_0;
  if (!(sz < 0)) {
    __CPROVER_assume(!(sz < 0));
    if (!(((unsigned long)sz) >= n)) {
      __CPROVER_assume(!(((unsigned long)sz) >= n));
      __CPAchecker_TMP_0 = 0;
      goto label_41880;
    }

    else if (((unsigned long)sz) >= n) {
      __CPROVER_assume(((unsigned long)sz) >= n);
      goto label_41877;
      label_41877: ;
      __CPAchecker_TMP_0 = 1;
      goto label_41880;
    }

  }

  else if (sz < 0) {
    __CPROVER_assume(sz < 0);
    goto label_41877;
  }

  label_41880: ;
  tmp___0 = ldv__builtin_expect_592((long)__CPAchecker_TMP_0, 1L);
  if (tmp___0 != 0L) {
    __CPROVER_assume(tmp___0 != 0L);
    n = _copy_to_user(to, from, (unsigned int)n);
    goto label_41891;
  }

  else if (!(tmp___0 != 0L)) {
    __CPROVER_assume(!(tmp___0 != 0L));
    __copy_to_user_overflow();
    goto label_41891;
  }

  label_41891: ;
  return n;
}

long int ldv__builtin_expect_592(long exp, long c) {
  return exp;
}

int wdt_open_593(struct inode *inode, struct file *file) {
  int tmp;
  int ret;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  if (exclusive != 0) {
    __CPROVER_assume(exclusive != 0);
    tmp = test_and_set_bit_594(1L, (volatile unsigned long *)(&wdt_status));
    if (tmp != 0) {
      __CPROVER_assume(tmp != 0);
      return -16;
      goto label_42149;
    }

    else if (!(tmp != 0)) {
      __CPROVER_assume(!(tmp != 0));
      goto label_41923;
      label_41923: ;
      tmp___1 = test_and_set_bit_595(0L, (volatile unsigned long *)(&wdt_status));
      if (tmp___1 == 0) {
        __CPROVER_assume(tmp___1 == 0);
        if (((int)nowayout) == 0) {
          __CPROVER_assume(((int)nowayout) == 0);
          goto label_41958;
        }

        else if (!(((int)nowayout) == 0)) {
          __CPROVER_assume(!(((int)nowayout) == 0));
          tmp___0 = test_and_set_bit_596(3L, (volatile unsigned long *)(&wdt_status));
          if (tmp___0 == 0) {
            __CPROVER_assume(tmp___0 == 0);
            ldv___module_get_5_597(&__this_module);
            goto label_41955;
          }

          else if (!(tmp___0 == 0)) {
            __CPROVER_assume(!(tmp___0 == 0));
            goto label_41955;
          }

          label_41955: ;
          goto label_41958;
        }

        label_41958: ;
        ret = wdt_start_599();
        if (ret != 0) {
          __CPROVER_assume(ret != 0);
          clear_bit_630(3L, (volatile unsigned long *)(&wdt_status));
          clear_bit_631(0L, (volatile unsigned long *)(&wdt_status));
          clear_bit_632(1L, (volatile unsigned long *)(&wdt_status));
          return ret;
          goto label_42149;
        }

        else if (!(ret != 0)) {
          __CPROVER_assume(!(ret != 0));
          goto label_42128;
          label_42128: ;
          tmp___2 = ldv_nonseekable_open_6_629(inode, file);
          return tmp___2;
          goto label_42149;
        }

      }

      else if (!(tmp___1 == 0)) {
        __CPROVER_assume(!(tmp___1 == 0));
        goto label_42128;
      }

    }

  }

  else if (!(exclusive != 0)) {
    __CPROVER_assume(!(exclusive != 0));
    goto label_41923;
  }

  label_42149: ;
}

int test_and_set_bit_594(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int test_and_set_bit_595(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int test_and_set_bit_596(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

void ldv___module_get_5_597(struct module *ldv_func_arg1) {
  ldv_module_get_598(ldv_func_arg1);
  return;
}

void ldv_module_get_598(struct module *module) {
  if (((unsigned long)module) != ((unsigned long)((struct module *)0))) {
    __CPROVER_assume(((unsigned long)module) != ((unsigned long)((struct module *)0)));
    ldv_module_refcounter = ldv_module_refcounter + 1;
    goto label_41949;
  }

  else if (!(((unsigned long)module) != ((unsigned long)((struct module *)0)))) {
    __CPROVER_assume(!(((unsigned long)module) != ((unsigned long)((struct module *)0))));
    goto label_41949;
  }

  label_41949: ;
  return;
}

int wdt_start_599() {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = superio_enter_600();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_42122;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_605(7);
    tmp___1 = constant_test_bit_608(4L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___1 != 0) {
      __CPROVER_assume(tmp___1 != 0);
      superio_outb_613(16, 113);
      goto label_42042;
    }

    else if (!(tmp___1 != 0)) {
      __CPROVER_assume(!(tmp___1 != 0));
      tmp___0 = constant_test_bit_609(6L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        superio_outb_610(128, 113);
        goto label_42042;
      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_42042;
      }

    }

    label_42042: ;
    wdt_update_timeout_616();
    superio_exit_626();
    return 0;
    goto label_42122;
  }

  label_42122: ;
}

int superio_enter_600() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_41984;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_601(135, 46);
    outb_602(1, 46);
    outb_603(85, 46);
    outb_604(85, 46);
    return 0;
    goto label_41984;
  }

  label_41984: ;
}

void outb_601(unsigned char value, int port) {
  return;
}

void outb_602(unsigned char value, int port) {
  return;
}

void outb_603(unsigned char value, int port) {
  return;
}

void outb_604(unsigned char value, int port) {
  return;
}

void superio_select_605(int ldn) {
  outb_606(7, 46);
  outb_607((int)((unsigned char)ldn), 47);
  return;
}

void outb_606(unsigned char value, int port) {
  return;
}

void outb_607(unsigned char value, int port) {
  return;
}

int constant_test_bit_608(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_609(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_outb_610(int val, int reg) {
  outb_611((int)((unsigned char)reg), 46);
  outb_612((int)((unsigned char)val), 47);
  return;
}

void outb_611(unsigned char value, int port) {
  return;
}

void outb_612(unsigned char value, int port) {
  return;
}

void superio_outb_613(int val, int reg) {
  outb_614((int)((unsigned char)reg), 46);
  outb_615((int)((unsigned char)val), 47);
  return;
}

void outb_614(unsigned char value, int port) {
  return;
}

void outb_615(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_616() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_42050;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_42050;
  }

  label_42050: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_42057;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_42057;
  }

  label_42057: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_42063;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_42063;
  }

  label_42063: ;
  superio_outb_617((int)cfg, 114);
  superio_outb_620(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_623(tm >> 8, 116);
    goto label_42104;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_42104;
  }

  label_42104: ;
  return;
}

void superio_outb_617(int val, int reg) {
  outb_618((int)((unsigned char)reg), 46);
  outb_619((int)((unsigned char)val), 47);
  return;
}

void outb_618(unsigned char value, int port) {
  return;
}

void outb_619(unsigned char value, int port) {
  return;
}

void superio_outb_620(int val, int reg) {
  outb_621((int)((unsigned char)reg), 46);
  outb_622((int)((unsigned char)val), 47);
  return;
}

void outb_621(unsigned char value, int port) {
  return;
}

void outb_622(unsigned char value, int port) {
  return;
}

void superio_outb_623(int val, int reg) {
  outb_624((int)((unsigned char)reg), 46);
  outb_625((int)((unsigned char)val), 47);
  return;
}

void outb_624(unsigned char value, int port) {
  return;
}

void outb_625(unsigned char value, int port) {
  return;
}

void superio_exit_626() {
  outb_627(2, 46);
  outb_628(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_627(unsigned char value, int port) {
  return;
}

void outb_628(unsigned char value, int port) {
  return;
}

int ldv_nonseekable_open_6_629(struct inode *ldv_func_arg1, struct file *ldv_func_arg2) {
  return 0;
}

void clear_bit_630(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_631(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_632(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_release_633(struct inode *inode, struct file *file) {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_634(0L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    tmp___0 = test_and_clear_bit_635(5L, (volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      tmp = wdt_stop_663();
      ret = tmp;
      if (ret != 0) {
        __CPROVER_assume(ret != 0);
        set_bit_689(5L, (volatile unsigned long *)(&wdt_status));
        wdt_keepalive_690();
        return ret;
        goto label_42628;
      }

      else if (!(ret != 0)) {
        __CPROVER_assume(!(ret != 0));
        clear_bit_687(0L, (volatile unsigned long *)(&wdt_status));
        goto label_42463;
        label_42463: ;
        goto label_42465;
        label_42465: ;
        clear_bit_688(1L, (volatile unsigned long *)(&wdt_status));
        return 0;
        goto label_42628;
      }

    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      wdt_keepalive_636();
      printk("\nit87_wdt: unexpected close, not stopping watchdog!\n");
      goto label_42463;
    }

  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    goto label_42465;
  }

  label_42628: ;
}

int constant_test_bit_634(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int test_and_clear_bit_635(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

void wdt_keepalive_636() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_637(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_661((int)base);
    goto label_42331;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_638(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_660(85, (int)base);
      goto label_42331;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_639();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_42337;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_644(7);
        wdt_update_timeout_647();
        superio_exit_657();
        goto label_42331;
        label_42331: ;
        set_bit_662(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_42337;
      }

    }

  }

  label_42337: ;
}

int constant_test_bit_637(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_638(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_639() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_42224;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_640(135, 46);
    outb_641(1, 46);
    outb_642(85, 46);
    outb_643(85, 46);
    return 0;
    goto label_42224;
  }

  label_42224: ;
}

void outb_640(unsigned char value, int port) {
  return;
}

void outb_641(unsigned char value, int port) {
  return;
}

void outb_642(unsigned char value, int port) {
  return;
}

void outb_643(unsigned char value, int port) {
  return;
}

void superio_select_644(int ldn) {
  outb_645(7, 46);
  outb_646((int)((unsigned char)ldn), 47);
  return;
}

void outb_645(unsigned char value, int port) {
  return;
}

void outb_646(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_647() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_42248;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_42248;
  }

  label_42248: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_42255;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_42255;
  }

  label_42255: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_42261;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_42261;
  }

  label_42261: ;
  superio_outb_648((int)cfg, 114);
  superio_outb_651(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_654(tm >> 8, 116);
    goto label_42302;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_42302;
  }

  label_42302: ;
  return;
}

void superio_outb_648(int val, int reg) {
  outb_649((int)((unsigned char)reg), 46);
  outb_650((int)((unsigned char)val), 47);
  return;
}

void outb_649(unsigned char value, int port) {
  return;
}

void outb_650(unsigned char value, int port) {
  return;
}

void superio_outb_651(int val, int reg) {
  outb_652((int)((unsigned char)reg), 46);
  outb_653((int)((unsigned char)val), 47);
  return;
}

void outb_652(unsigned char value, int port) {
  return;
}

void outb_653(unsigned char value, int port) {
  return;
}

void superio_outb_654(int val, int reg) {
  outb_655((int)((unsigned char)reg), 46);
  outb_656((int)((unsigned char)val), 47);
  return;
}

void outb_655(unsigned char value, int port) {
  return;
}

void outb_656(unsigned char value, int port) {
  return;
}

void superio_exit_657() {
  outb_658(2, 46);
  outb_659(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_658(unsigned char value, int port) {
  return;
}

void outb_659(unsigned char value, int port) {
  return;
}

void outb_660(unsigned char value, int port) {
  return;
}

unsigned char inb_661(int port) {
  unsigned char value;
  return value;
}

void set_bit_662(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_stop_663() {
  int ret;
  int tmp;
  tmp = superio_enter_664();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_42452;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_669(7);
    superio_outb_672(0, 113);
    superio_outb_675(128, 114);
    superio_outb_678(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_681(0, 116);
      goto label_42436;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_42436;
    }

    label_42436: ;
    superio_exit_684();
    return 0;
    goto label_42452;
  }

  label_42452: ;
}

int superio_enter_664() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_42366;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_665(135, 46);
    outb_666(1, 46);
    outb_667(85, 46);
    outb_668(85, 46);
    return 0;
    goto label_42366;
  }

  label_42366: ;
}

void outb_665(unsigned char value, int port) {
  return;
}

void outb_666(unsigned char value, int port) {
  return;
}

void outb_667(unsigned char value, int port) {
  return;
}

void outb_668(unsigned char value, int port) {
  return;
}

void superio_select_669(int ldn) {
  outb_670(7, 46);
  outb_671((int)((unsigned char)ldn), 47);
  return;
}

void outb_670(unsigned char value, int port) {
  return;
}

void outb_671(unsigned char value, int port) {
  return;
}

void superio_outb_672(int val, int reg) {
  outb_673((int)((unsigned char)reg), 46);
  outb_674((int)((unsigned char)val), 47);
  return;
}

void outb_673(unsigned char value, int port) {
  return;
}

void outb_674(unsigned char value, int port) {
  return;
}

void superio_outb_675(int val, int reg) {
  outb_676((int)((unsigned char)reg), 46);
  outb_677((int)((unsigned char)val), 47);
  return;
}

void outb_676(unsigned char value, int port) {
  return;
}

void outb_677(unsigned char value, int port) {
  return;
}

void superio_outb_678(int val, int reg) {
  outb_679((int)((unsigned char)reg), 46);
  outb_680((int)((unsigned char)val), 47);
  return;
}

void outb_679(unsigned char value, int port) {
  return;
}

void outb_680(unsigned char value, int port) {
  return;
}

void superio_outb_681(int val, int reg) {
  outb_682((int)((unsigned char)reg), 46);
  outb_683((int)((unsigned char)val), 47);
  return;
}

void outb_682(unsigned char value, int port) {
  return;
}

void outb_683(unsigned char value, int port) {
  return;
}

void superio_exit_684() {
  outb_685(2, 46);
  outb_686(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_685(unsigned char value, int port) {
  return;
}

void outb_686(unsigned char value, int port) {
  return;
}

void clear_bit_687(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_688(long nr, volatile unsigned long *addr) {
  return;
}

void set_bit_689(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_690() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_691(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_715((int)base);
    goto label_42619;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_692(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_714(85, (int)base);
      goto label_42619;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_693();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_42625;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_698(7);
        wdt_update_timeout_701();
        superio_exit_711();
        goto label_42619;
        label_42619: ;
        set_bit_716(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_42625;
      }

    }

  }

  label_42625: ;
}

int constant_test_bit_691(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_692(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_693() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_42512;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_694(135, 46);
    outb_695(1, 46);
    outb_696(85, 46);
    outb_697(85, 46);
    return 0;
    goto label_42512;
  }

  label_42512: ;
}

void outb_694(unsigned char value, int port) {
  return;
}

void outb_695(unsigned char value, int port) {
  return;
}

void outb_696(unsigned char value, int port) {
  return;
}

void outb_697(unsigned char value, int port) {
  return;
}

void superio_select_698(int ldn) {
  outb_699(7, 46);
  outb_700((int)((unsigned char)ldn), 47);
  return;
}

void outb_699(unsigned char value, int port) {
  return;
}

void outb_700(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_701() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_42536;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_42536;
  }

  label_42536: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_42543;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_42543;
  }

  label_42543: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_42549;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_42549;
  }

  label_42549: ;
  superio_outb_702((int)cfg, 114);
  superio_outb_705(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_708(tm >> 8, 116);
    goto label_42590;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_42590;
  }

  label_42590: ;
  return;
}

void superio_outb_702(int val, int reg) {
  outb_703((int)((unsigned char)reg), 46);
  outb_704((int)((unsigned char)val), 47);
  return;
}

void outb_703(unsigned char value, int port) {
  return;
}

void outb_704(unsigned char value, int port) {
  return;
}

void superio_outb_705(int val, int reg) {
  outb_706((int)((unsigned char)reg), 46);
  outb_707((int)((unsigned char)val), 47);
  return;
}

void outb_706(unsigned char value, int port) {
  return;
}

void outb_707(unsigned char value, int port) {
  return;
}

void superio_outb_708(int val, int reg) {
  outb_709((int)((unsigned char)reg), 46);
  outb_710((int)((unsigned char)val), 47);
  return;
}

void outb_709(unsigned char value, int port) {
  return;
}

void outb_710(unsigned char value, int port) {
  return;
}

void superio_exit_711() {
  outb_712(2, 46);
  outb_713(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_712(unsigned char value, int port) {
  return;
}

void outb_713(unsigned char value, int port) {
  return;
}

void outb_714(unsigned char value, int port) {
  return;
}

unsigned char inb_715(int port) {
  unsigned char value;
  return value;
}

void set_bit_716(long nr, volatile unsigned long *addr) {
  return;
}

ssize_t  wdt_write_717(struct file *file, const char *buf, size_t count, loff_t *ppos) {
  unsigned long ofs;
  char c;
  int __ret_gu;
  unsigned long __val_gu;
  if (count != 0UL) {
    __CPROVER_assume(count != 0UL);
    clear_bit_718(5L, (volatile unsigned long *)(&wdt_status));
    wdt_keepalive_719();
    goto label_42800;
  }

  else if (!(count != 0UL)) {
    __CPROVER_assume(!(count != 0UL));
    goto label_42800;
  }

  label_42800: ;
  __CPROVER_assume(!(nowayout == 0));
  return (ssize_t )count;
}

void clear_bit_718(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_719() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_720(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_744((int)base);
    goto label_42791;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_721(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_743(85, (int)base);
      goto label_42791;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_722();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_42797;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_727(7);
        wdt_update_timeout_730();
        superio_exit_740();
        goto label_42791;
        label_42791: ;
        set_bit_745(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_42797;
      }

    }

  }

  label_42797: ;
}

int constant_test_bit_720(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_721(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_722() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_42684;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_723(135, 46);
    outb_724(1, 46);
    outb_725(85, 46);
    outb_726(85, 46);
    return 0;
    goto label_42684;
  }

  label_42684: ;
}

void outb_723(unsigned char value, int port) {
  return;
}

void outb_724(unsigned char value, int port) {
  return;
}

void outb_725(unsigned char value, int port) {
  return;
}

void outb_726(unsigned char value, int port) {
  return;
}

void superio_select_727(int ldn) {
  outb_728(7, 46);
  outb_729((int)((unsigned char)ldn), 47);
  return;
}

void outb_728(unsigned char value, int port) {
  return;
}

void outb_729(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_730() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_42708;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_42708;
  }

  label_42708: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_42715;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_42715;
  }

  label_42715: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_42721;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_42721;
  }

  label_42721: ;
  superio_outb_731((int)cfg, 114);
  superio_outb_734(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_737(tm >> 8, 116);
    goto label_42762;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_42762;
  }

  label_42762: ;
  return;
}

void superio_outb_731(int val, int reg) {
  outb_732((int)((unsigned char)reg), 46);
  outb_733((int)((unsigned char)val), 47);
  return;
}

void outb_732(unsigned char value, int port) {
  return;
}

void outb_733(unsigned char value, int port) {
  return;
}

void superio_outb_734(int val, int reg) {
  outb_735((int)((unsigned char)reg), 46);
  outb_736((int)((unsigned char)val), 47);
  return;
}

void outb_735(unsigned char value, int port) {
  return;
}

void outb_736(unsigned char value, int port) {
  return;
}

void superio_outb_737(int val, int reg) {
  outb_738((int)((unsigned char)reg), 46);
  outb_739((int)((unsigned char)val), 47);
  return;
}

void outb_738(unsigned char value, int port) {
  return;
}

void outb_739(unsigned char value, int port) {
  return;
}

void superio_exit_740() {
  outb_741(2, 46);
  outb_742(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_741(unsigned char value, int port) {
  return;
}

void outb_742(unsigned char value, int port) {
  return;
}

void outb_743(unsigned char value, int port) {
  return;
}

unsigned char inb_744(int port) {
  unsigned char value;
  return value;
}

void set_bit_745(long nr, volatile unsigned long *addr) {
  return;
}

ssize_t  wdt_write_746(struct file *file, const char *buf, size_t count, loff_t *ppos) {
  unsigned long ofs;
  char c;
  int __ret_gu;
  unsigned long __val_gu;
  if (count != 0UL) {
    __CPROVER_assume(count != 0UL);
    clear_bit_747(5L, (volatile unsigned long *)(&wdt_status));
    wdt_keepalive_748();
    goto label_42976;
  }

  else if (!(count != 0UL)) {
    __CPROVER_assume(!(count != 0UL));
    goto label_42976;
  }

  label_42976: ;
  __CPROVER_assume(!(nowayout == 0));
  return (ssize_t )count;
}

void clear_bit_747(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_748() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_749(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_773((int)base);
    goto label_42967;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_750(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_772(85, (int)base);
      goto label_42967;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_751();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_42973;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_756(7);
        wdt_update_timeout_759();
        superio_exit_769();
        goto label_42967;
        label_42967: ;
        set_bit_774(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_42973;
      }

    }

  }

  label_42973: ;
}

int constant_test_bit_749(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_750(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_751() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_42860;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_752(135, 46);
    outb_753(1, 46);
    outb_754(85, 46);
    outb_755(85, 46);
    return 0;
    goto label_42860;
  }

  label_42860: ;
}

void outb_752(unsigned char value, int port) {
  return;
}

void outb_753(unsigned char value, int port) {
  return;
}

void outb_754(unsigned char value, int port) {
  return;
}

void outb_755(unsigned char value, int port) {
  return;
}

void superio_select_756(int ldn) {
  outb_757(7, 46);
  outb_758((int)((unsigned char)ldn), 47);
  return;
}

void outb_757(unsigned char value, int port) {
  return;
}

void outb_758(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_759() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_42884;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_42884;
  }

  label_42884: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_42891;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_42891;
  }

  label_42891: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_42897;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_42897;
  }

  label_42897: ;
  superio_outb_760((int)cfg, 114);
  superio_outb_763(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_766(tm >> 8, 116);
    goto label_42938;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_42938;
  }

  label_42938: ;
  return;
}

void superio_outb_760(int val, int reg) {
  outb_761((int)((unsigned char)reg), 46);
  outb_762((int)((unsigned char)val), 47);
  return;
}

void outb_761(unsigned char value, int port) {
  return;
}

void outb_762(unsigned char value, int port) {
  return;
}

void superio_outb_763(int val, int reg) {
  outb_764((int)((unsigned char)reg), 46);
  outb_765((int)((unsigned char)val), 47);
  return;
}

void outb_764(unsigned char value, int port) {
  return;
}

void outb_765(unsigned char value, int port) {
  return;
}

void superio_outb_766(int val, int reg) {
  outb_767((int)((unsigned char)reg), 46);
  outb_768((int)((unsigned char)val), 47);
  return;
}

void outb_767(unsigned char value, int port) {
  return;
}

void outb_768(unsigned char value, int port) {
  return;
}

void superio_exit_769() {
  outb_770(2, 46);
  outb_771(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_770(unsigned char value, int port) {
  return;
}

void outb_771(unsigned char value, int port) {
  return;
}

void outb_772(unsigned char value, int port) {
  return;
}

unsigned char inb_773(int port) {
  unsigned char value;
  return value;
}

void set_bit_774(long nr, volatile unsigned long *addr) {
  return;
}

int it87_wdt_init_775() {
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
  rc = superio_enter_776();
  if (rc != 0) {
    __CPROVER_assume(rc != 0);
    return rc;
    goto label_43643;
  }

  else if (!(rc != 0)) {
    __CPROVER_assume(!(rc != 0));
    tmp = superio_inw_781(32);
    chip_type = (unsigned int)tmp;
    tmp___0 = superio_inb_786(34);
    chip_rev = ((unsigned int)((u8 )tmp___0)) & 15U;
    superio_exit_789();
    if (chip_type == 34562U) {
      __CPROVER_assume(chip_type == 34562U);
      max_units = 255U;
      goto label_43147;
    }

    else if (!(chip_type == 34562U)) {
      __CPROVER_assume(!(chip_type == 34562U));
      if (chip_type == 34578U) {
        __CPROVER_assume(chip_type == 34578U);
        unsigned int __CPAchecker_TMP_0;
        if (((unsigned int)chip_rev) <= 7U) {
          __CPROVER_assume(((unsigned int)chip_rev) <= 7U);
          __CPAchecker_TMP_0 = 255U;
          goto label_43141;
        }

        else if (!(((unsigned int)chip_rev) <= 7U)) {
          __CPROVER_assume(!(((unsigned int)chip_rev) <= 7U));
          __CPAchecker_TMP_0 = 65535U;
          goto label_43141;
        }

        label_43141: ;
        max_units = __CPAchecker_TMP_0;
        goto label_43147;
      }

      else if (!(chip_type == 34578U)) {
        __CPROVER_assume(!(chip_type == 34578U));
        if (chip_type == 34582U) {
          __CPROVER_assume(chip_type == 34582U);
          goto label_43132;
        }

        else if (!(chip_type == 34582U)) {
          __CPROVER_assume(!(chip_type == 34582U));
          if (!(chip_type == 34598U)) {
            __CPROVER_assume(!(chip_type == 34598U));
            if (chip_type == 34584U) {
              __CPROVER_assume(chip_type == 34584U);
              goto label_43122;
            }

            else if (!(chip_type == 34584U)) {
              __CPROVER_assume(!(chip_type == 34584U));
              if (!(chip_type == 34592U)) {
                __CPROVER_assume(!(chip_type == 34592U));
                if (!(chip_type == 34593U)) {
                  __CPROVER_assume(!(chip_type == 34593U));
                  if (!(chip_type == 34600U)) {
                    __CPROVER_assume(!(chip_type == 34600U));
                    if (!(chip_type == 34691U)) {
                      __CPROVER_assume(!(chip_type == 34691U));
                      if (chip_type == 34565U) {
                        __CPROVER_assume(chip_type == 34565U);
                        printk("\vit87_wdt: Unsupported Chip found, Chip %04x Revision %02x\n", chip_type, (int)chip_rev);
                        return -19;
                        goto label_43643;
                      }

                      else if (!(chip_type == 34565U)) {
                        __CPROVER_assume(!(chip_type == 34565U));
                        if (chip_type == 65535U) {
                          __CPROVER_assume(chip_type == 65535U);
                          printk("\vit87_wdt: no device\n");
                          return -19;
                          goto label_43643;
                        }

                        else if (!(chip_type == 65535U)) {
                          __CPROVER_assume(!(chip_type == 65535U));
                          printk("\vit87_wdt: Unknown Chip found, Chip %04x Revision %04x\n", chip_type, (int)chip_rev);
                          return -19;
                          goto label_43643;
                        }

                      }

                    }

                    else if (chip_type == 34691U) {
                      __CPROVER_assume(chip_type == 34691U);
                      goto label_43128;
                      label_43128: ;
                      max_units = 65535U;
                      try_gameport = 0;
                      goto label_43147;
                      label_43147: ;
                      rc = superio_enter_792();
                      if (rc != 0) {
                        __CPROVER_assume(rc != 0);
                        return rc;
                        goto label_43643;
                      }

                      else if (!(rc != 0)) {
                        __CPROVER_assume(!(rc != 0));
                        superio_select_797(7);
                        superio_outb_800(128, 114);
                        superio_outb_803(0, 113);
                        if (try_gameport != 0) {
                          __CPROVER_assume(try_gameport != 0);
                          superio_select_806(9);
                          tmp___1 = superio_inw_809(96);
                          base = (unsigned int)tmp___1;
                          if (base == 0U) {
                            __CPROVER_assume(base == 0U);
                            base = 513U;
                            superio_outw_814((int)base, 96);
                            goto label_43276;
                          }

                          else if (!(base == 0U)) {
                            __CPROVER_assume(!(base == 0U));
                            goto label_43276;
                          }

                          label_43276: ;
                          tmp___2 = superio_inb_819(48);
                          gpact = (unsigned int)tmp___2;
                          superio_outb_822(1, 48);
                          tmp___3 = __request_region(&ioport_resource, (resource_size_t )base, 1ULL, "IT87 WDT", 0);
                          if (((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0))) {
                            __CPROVER_assume(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0)));
                            set_bit_825(4L, (volatile unsigned long *)(&wdt_status));
                            goto label_43312;
                          }

                          else if (!(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0)))) {
                            __CPROVER_assume(!(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0))));
                            gp_rreq_fail = 1;
                            goto label_43312;
                          }

                          label_43312: ;
                          goto label_43314;
                        }

                        else if (!(try_gameport != 0)) {
                          __CPROVER_assume(!(try_gameport != 0));
                          goto label_43314;
                        }

                        label_43314: ;
                        if (nocir == 0) {
                          __CPROVER_assume(nocir == 0);
                          tmp___6 = constant_test_bit_826(4L, (const volatile unsigned long *)(&wdt_status));
                          if (tmp___6 == 0) {
                            __CPROVER_assume(tmp___6 == 0);
                            tmp___4 = __request_region(&ioport_resource, 520ULL, 8ULL, "IT87 WDT", 0);
                            if (((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0))) {
                              __CPROVER_assume(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0)));
                              if (gp_rreq_fail != 0) {
                                __CPROVER_assume(gp_rreq_fail != 0);
                                printk("\vit87_wdt: I/O Address 0x%04x and 0x%04x already in use\n", base, 520);
                                goto label_43592;
                              }

                              else if (!(gp_rreq_fail != 0)) {
                                __CPROVER_assume(!(gp_rreq_fail != 0));
                                printk("\vit87_wdt: I/O Address 0x%04x already in use\n", 520);
                                goto label_43592;
                              }

                              label_43592: ;
                              rc = -5;
                              goto label_43595;
                            }

                            else if (!(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0)))) {
                              __CPROVER_assume(!(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0))));
                              base = 520U;
                              superio_select_827(10);
                              superio_outw_830((int)base, 96);
                              superio_outb_835(0, 112);
                              tmp___5 = superio_inb_838(48);
                              ciract = (unsigned int)tmp___5;
                              superio_outb_841(1, 48);
                              if (gp_rreq_fail != 0) {
                                __CPROVER_assume(gp_rreq_fail != 0);
                                superio_select_844(9);
                                superio_outb_847((int)gpact, 48);
                                goto label_43426;
                              }

                              else if (!(gp_rreq_fail != 0)) {
                                __CPROVER_assume(!(gp_rreq_fail != 0));
                                goto label_43426;
                              }

                              label_43426: ;
                              set_bit_850(6L, (volatile unsigned long *)(&wdt_status));
                              goto label_43432;
                              label_43432: ;
                              goto label_43434;
                              label_43434: ;
                              if (!(timeout <= 0)) {
                                __CPROVER_assume(!(timeout <= 0));
                                if (!(((unsigned int)timeout) > (max_units * 60U))) {
                                  __CPROVER_assume(!(((unsigned int)timeout) > (max_units * 60U)));
                                  goto label_43443;
                                }

                                else if (((unsigned int)timeout) > (max_units * 60U)) {
                                  __CPROVER_assume(((unsigned int)timeout) > (max_units * 60U));
                                  goto label_43439;
                                  label_43439: ;
                                  timeout = 60;
                                  printk("\fit87_wdt: Timeout value out of range, use default %d sec\n", 60);
                                  goto label_43443;
                                }

                              }

                              else if (timeout <= 0) {
                                __CPROVER_assume(timeout <= 0);
                                goto label_43439;
                              }

                              label_43443: ;
                              if (((unsigned int)timeout) > max_units) {
                                __CPROVER_assume(((unsigned int)timeout) > max_units);
                                timeout = wdt_round_time_851(timeout);
                                goto label_43452;
                              }

                              else if (!(((unsigned int)timeout) > max_units)) {
                                __CPROVER_assume(!(((unsigned int)timeout) > max_units));
                                goto label_43452;
                              }

                              label_43452: ;
                              rc = register_reboot_notifier(&wdt_notifier);
                              if (rc != 0) {
                                __CPROVER_assume(rc != 0);
                                printk("\vit87_wdt: Cannot register reboot notifier (err=%d)\n", rc);
                                goto label_43541;
                              }

                              else if (!(rc != 0)) {
                                __CPROVER_assume(!(rc != 0));
                                rc = ldv_misc_register_7_852(&wdt_miscdev);
                                if (rc != 0) {
                                  __CPROVER_assume(rc != 0);
                                  printk("\vit87_wdt: Cannot register miscdev on minor=%d (err=%d)\n", wdt_miscdev.minor, rc);
                                  unregister_reboot_notifier(&wdt_notifier);
                                  goto label_43541;
                                  label_43541: ;
                                  tmp___9 = constant_test_bit_867(4L, (const volatile unsigned long *)(&wdt_status));
                                  if (tmp___9 != 0) {
                                    __CPROVER_assume(tmp___9 != 0);
                                    __release_region(&ioport_resource, (resource_size_t )base, 1ULL);
                                    goto label_43584;
                                  }

                                  else if (!(tmp___9 != 0)) {
                                    __CPROVER_assume(!(tmp___9 != 0));
                                    tmp___8 = constant_test_bit_868(6L, (const volatile unsigned long *)(&wdt_status));
                                    if (tmp___8 != 0) {
                                      __CPROVER_assume(tmp___8 != 0);
                                      __release_region(&ioport_resource, (resource_size_t )base, 8ULL);
                                      superio_select_869(10);
                                      superio_outb_872((int)ciract, 48);
                                      goto label_43584;
                                    }

                                    else if (!(tmp___8 != 0)) {
                                      __CPROVER_assume(!(tmp___8 != 0));
                                      goto label_43584;
                                    }

                                  }

                                  label_43584: ;
                                  goto label_43595;
                                  label_43595: ;
                                  if (try_gameport != 0) {
                                    __CPROVER_assume(try_gameport != 0);
                                    superio_select_875(9);
                                    superio_outb_878((int)gpact, 48);
                                    goto label_43624;
                                  }

                                  else if (!(try_gameport != 0)) {
                                    __CPROVER_assume(!(try_gameport != 0));
                                    goto label_43624;
                                  }

                                  label_43624: ;
                                  superio_exit_881();
                                  return rc;
                                  goto label_43643;
                                }

                                else if (!(rc != 0)) {
                                  __CPROVER_assume(!(rc != 0));
                                  tmp___7 = constant_test_bit_856(6L, (const volatile unsigned long *)(&wdt_status));
                                  if (tmp___7 != 0) {
                                    __CPROVER_assume(tmp___7 != 0);
                                    outb_857(0, (int)(base + 2U));
                                    outb_858(192, (int)(base + 3U));
                                    outb_859(92, (int)(base + 4U));
                                    outb_860(16, (int)(base + 1U));
                                    outb_861(0, (int)(base + 6U));
                                    outb_862(1, (int)(base + 5U));
                                    outb_863(9, (int)(base + 1U));
                                    goto label_43518;
                                  }

                                  else if (!(tmp___7 != 0)) {
                                    __CPROVER_assume(!(tmp___7 != 0));
                                    goto label_43518;
                                  }

                                  label_43518: ;
                                  printk("\016it87_wdt: Chip IT%04x revision %d initialized. timeout=%d sec (nowayout=%d testmode=%d exclusive=%d nogameport=%d nocir=%d)\n", chip_type, (int)chip_rev, timeout, (int)nowayout, testmode, exclusive, nogameport, nocir);
                                  superio_exit_864();
                                  return 0;
                                  goto label_43643;
                                }

                              }

                            }

                          }

                          else if (!(tmp___6 == 0)) {
                            __CPROVER_assume(!(tmp___6 == 0));
                            goto label_43432;
                          }

                        }

                        else if (!(nocir == 0)) {
                          __CPROVER_assume(!(nocir == 0));
                          goto label_43434;
                        }

                      }

                    }

                  }

                  else if (chip_type == 34600U) {
                    __CPROVER_assume(chip_type == 34600U);
                    goto label_43126;
                    label_43126: ;
                    goto label_43128;
                  }

                }

                else if (chip_type == 34593U) {
                  __CPROVER_assume(chip_type == 34593U);
                  goto label_43124;
                  label_43124: ;
                  goto label_43126;
                }

              }

              else if (chip_type == 34592U) {
                __CPROVER_assume(chip_type == 34592U);
                goto label_43122;
                label_43122: ;
                goto label_43124;
              }

            }

          }

          else if (chip_type == 34598U) {
            __CPROVER_assume(chip_type == 34598U);
            goto label_43132;
            label_43132: ;
            max_units = 65535U;
            goto label_43147;
          }

        }

      }

    }

  }

  label_43643: ;
}

int superio_enter_776() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_43035;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_777(135, 46);
    outb_778(1, 46);
    outb_779(85, 46);
    outb_780(85, 46);
    return 0;
    goto label_43035;
  }

  label_43035: ;
}

void outb_777(unsigned char value, int port) {
  return;
}

void outb_778(unsigned char value, int port) {
  return;
}

void outb_779(unsigned char value, int port) {
  return;
}

void outb_780(unsigned char value, int port) {
  return;
}

int superio_inw_781(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_782((int)((unsigned char)tmp), 46);
  tmp___0 = inb_783(47);
  val = ((int)tmp___0) << 8;
  outb_784((int)((unsigned char)reg), 46);
  tmp___1 = inb_785(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_782(unsigned char value, int port) {
  return;
}

unsigned char inb_783(int port) {
  unsigned char value;
  return value;
}

void outb_784(unsigned char value, int port) {
  return;
}

unsigned char inb_785(int port) {
  unsigned char value;
  return value;
}

int superio_inb_786(int reg) {
  unsigned char tmp;
  outb_787((int)((unsigned char)reg), 46);
  tmp = inb_788(47);
  return (int)tmp;
}

void outb_787(unsigned char value, int port) {
  return;
}

unsigned char inb_788(int port) {
  unsigned char value;
  return value;
}

void superio_exit_789() {
  outb_790(2, 46);
  outb_791(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_790(unsigned char value, int port) {
  return;
}

void outb_791(unsigned char value, int port) {
  return;
}

int superio_enter_792() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_43172;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_793(135, 46);
    outb_794(1, 46);
    outb_795(85, 46);
    outb_796(85, 46);
    return 0;
    goto label_43172;
  }

  label_43172: ;
}

void outb_793(unsigned char value, int port) {
  return;
}

void outb_794(unsigned char value, int port) {
  return;
}

void outb_795(unsigned char value, int port) {
  return;
}

void outb_796(unsigned char value, int port) {
  return;
}

void superio_select_797(int ldn) {
  outb_798(7, 46);
  outb_799((int)((unsigned char)ldn), 47);
  return;
}

void outb_798(unsigned char value, int port) {
  return;
}

void outb_799(unsigned char value, int port) {
  return;
}

void superio_outb_800(int val, int reg) {
  outb_801((int)((unsigned char)reg), 46);
  outb_802((int)((unsigned char)val), 47);
  return;
}

void outb_801(unsigned char value, int port) {
  return;
}

void outb_802(unsigned char value, int port) {
  return;
}

void superio_outb_803(int val, int reg) {
  outb_804((int)((unsigned char)reg), 46);
  outb_805((int)((unsigned char)val), 47);
  return;
}

void outb_804(unsigned char value, int port) {
  return;
}

void outb_805(unsigned char value, int port) {
  return;
}

void superio_select_806(int ldn) {
  outb_807(7, 46);
  outb_808((int)((unsigned char)ldn), 47);
  return;
}

void outb_807(unsigned char value, int port) {
  return;
}

void outb_808(unsigned char value, int port) {
  return;
}

int superio_inw_809(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_810((int)((unsigned char)tmp), 46);
  tmp___0 = inb_811(47);
  val = ((int)tmp___0) << 8;
  outb_812((int)((unsigned char)reg), 46);
  tmp___1 = inb_813(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_810(unsigned char value, int port) {
  return;
}

unsigned char inb_811(int port) {
  unsigned char value;
  return value;
}

void outb_812(unsigned char value, int port) {
  return;
}

unsigned char inb_813(int port) {
  unsigned char value;
  return value;
}

void superio_outw_814(int val, int reg) {
  int tmp;
  tmp = reg;
  reg = reg + 1;
  outb_815((int)((unsigned char)tmp), 46);
  outb_816((int)((unsigned char)(val >> 8)), 47);
  outb_817((int)((unsigned char)reg), 46);
  outb_818((int)((unsigned char)val), 47);
  return;
}

void outb_815(unsigned char value, int port) {
  return;
}

void outb_816(unsigned char value, int port) {
  return;
}

void outb_817(unsigned char value, int port) {
  return;
}

void outb_818(unsigned char value, int port) {
  return;
}

int superio_inb_819(int reg) {
  unsigned char tmp;
  outb_820((int)((unsigned char)reg), 46);
  tmp = inb_821(47);
  return (int)tmp;
}

void outb_820(unsigned char value, int port) {
  return;
}

unsigned char inb_821(int port) {
  unsigned char value;
  return value;
}

void superio_outb_822(int val, int reg) {
  outb_823((int)((unsigned char)reg), 46);
  outb_824((int)((unsigned char)val), 47);
  return;
}

void outb_823(unsigned char value, int port) {
  return;
}

void outb_824(unsigned char value, int port) {
  return;
}

void set_bit_825(long nr, volatile unsigned long *addr) {
  return;
}

int constant_test_bit_826(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_827(int ldn) {
  outb_828(7, 46);
  outb_829((int)((unsigned char)ldn), 47);
  return;
}

void outb_828(unsigned char value, int port) {
  return;
}

void outb_829(unsigned char value, int port) {
  return;
}

void superio_outw_830(int val, int reg) {
  int tmp;
  tmp = reg;
  reg = reg + 1;
  outb_831((int)((unsigned char)tmp), 46);
  outb_832((int)((unsigned char)(val >> 8)), 47);
  outb_833((int)((unsigned char)reg), 46);
  outb_834((int)((unsigned char)val), 47);
  return;
}

void outb_831(unsigned char value, int port) {
  return;
}

void outb_832(unsigned char value, int port) {
  return;
}

void outb_833(unsigned char value, int port) {
  return;
}

void outb_834(unsigned char value, int port) {
  return;
}

void superio_outb_835(int val, int reg) {
  outb_836((int)((unsigned char)reg), 46);
  outb_837((int)((unsigned char)val), 47);
  return;
}

void outb_836(unsigned char value, int port) {
  return;
}

void outb_837(unsigned char value, int port) {
  return;
}

int superio_inb_838(int reg) {
  unsigned char tmp;
  outb_839((int)((unsigned char)reg), 46);
  tmp = inb_840(47);
  return (int)tmp;
}

void outb_839(unsigned char value, int port) {
  return;
}

unsigned char inb_840(int port) {
  unsigned char value;
  return value;
}

void superio_outb_841(int val, int reg) {
  outb_842((int)((unsigned char)reg), 46);
  outb_843((int)((unsigned char)val), 47);
  return;
}

void outb_842(unsigned char value, int port) {
  return;
}

void outb_843(unsigned char value, int port) {
  return;
}

void superio_select_844(int ldn) {
  outb_845(7, 46);
  outb_846((int)((unsigned char)ldn), 47);
  return;
}

void outb_845(unsigned char value, int port) {
  return;
}

void outb_846(unsigned char value, int port) {
  return;
}

void superio_outb_847(int val, int reg) {
  outb_848((int)((unsigned char)reg), 46);
  outb_849((int)((unsigned char)val), 47);
  return;
}

void outb_848(unsigned char value, int port) {
  return;
}

void outb_849(unsigned char value, int port) {
  return;
}

void set_bit_850(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_round_time_851(int t) {
  t = t + 59;
  t = t - (t % 60);
  return t;
}

int ldv_misc_register_7_852(struct miscdevice *misc) {
  int ldv_func_res;
  int tmp;
  tmp = misc_register(misc);
  ldv_func_res = tmp;
  ldv_state_variable_2 = 1;
  ldv_file_operations_2_853();
  return ldv_func_res;
}

void ldv_file_operations_2_853() {
  void *tmp;
  void *tmp___0;
  tmp = ldv_init_zalloc_854(1000UL);
  wdt_fops_group1 = (struct inode *)tmp;
  tmp___0 = ldv_init_zalloc_855(504UL);
  wdt_fops_group2 = (struct file *)tmp___0;
  return;
}

void * ldv_init_zalloc_854(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

void * ldv_init_zalloc_855(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

int constant_test_bit_856(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void outb_857(unsigned char value, int port) {
  return;
}

void outb_858(unsigned char value, int port) {
  return;
}

void outb_859(unsigned char value, int port) {
  return;
}

void outb_860(unsigned char value, int port) {
  return;
}

void outb_861(unsigned char value, int port) {
  return;
}

void outb_862(unsigned char value, int port) {
  return;
}

void outb_863(unsigned char value, int port) {
  return;
}

void superio_exit_864() {
  outb_865(2, 46);
  outb_866(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_865(unsigned char value, int port) {
  return;
}

void outb_866(unsigned char value, int port) {
  return;
}

int constant_test_bit_867(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_868(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_869(int ldn) {
  outb_870(7, 46);
  outb_871((int)((unsigned char)ldn), 47);
  return;
}

void outb_870(unsigned char value, int port) {
  return;
}

void outb_871(unsigned char value, int port) {
  return;
}

void superio_outb_872(int val, int reg) {
  outb_873((int)((unsigned char)reg), 46);
  outb_874((int)((unsigned char)val), 47);
  return;
}

void outb_873(unsigned char value, int port) {
  return;
}

void outb_874(unsigned char value, int port) {
  return;
}

void superio_select_875(int ldn) {
  outb_876(7, 46);
  outb_877((int)((unsigned char)ldn), 47);
  return;
}

void outb_876(unsigned char value, int port) {
  return;
}

void outb_877(unsigned char value, int port) {
  return;
}

void superio_outb_878(int val, int reg) {
  outb_879((int)((unsigned char)reg), 46);
  outb_880((int)((unsigned char)val), 47);
  return;
}

void outb_879(unsigned char value, int port) {
  return;
}

void outb_880(unsigned char value, int port) {
  return;
}

void superio_exit_881() {
  outb_882(2, 46);
  outb_883(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_882(unsigned char value, int port) {
  return;
}

void outb_883(unsigned char value, int port) {
  return;
}

int wdt_notify_sys_884(struct notifier_block *this, unsigned long code, void *unused) {
  if (!(code == 1UL)) {
    __CPROVER_assume(!(code == 1UL));
    if (!(code == 2UL)) {
      __CPROVER_assume(!(code == 2UL));
      goto label_44026;
    }

    else if (code == 2UL) {
      __CPROVER_assume(code == 2UL);
      goto label_43910;
      label_43910: ;
      wdt_stop_885();
      goto label_44026;
    }

  }

  else if (code == 1UL) {
    __CPROVER_assume(code == 1UL);
    goto label_43910;
  }

  label_44026: ;
  return 0;
}

int wdt_stop_885() {
  int ret;
  int tmp;
  tmp = superio_enter_886();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_44023;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_891(7);
    superio_outb_894(0, 113);
    superio_outb_897(128, 114);
    superio_outb_900(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_903(0, 116);
      goto label_44007;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_44007;
    }

    label_44007: ;
    superio_exit_906();
    return 0;
    goto label_44023;
  }

  label_44023: ;
}

int superio_enter_886() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_43937;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_887(135, 46);
    outb_888(1, 46);
    outb_889(85, 46);
    outb_890(85, 46);
    return 0;
    goto label_43937;
  }

  label_43937: ;
}

void outb_887(unsigned char value, int port) {
  return;
}

void outb_888(unsigned char value, int port) {
  return;
}

void outb_889(unsigned char value, int port) {
  return;
}

void outb_890(unsigned char value, int port) {
  return;
}

void superio_select_891(int ldn) {
  outb_892(7, 46);
  outb_893((int)((unsigned char)ldn), 47);
  return;
}

void outb_892(unsigned char value, int port) {
  return;
}

void outb_893(unsigned char value, int port) {
  return;
}

void superio_outb_894(int val, int reg) {
  outb_895((int)((unsigned char)reg), 46);
  outb_896((int)((unsigned char)val), 47);
  return;
}

void outb_895(unsigned char value, int port) {
  return;
}

void outb_896(unsigned char value, int port) {
  return;
}

void superio_outb_897(int val, int reg) {
  outb_898((int)((unsigned char)reg), 46);
  outb_899((int)((unsigned char)val), 47);
  return;
}

void outb_898(unsigned char value, int port) {
  return;
}

void outb_899(unsigned char value, int port) {
  return;
}

void superio_outb_900(int val, int reg) {
  outb_901((int)((unsigned char)reg), 46);
  outb_902((int)((unsigned char)val), 47);
  return;
}

void outb_901(unsigned char value, int port) {
  return;
}

void outb_902(unsigned char value, int port) {
  return;
}

void superio_outb_903(int val, int reg) {
  outb_904((int)((unsigned char)reg), 46);
  outb_905((int)((unsigned char)val), 47);
  return;
}

void outb_904(unsigned char value, int port) {
  return;
}

void outb_905(unsigned char value, int port) {
  return;
}

void superio_exit_906() {
  outb_907(2, 46);
  outb_908(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_907(unsigned char value, int port) {
  return;
}

void outb_908(unsigned char value, int port) {
  return;
}

long int wdt_ioctl_909(struct file *file, unsigned int cmd, unsigned long arg) {
  int rc;
  int status;
  int new_options;
  int new_timeout;
  union __anonunion_uarg_242 uarg;
  unsigned long tmp;
  int __ret_pu;
  int __pu_val;
  int __ret_pu___0;
  int __pu_val___0;
  int __ret_gu;
  unsigned long __val_gu;
  int tmp___0;
  int tmp___1;
  int __ret_gu___0;
  unsigned long __val_gu___0;
  int __ret_pu___1;
  int __pu_val___1;
  rc = 0;
  uarg.i = (int *)arg;
  if (cmd == 2150127360U) {
    __CPROVER_assume(cmd == 2150127360U);
    tmp = copy_to_user_1040((void *)(uarg.ident), (const void *)(&ident), 40UL);
    long int __CPAchecker_TMP_0;
    if (tmp != 0UL) {
      __CPROVER_assume(tmp != 0UL);
      __CPAchecker_TMP_0 = -14L;
      goto label_44912;
    }

    else if (!(tmp != 0UL)) {
      __CPROVER_assume(!(tmp != 0UL));
      __CPAchecker_TMP_0 = 0L;
      goto label_44912;
    }

    label_44912: ;
    return __CPAchecker_TMP_0;
    goto label_44914;
  }

  else if (!(cmd == 2150127360U)) {
    __CPROVER_assume(!(cmd == 2150127360U));
    if (cmd == 2147768065U) {
      __CPROVER_assume(cmd == 2147768065U);
      rc = wdt_get_status_1019(&status);
      if (rc != 0) {
        __CPROVER_assume(rc != 0);
        return (long)rc;
        goto label_44914;
      }

      else if (!(rc != 0)) {
        __CPROVER_assume(!(rc != 0));
        __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 527);
        __pu_val = status;
        return (long)__ret_pu;
        goto label_44914;
      }

    }

    else if (!(cmd == 2147768065U)) {
      __CPROVER_assume(!(cmd == 2147768065U));
      if (cmd == 2147768066U) {
        __CPROVER_assume(cmd == 2147768066U);
        __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 530);
        __pu_val___0 = 0;
        return (long)__ret_pu___0;
        goto label_44914;
      }

      else if (!(cmd == 2147768066U)) {
        __CPROVER_assume(!(cmd == 2147768066U));
        if (cmd == 2147768069U) {
          __CPROVER_assume(cmd == 2147768069U);
          wdt_keepalive_992();
          return 0L;
          goto label_44914;
        }

        else if (!(cmd == 2147768069U)) {
          __CPROVER_assume(!(cmd == 2147768069U));
          if (cmd == 2147768068U) {
            __CPROVER_assume(cmd == 2147768068U);
            __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 537);
            new_options = (int)__val_gu;
            if (__ret_gu != 0) {
              __CPROVER_assume(__ret_gu != 0);
              return -14L;
              goto label_44914;
            }

            else if (!(__ret_gu != 0)) {
              __CPROVER_assume(!(__ret_gu != 0));
              if (new_options == 1) {
                __CPROVER_assume(new_options == 1);
                tmp___0 = constant_test_bit_966(0L, (const volatile unsigned long *)(&wdt_status));
                if (tmp___0 != 0) {
                  __CPROVER_assume(tmp___0 != 0);
                  rc = wdt_stop_967();
                  if (rc != 0) {
                    __CPROVER_assume(rc != 0);
                    return (long)rc;
                    goto label_44914;
                  }

                  else if (!(rc != 0)) {
                    __CPROVER_assume(!(rc != 0));
                    goto label_44584;
                    label_44584: ;
                    clear_bit_991(0L, (volatile unsigned long *)(&wdt_status));
                    return 0L;
                    goto label_44914;
                  }

                }

                else if (!(tmp___0 != 0)) {
                  __CPROVER_assume(!(tmp___0 != 0));
                  goto label_44584;
                }

              }

              else if (!(new_options == 1)) {
                __CPROVER_assume(!(new_options == 1));
                if (new_options == 2) {
                  __CPROVER_assume(new_options == 2);
                  tmp___1 = test_and_set_bit_934(0L, (volatile unsigned long *)(&wdt_status));
                  if (tmp___1 == 0) {
                    __CPROVER_assume(tmp___1 == 0);
                    rc = wdt_start_935();
                    if (rc != 0) {
                      __CPROVER_assume(rc != 0);
                      clear_bit_965(0L, (volatile unsigned long *)(&wdt_status));
                      return (long)rc;
                      goto label_44914;
                    }

                    else if (!(rc != 0)) {
                      __CPROVER_assume(!(rc != 0));
                      goto label_44451;
                      label_44451: ;
                      return 0L;
                      goto label_44914;
                    }

                  }

                  else if (!(tmp___1 == 0)) {
                    __CPROVER_assume(!(tmp___1 == 0));
                    goto label_44451;
                  }

                }

                else if (!(new_options == 2)) {
                  __CPROVER_assume(!(new_options == 2));
                  return -14L;
                  goto label_44914;
                }

              }

            }

          }

          else if (!(cmd == 2147768068U)) {
            __CPROVER_assume(!(cmd == 2147768068U));
            if (cmd == 3221509894U) {
              __CPROVER_assume(cmd == 3221509894U);
              __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 565);
              new_timeout = (int)__val_gu___0;
              if (__ret_gu___0 != 0) {
                __CPROVER_assume(__ret_gu___0 != 0);
                return -14L;
                goto label_44914;
                label_44914: ;
              }

              else if (!(__ret_gu___0 != 0)) {
                __CPROVER_assume(!(__ret_gu___0 != 0));
                rc = wdt_set_timeout_910(new_timeout);
                goto label_44251;
              }

            }

            else if (!(cmd == 3221509894U)) {
              __CPROVER_assume(!(cmd == 3221509894U));
              if (!(cmd == 2147768071U)) {
                __CPROVER_assume(!(cmd == 2147768071U));
                return -25L;
                goto label_44914;
              }

              else if (cmd == 2147768071U) {
                __CPROVER_assume(cmd == 2147768071U);
                goto label_44251;
                label_44251: ;
                __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 569);
                __pu_val___1 = timeout;
                if (__ret_pu___1 != 0) {
                  __CPROVER_assume(__ret_pu___1 != 0);
                  return -14L;
                  goto label_44914;
                }

                else if (!(__ret_pu___1 != 0)) {
                  __CPROVER_assume(!(__ret_pu___1 != 0));
                  return (long)rc;
                  goto label_44914;
                }

              }

            }

          }

        }

      }

    }

  }

}

int wdt_set_timeout_910(int t) {
  int ret;
  int tmp;
  int tmp___0;
  if (!(t <= 0)) {
    __CPROVER_assume(!(t <= 0));
    if (!(((unsigned int)t) > (max_units * 60U))) {
      __CPROVER_assume(!(((unsigned int)t) > (max_units * 60U)));
      if (((unsigned int)t) > max_units) {
        __CPROVER_assume(((unsigned int)t) > max_units);
        timeout = wdt_round_time_911(t);
        goto label_44116;
      }

      else if (!(((unsigned int)t) > max_units)) {
        __CPROVER_assume(!(((unsigned int)t) > max_units));
        timeout = t;
        goto label_44116;
      }

      label_44116: ;
      tmp___0 = constant_test_bit_912(0L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        tmp = superio_enter_913();
        ret = tmp;
        if (ret != 0) {
          __CPROVER_assume(ret != 0);
          return ret;
          goto label_44248;
        }

        else if (!(ret != 0)) {
          __CPROVER_assume(!(ret != 0));
          superio_select_918(7);
          wdt_update_timeout_921();
          superio_exit_931();
          goto label_44243;
          label_44243: ;
          return 0;
          goto label_44248;
        }

      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_44243;
      }

    }

    else if (((unsigned int)t) > (max_units * 60U)) {
      __CPROVER_assume(((unsigned int)t) > (max_units * 60U));
      goto label_44105;
      label_44105: ;
      return -22;
      goto label_44248;
    }

  }

  else if (t <= 0) {
    __CPROVER_assume(t <= 0);
    goto label_44105;
  }

  label_44248: ;
}

int wdt_round_time_911(int t) {
  t = t + 59;
  t = t - (t % 60);
  return t;
}

int constant_test_bit_912(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_913() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_44147;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_914(135, 46);
    outb_915(1, 46);
    outb_916(85, 46);
    outb_917(85, 46);
    return 0;
    goto label_44147;
  }

  label_44147: ;
}

void outb_914(unsigned char value, int port) {
  return;
}

void outb_915(unsigned char value, int port) {
  return;
}

void outb_916(unsigned char value, int port) {
  return;
}

void outb_917(unsigned char value, int port) {
  return;
}

void superio_select_918(int ldn) {
  outb_919(7, 46);
  outb_920((int)((unsigned char)ldn), 47);
  return;
}

void outb_919(unsigned char value, int port) {
  return;
}

void outb_920(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_921() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_44172;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_44172;
  }

  label_44172: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_44179;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_44179;
  }

  label_44179: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_44185;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_44185;
  }

  label_44185: ;
  superio_outb_922((int)cfg, 114);
  superio_outb_925(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_928(tm >> 8, 116);
    goto label_44226;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_44226;
  }

  label_44226: ;
  return;
}

void superio_outb_922(int val, int reg) {
  outb_923((int)((unsigned char)reg), 46);
  outb_924((int)((unsigned char)val), 47);
  return;
}

void outb_923(unsigned char value, int port) {
  return;
}

void outb_924(unsigned char value, int port) {
  return;
}

void superio_outb_925(int val, int reg) {
  outb_926((int)((unsigned char)reg), 46);
  outb_927((int)((unsigned char)val), 47);
  return;
}

void outb_926(unsigned char value, int port) {
  return;
}

void outb_927(unsigned char value, int port) {
  return;
}

void superio_outb_928(int val, int reg) {
  outb_929((int)((unsigned char)reg), 46);
  outb_930((int)((unsigned char)val), 47);
  return;
}

void outb_929(unsigned char value, int port) {
  return;
}

void outb_930(unsigned char value, int port) {
  return;
}

void superio_exit_931() {
  outb_932(2, 46);
  outb_933(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_932(unsigned char value, int port) {
  return;
}

void outb_933(unsigned char value, int port) {
  return;
}

int test_and_set_bit_934(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int wdt_start_935() {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = superio_enter_936();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_44445;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_941(7);
    tmp___1 = constant_test_bit_944(4L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___1 != 0) {
      __CPROVER_assume(tmp___1 != 0);
      superio_outb_949(16, 113);
      goto label_44365;
    }

    else if (!(tmp___1 != 0)) {
      __CPROVER_assume(!(tmp___1 != 0));
      tmp___0 = constant_test_bit_945(6L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        superio_outb_946(128, 113);
        goto label_44365;
      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_44365;
      }

    }

    label_44365: ;
    wdt_update_timeout_952();
    superio_exit_962();
    return 0;
    goto label_44445;
  }

  label_44445: ;
}

int superio_enter_936() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_44307;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_937(135, 46);
    outb_938(1, 46);
    outb_939(85, 46);
    outb_940(85, 46);
    return 0;
    goto label_44307;
  }

  label_44307: ;
}

void outb_937(unsigned char value, int port) {
  return;
}

void outb_938(unsigned char value, int port) {
  return;
}

void outb_939(unsigned char value, int port) {
  return;
}

void outb_940(unsigned char value, int port) {
  return;
}

void superio_select_941(int ldn) {
  outb_942(7, 46);
  outb_943((int)((unsigned char)ldn), 47);
  return;
}

void outb_942(unsigned char value, int port) {
  return;
}

void outb_943(unsigned char value, int port) {
  return;
}

int constant_test_bit_944(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_945(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_outb_946(int val, int reg) {
  outb_947((int)((unsigned char)reg), 46);
  outb_948((int)((unsigned char)val), 47);
  return;
}

void outb_947(unsigned char value, int port) {
  return;
}

void outb_948(unsigned char value, int port) {
  return;
}

void superio_outb_949(int val, int reg) {
  outb_950((int)((unsigned char)reg), 46);
  outb_951((int)((unsigned char)val), 47);
  return;
}

void outb_950(unsigned char value, int port) {
  return;
}

void outb_951(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_952() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_44373;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_44373;
  }

  label_44373: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_44380;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_44380;
  }

  label_44380: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_44386;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_44386;
  }

  label_44386: ;
  superio_outb_953((int)cfg, 114);
  superio_outb_956(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_959(tm >> 8, 116);
    goto label_44427;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_44427;
  }

  label_44427: ;
  return;
}

void superio_outb_953(int val, int reg) {
  outb_954((int)((unsigned char)reg), 46);
  outb_955((int)((unsigned char)val), 47);
  return;
}

void outb_954(unsigned char value, int port) {
  return;
}

void outb_955(unsigned char value, int port) {
  return;
}

void superio_outb_956(int val, int reg) {
  outb_957((int)((unsigned char)reg), 46);
  outb_958((int)((unsigned char)val), 47);
  return;
}

void outb_957(unsigned char value, int port) {
  return;
}

void outb_958(unsigned char value, int port) {
  return;
}

void superio_outb_959(int val, int reg) {
  outb_960((int)((unsigned char)reg), 46);
  outb_961((int)((unsigned char)val), 47);
  return;
}

void outb_960(unsigned char value, int port) {
  return;
}

void outb_961(unsigned char value, int port) {
  return;
}

void superio_exit_962() {
  outb_963(2, 46);
  outb_964(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_963(unsigned char value, int port) {
  return;
}

void outb_964(unsigned char value, int port) {
  return;
}

void clear_bit_965(long nr, volatile unsigned long *addr) {
  return;
}

int constant_test_bit_966(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int wdt_stop_967() {
  int ret;
  int tmp;
  tmp = superio_enter_968();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_44578;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_973(7);
    superio_outb_976(0, 113);
    superio_outb_979(128, 114);
    superio_outb_982(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_985(0, 116);
      goto label_44562;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_44562;
    }

    label_44562: ;
    superio_exit_988();
    return 0;
    goto label_44578;
  }

  label_44578: ;
}

int superio_enter_968() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_44492;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_969(135, 46);
    outb_970(1, 46);
    outb_971(85, 46);
    outb_972(85, 46);
    return 0;
    goto label_44492;
  }

  label_44492: ;
}

void outb_969(unsigned char value, int port) {
  return;
}

void outb_970(unsigned char value, int port) {
  return;
}

void outb_971(unsigned char value, int port) {
  return;
}

void outb_972(unsigned char value, int port) {
  return;
}

void superio_select_973(int ldn) {
  outb_974(7, 46);
  outb_975((int)((unsigned char)ldn), 47);
  return;
}

void outb_974(unsigned char value, int port) {
  return;
}

void outb_975(unsigned char value, int port) {
  return;
}

void superio_outb_976(int val, int reg) {
  outb_977((int)((unsigned char)reg), 46);
  outb_978((int)((unsigned char)val), 47);
  return;
}

void outb_977(unsigned char value, int port) {
  return;
}

void outb_978(unsigned char value, int port) {
  return;
}

void superio_outb_979(int val, int reg) {
  outb_980((int)((unsigned char)reg), 46);
  outb_981((int)((unsigned char)val), 47);
  return;
}

void outb_980(unsigned char value, int port) {
  return;
}

void outb_981(unsigned char value, int port) {
  return;
}

void superio_outb_982(int val, int reg) {
  outb_983((int)((unsigned char)reg), 46);
  outb_984((int)((unsigned char)val), 47);
  return;
}

void outb_983(unsigned char value, int port) {
  return;
}

void outb_984(unsigned char value, int port) {
  return;
}

void superio_outb_985(int val, int reg) {
  outb_986((int)((unsigned char)reg), 46);
  outb_987((int)((unsigned char)val), 47);
  return;
}

void outb_986(unsigned char value, int port) {
  return;
}

void outb_987(unsigned char value, int port) {
  return;
}

void superio_exit_988() {
  outb_989(2, 46);
  outb_990(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_989(unsigned char value, int port) {
  return;
}

void outb_990(unsigned char value, int port) {
  return;
}

void clear_bit_991(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_992() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_993(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_1017((int)base);
    goto label_44739;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_994(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_1016(85, (int)base);
      goto label_44739;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_995();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_44745;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_1000(7);
        wdt_update_timeout_1003();
        superio_exit_1013();
        goto label_44739;
        label_44739: ;
        set_bit_1018(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_44745;
      }

    }

  }

  label_44745: ;
}

int constant_test_bit_993(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_994(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_995() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_44632;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_996(135, 46);
    outb_997(1, 46);
    outb_998(85, 46);
    outb_999(85, 46);
    return 0;
    goto label_44632;
  }

  label_44632: ;
}

void outb_996(unsigned char value, int port) {
  return;
}

void outb_997(unsigned char value, int port) {
  return;
}

void outb_998(unsigned char value, int port) {
  return;
}

void outb_999(unsigned char value, int port) {
  return;
}

void superio_select_1000(int ldn) {
  outb_1001(7, 46);
  outb_1002((int)((unsigned char)ldn), 47);
  return;
}

void outb_1001(unsigned char value, int port) {
  return;
}

void outb_1002(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1003() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_44656;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_44656;
  }

  label_44656: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_44663;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_44663;
  }

  label_44663: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_44669;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_44669;
  }

  label_44669: ;
  superio_outb_1004((int)cfg, 114);
  superio_outb_1007(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1010(tm >> 8, 116);
    goto label_44710;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_44710;
  }

  label_44710: ;
  return;
}

void superio_outb_1004(int val, int reg) {
  outb_1005((int)((unsigned char)reg), 46);
  outb_1006((int)((unsigned char)val), 47);
  return;
}

void outb_1005(unsigned char value, int port) {
  return;
}

void outb_1006(unsigned char value, int port) {
  return;
}

void superio_outb_1007(int val, int reg) {
  outb_1008((int)((unsigned char)reg), 46);
  outb_1009((int)((unsigned char)val), 47);
  return;
}

void outb_1008(unsigned char value, int port) {
  return;
}

void outb_1009(unsigned char value, int port) {
  return;
}

void superio_outb_1010(int val, int reg) {
  outb_1011((int)((unsigned char)reg), 46);
  outb_1012((int)((unsigned char)val), 47);
  return;
}

void outb_1011(unsigned char value, int port) {
  return;
}

void outb_1012(unsigned char value, int port) {
  return;
}

void superio_exit_1013() {
  outb_1014(2, 46);
  outb_1015(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1014(unsigned char value, int port) {
  return;
}

void outb_1015(unsigned char value, int port) {
  return;
}

void outb_1016(unsigned char value, int port) {
  return;
}

unsigned char inb_1017(int port) {
  unsigned char value;
  return value;
}

void set_bit_1018(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_get_status_1019(int *status) {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  *status = 0;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    tmp = superio_enter_1020();
    ret = tmp;
    if (ret != 0) {
      __CPROVER_assume(ret != 0);
      return ret;
      goto label_44871;
    }

    else if (!(ret != 0)) {
      __CPROVER_assume(!(ret != 0));
      superio_select_1025(7);
      tmp___0 = superio_inb_1028(113);
      if ((tmp___0 & 1) == 0) {
        __CPROVER_assume((tmp___0 & 1) == 0);
        goto label_44833;
      }

      else if (!((tmp___0 & 1) == 0)) {
        __CPROVER_assume(!((tmp___0 & 1) == 0));
        superio_outb_1031(0, 113);
        clear_bit_1034(0L, (volatile unsigned long *)(&wdt_status));
        *status = (*status) | 32;
        goto label_44833;
      }

      label_44833: ;
      superio_exit_1035();
      goto label_44848;
      label_44848: ;
      tmp___1 = test_and_clear_bit_1038(2L, (volatile unsigned long *)(&wdt_status));
      if (tmp___1 != 0) {
        __CPROVER_assume(tmp___1 != 0);
        *status = (*status) | 32768;
        goto label_44858;
      }

      else if (!(tmp___1 != 0)) {
        __CPROVER_assume(!(tmp___1 != 0));
        goto label_44858;
      }

      label_44858: ;
      tmp___2 = constant_test_bit_1039(5L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___2 != 0) {
        __CPROVER_assume(tmp___2 != 0);
        *status = (*status) | 256;
        goto label_44868;
      }

      else if (!(tmp___2 != 0)) {
        __CPROVER_assume(!(tmp___2 != 0));
        goto label_44868;
      }

      label_44868: ;
      return 0;
      goto label_44871;
    }

  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_44848;
  }

  label_44871: ;
}

int superio_enter_1020() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_44782;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1021(135, 46);
    outb_1022(1, 46);
    outb_1023(85, 46);
    outb_1024(85, 46);
    return 0;
    goto label_44782;
  }

  label_44782: ;
}

void outb_1021(unsigned char value, int port) {
  return;
}

void outb_1022(unsigned char value, int port) {
  return;
}

void outb_1023(unsigned char value, int port) {
  return;
}

void outb_1024(unsigned char value, int port) {
  return;
}

void superio_select_1025(int ldn) {
  outb_1026(7, 46);
  outb_1027((int)((unsigned char)ldn), 47);
  return;
}

void outb_1026(unsigned char value, int port) {
  return;
}

void outb_1027(unsigned char value, int port) {
  return;
}

int superio_inb_1028(int reg) {
  unsigned char tmp;
  outb_1029((int)((unsigned char)reg), 46);
  tmp = inb_1030(47);
  return (int)tmp;
}

void outb_1029(unsigned char value, int port) {
  return;
}

unsigned char inb_1030(int port) {
  unsigned char value;
  return value;
}

void superio_outb_1031(int val, int reg) {
  outb_1032((int)((unsigned char)reg), 46);
  outb_1033((int)((unsigned char)val), 47);
  return;
}

void outb_1032(unsigned char value, int port) {
  return;
}

void outb_1033(unsigned char value, int port) {
  return;
}

void clear_bit_1034(long nr, volatile unsigned long *addr) {
  return;
}

void superio_exit_1035() {
  outb_1036(2, 46);
  outb_1037(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1036(unsigned char value, int port) {
  return;
}

void outb_1037(unsigned char value, int port) {
  return;
}

int test_and_clear_bit_1038(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int constant_test_bit_1039(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

unsigned long int copy_to_user_1040(void *to, const void *from, unsigned long n) {
  int sz;
  unsigned long tmp;
  long tmp___0;
  tmp = __builtin_object_size(from, 0);
  sz = (int)tmp;
  __might_fault("./arch/x86/include/asm/uaccess.h", 732);
  int __CPAchecker_TMP_0;
  if (!(sz < 0)) {
    __CPROVER_assume(!(sz < 0));
    if (!(((unsigned long)sz) >= n)) {
      __CPROVER_assume(!(((unsigned long)sz) >= n));
      __CPAchecker_TMP_0 = 0;
      goto label_44893;
    }

    else if (((unsigned long)sz) >= n) {
      __CPROVER_assume(((unsigned long)sz) >= n);
      goto label_44890;
      label_44890: ;
      __CPAchecker_TMP_0 = 1;
      goto label_44893;
    }

  }

  else if (sz < 0) {
    __CPROVER_assume(sz < 0);
    goto label_44890;
  }

  label_44893: ;
  tmp___0 = ldv__builtin_expect_1041((long)__CPAchecker_TMP_0, 1L);
  if (tmp___0 != 0L) {
    __CPROVER_assume(tmp___0 != 0L);
    n = _copy_to_user(to, from, (unsigned int)n);
    goto label_44904;
  }

  else if (!(tmp___0 != 0L)) {
    __CPROVER_assume(!(tmp___0 != 0L));
    __copy_to_user_overflow();
    goto label_44904;
  }

  label_44904: ;
  return n;
}

long int ldv__builtin_expect_1041(long exp, long c) {
  return exp;
}

int wdt_open_1042(struct inode *inode, struct file *file) {
  int tmp;
  int ret;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  if (exclusive != 0) {
    __CPROVER_assume(exclusive != 0);
    tmp = test_and_set_bit_1043(1L, (volatile unsigned long *)(&wdt_status));
    if (tmp != 0) {
      __CPROVER_assume(tmp != 0);
      return -16;
      goto label_45162;
    }

    else if (!(tmp != 0)) {
      __CPROVER_assume(!(tmp != 0));
      goto label_44936;
      label_44936: ;
      tmp___1 = test_and_set_bit_1044(0L, (volatile unsigned long *)(&wdt_status));
      if (tmp___1 == 0) {
        __CPROVER_assume(tmp___1 == 0);
        if (((int)nowayout) == 0) {
          __CPROVER_assume(((int)nowayout) == 0);
          goto label_44971;
        }

        else if (!(((int)nowayout) == 0)) {
          __CPROVER_assume(!(((int)nowayout) == 0));
          tmp___0 = test_and_set_bit_1045(3L, (volatile unsigned long *)(&wdt_status));
          if (tmp___0 == 0) {
            __CPROVER_assume(tmp___0 == 0);
            ldv___module_get_5_1046(&__this_module);
            goto label_44968;
          }

          else if (!(tmp___0 == 0)) {
            __CPROVER_assume(!(tmp___0 == 0));
            goto label_44968;
          }

          label_44968: ;
          goto label_44971;
        }

        label_44971: ;
        ret = wdt_start_1048();
        if (ret != 0) {
          __CPROVER_assume(ret != 0);
          clear_bit_1079(3L, (volatile unsigned long *)(&wdt_status));
          clear_bit_1080(0L, (volatile unsigned long *)(&wdt_status));
          clear_bit_1081(1L, (volatile unsigned long *)(&wdt_status));
          return ret;
          goto label_45162;
        }

        else if (!(ret != 0)) {
          __CPROVER_assume(!(ret != 0));
          goto label_45141;
          label_45141: ;
          tmp___2 = ldv_nonseekable_open_6_1078(inode, file);
          return tmp___2;
          goto label_45162;
        }

      }

      else if (!(tmp___1 == 0)) {
        __CPROVER_assume(!(tmp___1 == 0));
        goto label_45141;
      }

    }

  }

  else if (!(exclusive != 0)) {
    __CPROVER_assume(!(exclusive != 0));
    goto label_44936;
  }

  label_45162: ;
}

int test_and_set_bit_1043(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int test_and_set_bit_1044(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int test_and_set_bit_1045(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

void ldv___module_get_5_1046(struct module *ldv_func_arg1) {
  ldv_module_get_1047(ldv_func_arg1);
  return;
}

void ldv_module_get_1047(struct module *module) {
  if (((unsigned long)module) != ((unsigned long)((struct module *)0))) {
    __CPROVER_assume(((unsigned long)module) != ((unsigned long)((struct module *)0)));
    ldv_module_refcounter = ldv_module_refcounter + 1;
    goto label_44962;
  }

  else if (!(((unsigned long)module) != ((unsigned long)((struct module *)0)))) {
    __CPROVER_assume(!(((unsigned long)module) != ((unsigned long)((struct module *)0))));
    goto label_44962;
  }

  label_44962: ;
  return;
}

int wdt_start_1048() {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = superio_enter_1049();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_45135;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_1054(7);
    tmp___1 = constant_test_bit_1057(4L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___1 != 0) {
      __CPROVER_assume(tmp___1 != 0);
      superio_outb_1062(16, 113);
      goto label_45055;
    }

    else if (!(tmp___1 != 0)) {
      __CPROVER_assume(!(tmp___1 != 0));
      tmp___0 = constant_test_bit_1058(6L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        superio_outb_1059(128, 113);
        goto label_45055;
      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_45055;
      }

    }

    label_45055: ;
    wdt_update_timeout_1065();
    superio_exit_1075();
    return 0;
    goto label_45135;
  }

  label_45135: ;
}

int superio_enter_1049() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_44997;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1050(135, 46);
    outb_1051(1, 46);
    outb_1052(85, 46);
    outb_1053(85, 46);
    return 0;
    goto label_44997;
  }

  label_44997: ;
}

void outb_1050(unsigned char value, int port) {
  return;
}

void outb_1051(unsigned char value, int port) {
  return;
}

void outb_1052(unsigned char value, int port) {
  return;
}

void outb_1053(unsigned char value, int port) {
  return;
}

void superio_select_1054(int ldn) {
  outb_1055(7, 46);
  outb_1056((int)((unsigned char)ldn), 47);
  return;
}

void outb_1055(unsigned char value, int port) {
  return;
}

void outb_1056(unsigned char value, int port) {
  return;
}

int constant_test_bit_1057(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1058(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_outb_1059(int val, int reg) {
  outb_1060((int)((unsigned char)reg), 46);
  outb_1061((int)((unsigned char)val), 47);
  return;
}

void outb_1060(unsigned char value, int port) {
  return;
}

void outb_1061(unsigned char value, int port) {
  return;
}

void superio_outb_1062(int val, int reg) {
  outb_1063((int)((unsigned char)reg), 46);
  outb_1064((int)((unsigned char)val), 47);
  return;
}

void outb_1063(unsigned char value, int port) {
  return;
}

void outb_1064(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1065() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_45063;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_45063;
  }

  label_45063: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_45070;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_45070;
  }

  label_45070: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_45076;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_45076;
  }

  label_45076: ;
  superio_outb_1066((int)cfg, 114);
  superio_outb_1069(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1072(tm >> 8, 116);
    goto label_45117;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_45117;
  }

  label_45117: ;
  return;
}

void superio_outb_1066(int val, int reg) {
  outb_1067((int)((unsigned char)reg), 46);
  outb_1068((int)((unsigned char)val), 47);
  return;
}

void outb_1067(unsigned char value, int port) {
  return;
}

void outb_1068(unsigned char value, int port) {
  return;
}

void superio_outb_1069(int val, int reg) {
  outb_1070((int)((unsigned char)reg), 46);
  outb_1071((int)((unsigned char)val), 47);
  return;
}

void outb_1070(unsigned char value, int port) {
  return;
}

void outb_1071(unsigned char value, int port) {
  return;
}

void superio_outb_1072(int val, int reg) {
  outb_1073((int)((unsigned char)reg), 46);
  outb_1074((int)((unsigned char)val), 47);
  return;
}

void outb_1073(unsigned char value, int port) {
  return;
}

void outb_1074(unsigned char value, int port) {
  return;
}

void superio_exit_1075() {
  outb_1076(2, 46);
  outb_1077(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1076(unsigned char value, int port) {
  return;
}

void outb_1077(unsigned char value, int port) {
  return;
}

int ldv_nonseekable_open_6_1078(struct inode *ldv_func_arg1, struct file *ldv_func_arg2) {
  return 0;
}

void clear_bit_1079(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_1080(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_1081(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_release_1082(struct inode *inode, struct file *file) {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_1083(0L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    tmp___0 = test_and_clear_bit_1084(5L, (volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      tmp = wdt_stop_1112();
      ret = tmp;
      if (ret != 0) {
        __CPROVER_assume(ret != 0);
        set_bit_1138(5L, (volatile unsigned long *)(&wdt_status));
        wdt_keepalive_1139();
        return ret;
        goto label_45641;
      }

      else if (!(ret != 0)) {
        __CPROVER_assume(!(ret != 0));
        clear_bit_1136(0L, (volatile unsigned long *)(&wdt_status));
        goto label_45476;
        label_45476: ;
        goto label_45478;
        label_45478: ;
        clear_bit_1137(1L, (volatile unsigned long *)(&wdt_status));
        return 0;
        goto label_45641;
      }

    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      wdt_keepalive_1085();
      printk("\nit87_wdt: unexpected close, not stopping watchdog!\n");
      goto label_45476;
    }

  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    goto label_45478;
  }

  label_45641: ;
}

int constant_test_bit_1083(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int test_and_clear_bit_1084(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

void wdt_keepalive_1085() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_1086(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_1110((int)base);
    goto label_45344;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_1087(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_1109(85, (int)base);
      goto label_45344;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_1088();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_45350;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_1093(7);
        wdt_update_timeout_1096();
        superio_exit_1106();
        goto label_45344;
        label_45344: ;
        set_bit_1111(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_45350;
      }

    }

  }

  label_45350: ;
}

int constant_test_bit_1086(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1087(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_1088() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_45237;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1089(135, 46);
    outb_1090(1, 46);
    outb_1091(85, 46);
    outb_1092(85, 46);
    return 0;
    goto label_45237;
  }

  label_45237: ;
}

void outb_1089(unsigned char value, int port) {
  return;
}

void outb_1090(unsigned char value, int port) {
  return;
}

void outb_1091(unsigned char value, int port) {
  return;
}

void outb_1092(unsigned char value, int port) {
  return;
}

void superio_select_1093(int ldn) {
  outb_1094(7, 46);
  outb_1095((int)((unsigned char)ldn), 47);
  return;
}

void outb_1094(unsigned char value, int port) {
  return;
}

void outb_1095(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1096() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_45261;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_45261;
  }

  label_45261: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_45268;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_45268;
  }

  label_45268: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_45274;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_45274;
  }

  label_45274: ;
  superio_outb_1097((int)cfg, 114);
  superio_outb_1100(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1103(tm >> 8, 116);
    goto label_45315;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_45315;
  }

  label_45315: ;
  return;
}

void superio_outb_1097(int val, int reg) {
  outb_1098((int)((unsigned char)reg), 46);
  outb_1099((int)((unsigned char)val), 47);
  return;
}

void outb_1098(unsigned char value, int port) {
  return;
}

void outb_1099(unsigned char value, int port) {
  return;
}

void superio_outb_1100(int val, int reg) {
  outb_1101((int)((unsigned char)reg), 46);
  outb_1102((int)((unsigned char)val), 47);
  return;
}

void outb_1101(unsigned char value, int port) {
  return;
}

void outb_1102(unsigned char value, int port) {
  return;
}

void superio_outb_1103(int val, int reg) {
  outb_1104((int)((unsigned char)reg), 46);
  outb_1105((int)((unsigned char)val), 47);
  return;
}

void outb_1104(unsigned char value, int port) {
  return;
}

void outb_1105(unsigned char value, int port) {
  return;
}

void superio_exit_1106() {
  outb_1107(2, 46);
  outb_1108(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1107(unsigned char value, int port) {
  return;
}

void outb_1108(unsigned char value, int port) {
  return;
}

void outb_1109(unsigned char value, int port) {
  return;
}

unsigned char inb_1110(int port) {
  unsigned char value;
  return value;
}

void set_bit_1111(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_stop_1112() {
  int ret;
  int tmp;
  tmp = superio_enter_1113();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_45465;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_1118(7);
    superio_outb_1121(0, 113);
    superio_outb_1124(128, 114);
    superio_outb_1127(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_1130(0, 116);
      goto label_45449;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_45449;
    }

    label_45449: ;
    superio_exit_1133();
    return 0;
    goto label_45465;
  }

  label_45465: ;
}

int superio_enter_1113() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_45379;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1114(135, 46);
    outb_1115(1, 46);
    outb_1116(85, 46);
    outb_1117(85, 46);
    return 0;
    goto label_45379;
  }

  label_45379: ;
}

void outb_1114(unsigned char value, int port) {
  return;
}

void outb_1115(unsigned char value, int port) {
  return;
}

void outb_1116(unsigned char value, int port) {
  return;
}

void outb_1117(unsigned char value, int port) {
  return;
}

void superio_select_1118(int ldn) {
  outb_1119(7, 46);
  outb_1120((int)((unsigned char)ldn), 47);
  return;
}

void outb_1119(unsigned char value, int port) {
  return;
}

void outb_1120(unsigned char value, int port) {
  return;
}

void superio_outb_1121(int val, int reg) {
  outb_1122((int)((unsigned char)reg), 46);
  outb_1123((int)((unsigned char)val), 47);
  return;
}

void outb_1122(unsigned char value, int port) {
  return;
}

void outb_1123(unsigned char value, int port) {
  return;
}

void superio_outb_1124(int val, int reg) {
  outb_1125((int)((unsigned char)reg), 46);
  outb_1126((int)((unsigned char)val), 47);
  return;
}

void outb_1125(unsigned char value, int port) {
  return;
}

void outb_1126(unsigned char value, int port) {
  return;
}

void superio_outb_1127(int val, int reg) {
  outb_1128((int)((unsigned char)reg), 46);
  outb_1129((int)((unsigned char)val), 47);
  return;
}

void outb_1128(unsigned char value, int port) {
  return;
}

void outb_1129(unsigned char value, int port) {
  return;
}

void superio_outb_1130(int val, int reg) {
  outb_1131((int)((unsigned char)reg), 46);
  outb_1132((int)((unsigned char)val), 47);
  return;
}

void outb_1131(unsigned char value, int port) {
  return;
}

void outb_1132(unsigned char value, int port) {
  return;
}

void superio_exit_1133() {
  outb_1134(2, 46);
  outb_1135(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1134(unsigned char value, int port) {
  return;
}

void outb_1135(unsigned char value, int port) {
  return;
}

void clear_bit_1136(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_1137(long nr, volatile unsigned long *addr) {
  return;
}

void set_bit_1138(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_1139() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_1140(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_1164((int)base);
    goto label_45632;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_1141(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_1163(85, (int)base);
      goto label_45632;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_1142();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_45638;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_1147(7);
        wdt_update_timeout_1150();
        superio_exit_1160();
        goto label_45632;
        label_45632: ;
        set_bit_1165(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_45638;
      }

    }

  }

  label_45638: ;
}

int constant_test_bit_1140(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1141(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_1142() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_45525;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1143(135, 46);
    outb_1144(1, 46);
    outb_1145(85, 46);
    outb_1146(85, 46);
    return 0;
    goto label_45525;
  }

  label_45525: ;
}

void outb_1143(unsigned char value, int port) {
  return;
}

void outb_1144(unsigned char value, int port) {
  return;
}

void outb_1145(unsigned char value, int port) {
  return;
}

void outb_1146(unsigned char value, int port) {
  return;
}

void superio_select_1147(int ldn) {
  outb_1148(7, 46);
  outb_1149((int)((unsigned char)ldn), 47);
  return;
}

void outb_1148(unsigned char value, int port) {
  return;
}

void outb_1149(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1150() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_45549;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_45549;
  }

  label_45549: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_45556;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_45556;
  }

  label_45556: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_45562;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_45562;
  }

  label_45562: ;
  superio_outb_1151((int)cfg, 114);
  superio_outb_1154(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1157(tm >> 8, 116);
    goto label_45603;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_45603;
  }

  label_45603: ;
  return;
}

void superio_outb_1151(int val, int reg) {
  outb_1152((int)((unsigned char)reg), 46);
  outb_1153((int)((unsigned char)val), 47);
  return;
}

void outb_1152(unsigned char value, int port) {
  return;
}

void outb_1153(unsigned char value, int port) {
  return;
}

void superio_outb_1154(int val, int reg) {
  outb_1155((int)((unsigned char)reg), 46);
  outb_1156((int)((unsigned char)val), 47);
  return;
}

void outb_1155(unsigned char value, int port) {
  return;
}

void outb_1156(unsigned char value, int port) {
  return;
}

void superio_outb_1157(int val, int reg) {
  outb_1158((int)((unsigned char)reg), 46);
  outb_1159((int)((unsigned char)val), 47);
  return;
}

void outb_1158(unsigned char value, int port) {
  return;
}

void outb_1159(unsigned char value, int port) {
  return;
}

void superio_exit_1160() {
  outb_1161(2, 46);
  outb_1162(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1161(unsigned char value, int port) {
  return;
}

void outb_1162(unsigned char value, int port) {
  return;
}

void outb_1163(unsigned char value, int port) {
  return;
}

unsigned char inb_1164(int port) {
  unsigned char value;
  return value;
}

void set_bit_1165(long nr, volatile unsigned long *addr) {
  return;
}

ssize_t  wdt_write_1166(struct file *file, const char *buf, size_t count, loff_t *ppos) {
  unsigned long ofs;
  char c;
  int __ret_gu;
  unsigned long __val_gu;
  if (count != 0UL) {
    __CPROVER_assume(count != 0UL);
    clear_bit_1167(5L, (volatile unsigned long *)(&wdt_status));
    wdt_keepalive_1168();
    goto label_45813;
  }

  else if (!(count != 0UL)) {
    __CPROVER_assume(!(count != 0UL));
    goto label_45813;
  }

  label_45813: ;
  __CPROVER_assume(!(nowayout == 0));
  return (ssize_t )count;
}

void clear_bit_1167(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_1168() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_1169(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_1193((int)base);
    goto label_45804;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_1170(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_1192(85, (int)base);
      goto label_45804;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_1171();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_45810;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_1176(7);
        wdt_update_timeout_1179();
        superio_exit_1189();
        goto label_45804;
        label_45804: ;
        set_bit_1194(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_45810;
      }

    }

  }

  label_45810: ;
}

int constant_test_bit_1169(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1170(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_1171() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_45697;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1172(135, 46);
    outb_1173(1, 46);
    outb_1174(85, 46);
    outb_1175(85, 46);
    return 0;
    goto label_45697;
  }

  label_45697: ;
}

void outb_1172(unsigned char value, int port) {
  return;
}

void outb_1173(unsigned char value, int port) {
  return;
}

void outb_1174(unsigned char value, int port) {
  return;
}

void outb_1175(unsigned char value, int port) {
  return;
}

void superio_select_1176(int ldn) {
  outb_1177(7, 46);
  outb_1178((int)((unsigned char)ldn), 47);
  return;
}

void outb_1177(unsigned char value, int port) {
  return;
}

void outb_1178(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1179() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_45721;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_45721;
  }

  label_45721: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_45728;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_45728;
  }

  label_45728: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_45734;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_45734;
  }

  label_45734: ;
  superio_outb_1180((int)cfg, 114);
  superio_outb_1183(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1186(tm >> 8, 116);
    goto label_45775;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_45775;
  }

  label_45775: ;
  return;
}

void superio_outb_1180(int val, int reg) {
  outb_1181((int)((unsigned char)reg), 46);
  outb_1182((int)((unsigned char)val), 47);
  return;
}

void outb_1181(unsigned char value, int port) {
  return;
}

void outb_1182(unsigned char value, int port) {
  return;
}

void superio_outb_1183(int val, int reg) {
  outb_1184((int)((unsigned char)reg), 46);
  outb_1185((int)((unsigned char)val), 47);
  return;
}

void outb_1184(unsigned char value, int port) {
  return;
}

void outb_1185(unsigned char value, int port) {
  return;
}

void superio_outb_1186(int val, int reg) {
  outb_1187((int)((unsigned char)reg), 46);
  outb_1188((int)((unsigned char)val), 47);
  return;
}

void outb_1187(unsigned char value, int port) {
  return;
}

void outb_1188(unsigned char value, int port) {
  return;
}

void superio_exit_1189() {
  outb_1190(2, 46);
  outb_1191(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1190(unsigned char value, int port) {
  return;
}

void outb_1191(unsigned char value, int port) {
  return;
}

void outb_1192(unsigned char value, int port) {
  return;
}

unsigned char inb_1193(int port) {
  unsigned char value;
  return value;
}

void set_bit_1194(long nr, volatile unsigned long *addr) {
  return;
}

ssize_t  wdt_write_1195(struct file *file, const char *buf, size_t count, loff_t *ppos) {
  unsigned long ofs;
  char c;
  int __ret_gu;
  unsigned long __val_gu;
  if (count != 0UL) {
    __CPROVER_assume(count != 0UL);
    clear_bit_1196(5L, (volatile unsigned long *)(&wdt_status));
    wdt_keepalive_1197();
    goto label_45989;
  }

  else if (!(count != 0UL)) {
    __CPROVER_assume(!(count != 0UL));
    goto label_45989;
  }

  label_45989: ;
  __CPROVER_assume(!(nowayout == 0));
  return (ssize_t )count;
}

void clear_bit_1196(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_1197() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_1198(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_1222((int)base);
    goto label_45980;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_1199(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_1221(85, (int)base);
      goto label_45980;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_1200();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_45986;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_1205(7);
        wdt_update_timeout_1208();
        superio_exit_1218();
        goto label_45980;
        label_45980: ;
        set_bit_1223(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_45986;
      }

    }

  }

  label_45986: ;
}

int constant_test_bit_1198(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1199(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_1200() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_45873;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1201(135, 46);
    outb_1202(1, 46);
    outb_1203(85, 46);
    outb_1204(85, 46);
    return 0;
    goto label_45873;
  }

  label_45873: ;
}

void outb_1201(unsigned char value, int port) {
  return;
}

void outb_1202(unsigned char value, int port) {
  return;
}

void outb_1203(unsigned char value, int port) {
  return;
}

void outb_1204(unsigned char value, int port) {
  return;
}

void superio_select_1205(int ldn) {
  outb_1206(7, 46);
  outb_1207((int)((unsigned char)ldn), 47);
  return;
}

void outb_1206(unsigned char value, int port) {
  return;
}

void outb_1207(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1208() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_45897;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_45897;
  }

  label_45897: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_45904;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_45904;
  }

  label_45904: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_45910;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_45910;
  }

  label_45910: ;
  superio_outb_1209((int)cfg, 114);
  superio_outb_1212(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1215(tm >> 8, 116);
    goto label_45951;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_45951;
  }

  label_45951: ;
  return;
}

void superio_outb_1209(int val, int reg) {
  outb_1210((int)((unsigned char)reg), 46);
  outb_1211((int)((unsigned char)val), 47);
  return;
}

void outb_1210(unsigned char value, int port) {
  return;
}

void outb_1211(unsigned char value, int port) {
  return;
}

void superio_outb_1212(int val, int reg) {
  outb_1213((int)((unsigned char)reg), 46);
  outb_1214((int)((unsigned char)val), 47);
  return;
}

void outb_1213(unsigned char value, int port) {
  return;
}

void outb_1214(unsigned char value, int port) {
  return;
}

void superio_outb_1215(int val, int reg) {
  outb_1216((int)((unsigned char)reg), 46);
  outb_1217((int)((unsigned char)val), 47);
  return;
}

void outb_1216(unsigned char value, int port) {
  return;
}

void outb_1217(unsigned char value, int port) {
  return;
}

void superio_exit_1218() {
  outb_1219(2, 46);
  outb_1220(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1219(unsigned char value, int port) {
  return;
}

void outb_1220(unsigned char value, int port) {
  return;
}

void outb_1221(unsigned char value, int port) {
  return;
}

unsigned char inb_1222(int port) {
  unsigned char value;
  return value;
}

void set_bit_1223(long nr, volatile unsigned long *addr) {
  return;
}

int it87_wdt_init_1224() {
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
  rc = superio_enter_1225();
  if (rc != 0) {
    __CPROVER_assume(rc != 0);
    return rc;
    goto label_46656;
  }

  else if (!(rc != 0)) {
    __CPROVER_assume(!(rc != 0));
    tmp = superio_inw_1230(32);
    chip_type = (unsigned int)tmp;
    tmp___0 = superio_inb_1235(34);
    chip_rev = ((unsigned int)((u8 )tmp___0)) & 15U;
    superio_exit_1238();
    if (chip_type == 34562U) {
      __CPROVER_assume(chip_type == 34562U);
      max_units = 255U;
      goto label_46160;
    }

    else if (!(chip_type == 34562U)) {
      __CPROVER_assume(!(chip_type == 34562U));
      if (chip_type == 34578U) {
        __CPROVER_assume(chip_type == 34578U);
        unsigned int __CPAchecker_TMP_0;
        if (((unsigned int)chip_rev) <= 7U) {
          __CPROVER_assume(((unsigned int)chip_rev) <= 7U);
          __CPAchecker_TMP_0 = 255U;
          goto label_46154;
        }

        else if (!(((unsigned int)chip_rev) <= 7U)) {
          __CPROVER_assume(!(((unsigned int)chip_rev) <= 7U));
          __CPAchecker_TMP_0 = 65535U;
          goto label_46154;
        }

        label_46154: ;
        max_units = __CPAchecker_TMP_0;
        goto label_46160;
      }

      else if (!(chip_type == 34578U)) {
        __CPROVER_assume(!(chip_type == 34578U));
        if (chip_type == 34582U) {
          __CPROVER_assume(chip_type == 34582U);
          goto label_46145;
        }

        else if (!(chip_type == 34582U)) {
          __CPROVER_assume(!(chip_type == 34582U));
          if (!(chip_type == 34598U)) {
            __CPROVER_assume(!(chip_type == 34598U));
            if (chip_type == 34584U) {
              __CPROVER_assume(chip_type == 34584U);
              goto label_46135;
            }

            else if (!(chip_type == 34584U)) {
              __CPROVER_assume(!(chip_type == 34584U));
              if (!(chip_type == 34592U)) {
                __CPROVER_assume(!(chip_type == 34592U));
                if (!(chip_type == 34593U)) {
                  __CPROVER_assume(!(chip_type == 34593U));
                  if (!(chip_type == 34600U)) {
                    __CPROVER_assume(!(chip_type == 34600U));
                    if (!(chip_type == 34691U)) {
                      __CPROVER_assume(!(chip_type == 34691U));
                      if (chip_type == 34565U) {
                        __CPROVER_assume(chip_type == 34565U);
                        printk("\vit87_wdt: Unsupported Chip found, Chip %04x Revision %02x\n", chip_type, (int)chip_rev);
                        return -19;
                        goto label_46656;
                      }

                      else if (!(chip_type == 34565U)) {
                        __CPROVER_assume(!(chip_type == 34565U));
                        if (chip_type == 65535U) {
                          __CPROVER_assume(chip_type == 65535U);
                          printk("\vit87_wdt: no device\n");
                          return -19;
                          goto label_46656;
                        }

                        else if (!(chip_type == 65535U)) {
                          __CPROVER_assume(!(chip_type == 65535U));
                          printk("\vit87_wdt: Unknown Chip found, Chip %04x Revision %04x\n", chip_type, (int)chip_rev);
                          return -19;
                          goto label_46656;
                        }

                      }

                    }

                    else if (chip_type == 34691U) {
                      __CPROVER_assume(chip_type == 34691U);
                      goto label_46141;
                      label_46141: ;
                      max_units = 65535U;
                      try_gameport = 0;
                      goto label_46160;
                      label_46160: ;
                      rc = superio_enter_1241();
                      if (rc != 0) {
                        __CPROVER_assume(rc != 0);
                        return rc;
                        goto label_46656;
                      }

                      else if (!(rc != 0)) {
                        __CPROVER_assume(!(rc != 0));
                        superio_select_1246(7);
                        superio_outb_1249(128, 114);
                        superio_outb_1252(0, 113);
                        if (try_gameport != 0) {
                          __CPROVER_assume(try_gameport != 0);
                          superio_select_1255(9);
                          tmp___1 = superio_inw_1258(96);
                          base = (unsigned int)tmp___1;
                          if (base == 0U) {
                            __CPROVER_assume(base == 0U);
                            base = 513U;
                            superio_outw_1263((int)base, 96);
                            goto label_46289;
                          }

                          else if (!(base == 0U)) {
                            __CPROVER_assume(!(base == 0U));
                            goto label_46289;
                          }

                          label_46289: ;
                          tmp___2 = superio_inb_1268(48);
                          gpact = (unsigned int)tmp___2;
                          superio_outb_1271(1, 48);
                          tmp___3 = __request_region(&ioport_resource, (resource_size_t )base, 1ULL, "IT87 WDT", 0);
                          if (((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0))) {
                            __CPROVER_assume(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0)));
                            set_bit_1274(4L, (volatile unsigned long *)(&wdt_status));
                            goto label_46325;
                          }

                          else if (!(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0)))) {
                            __CPROVER_assume(!(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0))));
                            gp_rreq_fail = 1;
                            goto label_46325;
                          }

                          label_46325: ;
                          goto label_46327;
                        }

                        else if (!(try_gameport != 0)) {
                          __CPROVER_assume(!(try_gameport != 0));
                          goto label_46327;
                        }

                        label_46327: ;
                        if (nocir == 0) {
                          __CPROVER_assume(nocir == 0);
                          tmp___6 = constant_test_bit_1275(4L, (const volatile unsigned long *)(&wdt_status));
                          if (tmp___6 == 0) {
                            __CPROVER_assume(tmp___6 == 0);
                            tmp___4 = __request_region(&ioport_resource, 520ULL, 8ULL, "IT87 WDT", 0);
                            if (((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0))) {
                              __CPROVER_assume(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0)));
                              if (gp_rreq_fail != 0) {
                                __CPROVER_assume(gp_rreq_fail != 0);
                                printk("\vit87_wdt: I/O Address 0x%04x and 0x%04x already in use\n", base, 520);
                                goto label_46605;
                              }

                              else if (!(gp_rreq_fail != 0)) {
                                __CPROVER_assume(!(gp_rreq_fail != 0));
                                printk("\vit87_wdt: I/O Address 0x%04x already in use\n", 520);
                                goto label_46605;
                              }

                              label_46605: ;
                              rc = -5;
                              goto label_46608;
                            }

                            else if (!(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0)))) {
                              __CPROVER_assume(!(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0))));
                              base = 520U;
                              superio_select_1276(10);
                              superio_outw_1279((int)base, 96);
                              superio_outb_1284(0, 112);
                              tmp___5 = superio_inb_1287(48);
                              ciract = (unsigned int)tmp___5;
                              superio_outb_1290(1, 48);
                              if (gp_rreq_fail != 0) {
                                __CPROVER_assume(gp_rreq_fail != 0);
                                superio_select_1293(9);
                                superio_outb_1296((int)gpact, 48);
                                goto label_46439;
                              }

                              else if (!(gp_rreq_fail != 0)) {
                                __CPROVER_assume(!(gp_rreq_fail != 0));
                                goto label_46439;
                              }

                              label_46439: ;
                              set_bit_1299(6L, (volatile unsigned long *)(&wdt_status));
                              goto label_46445;
                              label_46445: ;
                              goto label_46447;
                              label_46447: ;
                              if (!(timeout <= 0)) {
                                __CPROVER_assume(!(timeout <= 0));
                                if (!(((unsigned int)timeout) > (max_units * 60U))) {
                                  __CPROVER_assume(!(((unsigned int)timeout) > (max_units * 60U)));
                                  goto label_46456;
                                }

                                else if (((unsigned int)timeout) > (max_units * 60U)) {
                                  __CPROVER_assume(((unsigned int)timeout) > (max_units * 60U));
                                  goto label_46452;
                                  label_46452: ;
                                  timeout = 60;
                                  printk("\fit87_wdt: Timeout value out of range, use default %d sec\n", 60);
                                  goto label_46456;
                                }

                              }

                              else if (timeout <= 0) {
                                __CPROVER_assume(timeout <= 0);
                                goto label_46452;
                              }

                              label_46456: ;
                              if (((unsigned int)timeout) > max_units) {
                                __CPROVER_assume(((unsigned int)timeout) > max_units);
                                timeout = wdt_round_time_1300(timeout);
                                goto label_46465;
                              }

                              else if (!(((unsigned int)timeout) > max_units)) {
                                __CPROVER_assume(!(((unsigned int)timeout) > max_units));
                                goto label_46465;
                              }

                              label_46465: ;
                              rc = register_reboot_notifier(&wdt_notifier);
                              if (rc != 0) {
                                __CPROVER_assume(rc != 0);
                                printk("\vit87_wdt: Cannot register reboot notifier (err=%d)\n", rc);
                                goto label_46554;
                              }

                              else if (!(rc != 0)) {
                                __CPROVER_assume(!(rc != 0));
                                rc = ldv_misc_register_7_1301(&wdt_miscdev);
                                if (rc != 0) {
                                  __CPROVER_assume(rc != 0);
                                  printk("\vit87_wdt: Cannot register miscdev on minor=%d (err=%d)\n", wdt_miscdev.minor, rc);
                                  unregister_reboot_notifier(&wdt_notifier);
                                  goto label_46554;
                                  label_46554: ;
                                  tmp___9 = constant_test_bit_1316(4L, (const volatile unsigned long *)(&wdt_status));
                                  if (tmp___9 != 0) {
                                    __CPROVER_assume(tmp___9 != 0);
                                    __release_region(&ioport_resource, (resource_size_t )base, 1ULL);
                                    goto label_46597;
                                  }

                                  else if (!(tmp___9 != 0)) {
                                    __CPROVER_assume(!(tmp___9 != 0));
                                    tmp___8 = constant_test_bit_1317(6L, (const volatile unsigned long *)(&wdt_status));
                                    if (tmp___8 != 0) {
                                      __CPROVER_assume(tmp___8 != 0);
                                      __release_region(&ioport_resource, (resource_size_t )base, 8ULL);
                                      superio_select_1318(10);
                                      superio_outb_1321((int)ciract, 48);
                                      goto label_46597;
                                    }

                                    else if (!(tmp___8 != 0)) {
                                      __CPROVER_assume(!(tmp___8 != 0));
                                      goto label_46597;
                                    }

                                  }

                                  label_46597: ;
                                  goto label_46608;
                                  label_46608: ;
                                  if (try_gameport != 0) {
                                    __CPROVER_assume(try_gameport != 0);
                                    superio_select_1324(9);
                                    superio_outb_1327((int)gpact, 48);
                                    goto label_46637;
                                  }

                                  else if (!(try_gameport != 0)) {
                                    __CPROVER_assume(!(try_gameport != 0));
                                    goto label_46637;
                                  }

                                  label_46637: ;
                                  superio_exit_1330();
                                  return rc;
                                  goto label_46656;
                                }

                                else if (!(rc != 0)) {
                                  __CPROVER_assume(!(rc != 0));
                                  tmp___7 = constant_test_bit_1305(6L, (const volatile unsigned long *)(&wdt_status));
                                  if (tmp___7 != 0) {
                                    __CPROVER_assume(tmp___7 != 0);
                                    outb_1306(0, (int)(base + 2U));
                                    outb_1307(192, (int)(base + 3U));
                                    outb_1308(92, (int)(base + 4U));
                                    outb_1309(16, (int)(base + 1U));
                                    outb_1310(0, (int)(base + 6U));
                                    outb_1311(1, (int)(base + 5U));
                                    outb_1312(9, (int)(base + 1U));
                                    goto label_46531;
                                  }

                                  else if (!(tmp___7 != 0)) {
                                    __CPROVER_assume(!(tmp___7 != 0));
                                    goto label_46531;
                                  }

                                  label_46531: ;
                                  printk("\016it87_wdt: Chip IT%04x revision %d initialized. timeout=%d sec (nowayout=%d testmode=%d exclusive=%d nogameport=%d nocir=%d)\n", chip_type, (int)chip_rev, timeout, (int)nowayout, testmode, exclusive, nogameport, nocir);
                                  superio_exit_1313();
                                  return 0;
                                  goto label_46656;
                                }

                              }

                            }

                          }

                          else if (!(tmp___6 == 0)) {
                            __CPROVER_assume(!(tmp___6 == 0));
                            goto label_46445;
                          }

                        }

                        else if (!(nocir == 0)) {
                          __CPROVER_assume(!(nocir == 0));
                          goto label_46447;
                        }

                      }

                    }

                  }

                  else if (chip_type == 34600U) {
                    __CPROVER_assume(chip_type == 34600U);
                    goto label_46139;
                    label_46139: ;
                    goto label_46141;
                  }

                }

                else if (chip_type == 34593U) {
                  __CPROVER_assume(chip_type == 34593U);
                  goto label_46137;
                  label_46137: ;
                  goto label_46139;
                }

              }

              else if (chip_type == 34592U) {
                __CPROVER_assume(chip_type == 34592U);
                goto label_46135;
                label_46135: ;
                goto label_46137;
              }

            }

          }

          else if (chip_type == 34598U) {
            __CPROVER_assume(chip_type == 34598U);
            goto label_46145;
            label_46145: ;
            max_units = 65535U;
            goto label_46160;
          }

        }

      }

    }

  }

  label_46656: ;
}

int superio_enter_1225() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_46048;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1226(135, 46);
    outb_1227(1, 46);
    outb_1228(85, 46);
    outb_1229(85, 46);
    return 0;
    goto label_46048;
  }

  label_46048: ;
}

void outb_1226(unsigned char value, int port) {
  return;
}

void outb_1227(unsigned char value, int port) {
  return;
}

void outb_1228(unsigned char value, int port) {
  return;
}

void outb_1229(unsigned char value, int port) {
  return;
}

int superio_inw_1230(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_1231((int)((unsigned char)tmp), 46);
  tmp___0 = inb_1232(47);
  val = ((int)tmp___0) << 8;
  outb_1233((int)((unsigned char)reg), 46);
  tmp___1 = inb_1234(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_1231(unsigned char value, int port) {
  return;
}

unsigned char inb_1232(int port) {
  unsigned char value;
  return value;
}

void outb_1233(unsigned char value, int port) {
  return;
}

unsigned char inb_1234(int port) {
  unsigned char value;
  return value;
}

int superio_inb_1235(int reg) {
  unsigned char tmp;
  outb_1236((int)((unsigned char)reg), 46);
  tmp = inb_1237(47);
  return (int)tmp;
}

void outb_1236(unsigned char value, int port) {
  return;
}

unsigned char inb_1237(int port) {
  unsigned char value;
  return value;
}

void superio_exit_1238() {
  outb_1239(2, 46);
  outb_1240(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1239(unsigned char value, int port) {
  return;
}

void outb_1240(unsigned char value, int port) {
  return;
}

int superio_enter_1241() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_46185;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1242(135, 46);
    outb_1243(1, 46);
    outb_1244(85, 46);
    outb_1245(85, 46);
    return 0;
    goto label_46185;
  }

  label_46185: ;
}

void outb_1242(unsigned char value, int port) {
  return;
}

void outb_1243(unsigned char value, int port) {
  return;
}

void outb_1244(unsigned char value, int port) {
  return;
}

void outb_1245(unsigned char value, int port) {
  return;
}

void superio_select_1246(int ldn) {
  outb_1247(7, 46);
  outb_1248((int)((unsigned char)ldn), 47);
  return;
}

void outb_1247(unsigned char value, int port) {
  return;
}

void outb_1248(unsigned char value, int port) {
  return;
}

void superio_outb_1249(int val, int reg) {
  outb_1250((int)((unsigned char)reg), 46);
  outb_1251((int)((unsigned char)val), 47);
  return;
}

void outb_1250(unsigned char value, int port) {
  return;
}

void outb_1251(unsigned char value, int port) {
  return;
}

void superio_outb_1252(int val, int reg) {
  outb_1253((int)((unsigned char)reg), 46);
  outb_1254((int)((unsigned char)val), 47);
  return;
}

void outb_1253(unsigned char value, int port) {
  return;
}

void outb_1254(unsigned char value, int port) {
  return;
}

void superio_select_1255(int ldn) {
  outb_1256(7, 46);
  outb_1257((int)((unsigned char)ldn), 47);
  return;
}

void outb_1256(unsigned char value, int port) {
  return;
}

void outb_1257(unsigned char value, int port) {
  return;
}

int superio_inw_1258(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_1259((int)((unsigned char)tmp), 46);
  tmp___0 = inb_1260(47);
  val = ((int)tmp___0) << 8;
  outb_1261((int)((unsigned char)reg), 46);
  tmp___1 = inb_1262(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_1259(unsigned char value, int port) {
  return;
}

unsigned char inb_1260(int port) {
  unsigned char value;
  return value;
}

void outb_1261(unsigned char value, int port) {
  return;
}

unsigned char inb_1262(int port) {
  unsigned char value;
  return value;
}

void superio_outw_1263(int val, int reg) {
  int tmp;
  tmp = reg;
  reg = reg + 1;
  outb_1264((int)((unsigned char)tmp), 46);
  outb_1265((int)((unsigned char)(val >> 8)), 47);
  outb_1266((int)((unsigned char)reg), 46);
  outb_1267((int)((unsigned char)val), 47);
  return;
}

void outb_1264(unsigned char value, int port) {
  return;
}

void outb_1265(unsigned char value, int port) {
  return;
}

void outb_1266(unsigned char value, int port) {
  return;
}

void outb_1267(unsigned char value, int port) {
  return;
}

int superio_inb_1268(int reg) {
  unsigned char tmp;
  outb_1269((int)((unsigned char)reg), 46);
  tmp = inb_1270(47);
  return (int)tmp;
}

void outb_1269(unsigned char value, int port) {
  return;
}

unsigned char inb_1270(int port) {
  unsigned char value;
  return value;
}

void superio_outb_1271(int val, int reg) {
  outb_1272((int)((unsigned char)reg), 46);
  outb_1273((int)((unsigned char)val), 47);
  return;
}

void outb_1272(unsigned char value, int port) {
  return;
}

void outb_1273(unsigned char value, int port) {
  return;
}

void set_bit_1274(long nr, volatile unsigned long *addr) {
  return;
}

int constant_test_bit_1275(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_1276(int ldn) {
  outb_1277(7, 46);
  outb_1278((int)((unsigned char)ldn), 47);
  return;
}

void outb_1277(unsigned char value, int port) {
  return;
}

void outb_1278(unsigned char value, int port) {
  return;
}

void superio_outw_1279(int val, int reg) {
  int tmp;
  tmp = reg;
  reg = reg + 1;
  outb_1280((int)((unsigned char)tmp), 46);
  outb_1281((int)((unsigned char)(val >> 8)), 47);
  outb_1282((int)((unsigned char)reg), 46);
  outb_1283((int)((unsigned char)val), 47);
  return;
}

void outb_1280(unsigned char value, int port) {
  return;
}

void outb_1281(unsigned char value, int port) {
  return;
}

void outb_1282(unsigned char value, int port) {
  return;
}

void outb_1283(unsigned char value, int port) {
  return;
}

void superio_outb_1284(int val, int reg) {
  outb_1285((int)((unsigned char)reg), 46);
  outb_1286((int)((unsigned char)val), 47);
  return;
}

void outb_1285(unsigned char value, int port) {
  return;
}

void outb_1286(unsigned char value, int port) {
  return;
}

int superio_inb_1287(int reg) {
  unsigned char tmp;
  outb_1288((int)((unsigned char)reg), 46);
  tmp = inb_1289(47);
  return (int)tmp;
}

void outb_1288(unsigned char value, int port) {
  return;
}

unsigned char inb_1289(int port) {
  unsigned char value;
  return value;
}

void superio_outb_1290(int val, int reg) {
  outb_1291((int)((unsigned char)reg), 46);
  outb_1292((int)((unsigned char)val), 47);
  return;
}

void outb_1291(unsigned char value, int port) {
  return;
}

void outb_1292(unsigned char value, int port) {
  return;
}

void superio_select_1293(int ldn) {
  outb_1294(7, 46);
  outb_1295((int)((unsigned char)ldn), 47);
  return;
}

void outb_1294(unsigned char value, int port) {
  return;
}

void outb_1295(unsigned char value, int port) {
  return;
}

void superio_outb_1296(int val, int reg) {
  outb_1297((int)((unsigned char)reg), 46);
  outb_1298((int)((unsigned char)val), 47);
  return;
}

void outb_1297(unsigned char value, int port) {
  return;
}

void outb_1298(unsigned char value, int port) {
  return;
}

void set_bit_1299(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_round_time_1300(int t) {
  t = t + 59;
  t = t - (t % 60);
  return t;
}

int ldv_misc_register_7_1301(struct miscdevice *misc) {
  int ldv_func_res;
  int tmp;
  tmp = misc_register(misc);
  ldv_func_res = tmp;
  ldv_state_variable_2 = 1;
  ldv_file_operations_2_1302();
  return ldv_func_res;
}

void ldv_file_operations_2_1302() {
  void *tmp;
  void *tmp___0;
  tmp = ldv_init_zalloc_1303(1000UL);
  wdt_fops_group1 = (struct inode *)tmp;
  tmp___0 = ldv_init_zalloc_1304(504UL);
  wdt_fops_group2 = (struct file *)tmp___0;
  return;
}

void * ldv_init_zalloc_1303(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

void * ldv_init_zalloc_1304(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

int constant_test_bit_1305(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void outb_1306(unsigned char value, int port) {
  return;
}

void outb_1307(unsigned char value, int port) {
  return;
}

void outb_1308(unsigned char value, int port) {
  return;
}

void outb_1309(unsigned char value, int port) {
  return;
}

void outb_1310(unsigned char value, int port) {
  return;
}

void outb_1311(unsigned char value, int port) {
  return;
}

void outb_1312(unsigned char value, int port) {
  return;
}

void superio_exit_1313() {
  outb_1314(2, 46);
  outb_1315(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1314(unsigned char value, int port) {
  return;
}

void outb_1315(unsigned char value, int port) {
  return;
}

int constant_test_bit_1316(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1317(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_1318(int ldn) {
  outb_1319(7, 46);
  outb_1320((int)((unsigned char)ldn), 47);
  return;
}

void outb_1319(unsigned char value, int port) {
  return;
}

void outb_1320(unsigned char value, int port) {
  return;
}

void superio_outb_1321(int val, int reg) {
  outb_1322((int)((unsigned char)reg), 46);
  outb_1323((int)((unsigned char)val), 47);
  return;
}

void outb_1322(unsigned char value, int port) {
  return;
}

void outb_1323(unsigned char value, int port) {
  return;
}

void superio_select_1324(int ldn) {
  outb_1325(7, 46);
  outb_1326((int)((unsigned char)ldn), 47);
  return;
}

void outb_1325(unsigned char value, int port) {
  return;
}

void outb_1326(unsigned char value, int port) {
  return;
}

void superio_outb_1327(int val, int reg) {
  outb_1328((int)((unsigned char)reg), 46);
  outb_1329((int)((unsigned char)val), 47);
  return;
}

void outb_1328(unsigned char value, int port) {
  return;
}

void outb_1329(unsigned char value, int port) {
  return;
}

void superio_exit_1330() {
  outb_1331(2, 46);
  outb_1332(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1331(unsigned char value, int port) {
  return;
}

void outb_1332(unsigned char value, int port) {
  return;
}

int wdt_notify_sys_1333(struct notifier_block *this, unsigned long code, void *unused) {
  if (!(code == 1UL)) {
    __CPROVER_assume(!(code == 1UL));
    if (!(code == 2UL)) {
      __CPROVER_assume(!(code == 2UL));
      goto label_47039;
    }

    else if (code == 2UL) {
      __CPROVER_assume(code == 2UL);
      goto label_46923;
      label_46923: ;
      wdt_stop_1334();
      goto label_47039;
    }

  }

  else if (code == 1UL) {
    __CPROVER_assume(code == 1UL);
    goto label_46923;
  }

  label_47039: ;
  return 0;
}

int wdt_stop_1334() {
  int ret;
  int tmp;
  tmp = superio_enter_1335();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_47036;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_1340(7);
    superio_outb_1343(0, 113);
    superio_outb_1346(128, 114);
    superio_outb_1349(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_1352(0, 116);
      goto label_47020;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_47020;
    }

    label_47020: ;
    superio_exit_1355();
    return 0;
    goto label_47036;
  }

  label_47036: ;
}

int superio_enter_1335() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_46950;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1336(135, 46);
    outb_1337(1, 46);
    outb_1338(85, 46);
    outb_1339(85, 46);
    return 0;
    goto label_46950;
  }

  label_46950: ;
}

void outb_1336(unsigned char value, int port) {
  return;
}

void outb_1337(unsigned char value, int port) {
  return;
}

void outb_1338(unsigned char value, int port) {
  return;
}

void outb_1339(unsigned char value, int port) {
  return;
}

void superio_select_1340(int ldn) {
  outb_1341(7, 46);
  outb_1342((int)((unsigned char)ldn), 47);
  return;
}

void outb_1341(unsigned char value, int port) {
  return;
}

void outb_1342(unsigned char value, int port) {
  return;
}

void superio_outb_1343(int val, int reg) {
  outb_1344((int)((unsigned char)reg), 46);
  outb_1345((int)((unsigned char)val), 47);
  return;
}

void outb_1344(unsigned char value, int port) {
  return;
}

void outb_1345(unsigned char value, int port) {
  return;
}

void superio_outb_1346(int val, int reg) {
  outb_1347((int)((unsigned char)reg), 46);
  outb_1348((int)((unsigned char)val), 47);
  return;
}

void outb_1347(unsigned char value, int port) {
  return;
}

void outb_1348(unsigned char value, int port) {
  return;
}

void superio_outb_1349(int val, int reg) {
  outb_1350((int)((unsigned char)reg), 46);
  outb_1351((int)((unsigned char)val), 47);
  return;
}

void outb_1350(unsigned char value, int port) {
  return;
}

void outb_1351(unsigned char value, int port) {
  return;
}

void superio_outb_1352(int val, int reg) {
  outb_1353((int)((unsigned char)reg), 46);
  outb_1354((int)((unsigned char)val), 47);
  return;
}

void outb_1353(unsigned char value, int port) {
  return;
}

void outb_1354(unsigned char value, int port) {
  return;
}

void superio_exit_1355() {
  outb_1356(2, 46);
  outb_1357(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1356(unsigned char value, int port) {
  return;
}

void outb_1357(unsigned char value, int port) {
  return;
}

long int wdt_ioctl_1358(struct file *file, unsigned int cmd, unsigned long arg) {
  int rc;
  int status;
  int new_options;
  int new_timeout;
  union __anonunion_uarg_242 uarg;
  unsigned long tmp;
  int __ret_pu;
  int __pu_val;
  int __ret_pu___0;
  int __pu_val___0;
  int __ret_gu;
  unsigned long __val_gu;
  int tmp___0;
  int tmp___1;
  int __ret_gu___0;
  unsigned long __val_gu___0;
  int __ret_pu___1;
  int __pu_val___1;
  rc = 0;
  uarg.i = (int *)arg;
  if (cmd == 2150127360U) {
    __CPROVER_assume(cmd == 2150127360U);
    tmp = copy_to_user_1489((void *)(uarg.ident), (const void *)(&ident), 40UL);
    long int __CPAchecker_TMP_0;
    if (tmp != 0UL) {
      __CPROVER_assume(tmp != 0UL);
      __CPAchecker_TMP_0 = -14L;
      goto label_47925;
    }

    else if (!(tmp != 0UL)) {
      __CPROVER_assume(!(tmp != 0UL));
      __CPAchecker_TMP_0 = 0L;
      goto label_47925;
    }

    label_47925: ;
    return __CPAchecker_TMP_0;
    goto label_47927;
  }

  else if (!(cmd == 2150127360U)) {
    __CPROVER_assume(!(cmd == 2150127360U));
    if (cmd == 2147768065U) {
      __CPROVER_assume(cmd == 2147768065U);
      rc = wdt_get_status_1468(&status);
      if (rc != 0) {
        __CPROVER_assume(rc != 0);
        return (long)rc;
        goto label_47927;
      }

      else if (!(rc != 0)) {
        __CPROVER_assume(!(rc != 0));
        __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 527);
        __pu_val = status;
        return (long)__ret_pu;
        goto label_47927;
      }

    }

    else if (!(cmd == 2147768065U)) {
      __CPROVER_assume(!(cmd == 2147768065U));
      if (cmd == 2147768066U) {
        __CPROVER_assume(cmd == 2147768066U);
        __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 530);
        __pu_val___0 = 0;
        return (long)__ret_pu___0;
        goto label_47927;
      }

      else if (!(cmd == 2147768066U)) {
        __CPROVER_assume(!(cmd == 2147768066U));
        if (cmd == 2147768069U) {
          __CPROVER_assume(cmd == 2147768069U);
          wdt_keepalive_1441();
          return 0L;
          goto label_47927;
        }

        else if (!(cmd == 2147768069U)) {
          __CPROVER_assume(!(cmd == 2147768069U));
          if (cmd == 2147768068U) {
            __CPROVER_assume(cmd == 2147768068U);
            __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 537);
            new_options = (int)__val_gu;
            if (__ret_gu != 0) {
              __CPROVER_assume(__ret_gu != 0);
              return -14L;
              goto label_47927;
            }

            else if (!(__ret_gu != 0)) {
              __CPROVER_assume(!(__ret_gu != 0));
              if (new_options == 1) {
                __CPROVER_assume(new_options == 1);
                tmp___0 = constant_test_bit_1415(0L, (const volatile unsigned long *)(&wdt_status));
                if (tmp___0 != 0) {
                  __CPROVER_assume(tmp___0 != 0);
                  rc = wdt_stop_1416();
                  if (rc != 0) {
                    __CPROVER_assume(rc != 0);
                    return (long)rc;
                    goto label_47927;
                  }

                  else if (!(rc != 0)) {
                    __CPROVER_assume(!(rc != 0));
                    goto label_47597;
                    label_47597: ;
                    clear_bit_1440(0L, (volatile unsigned long *)(&wdt_status));
                    return 0L;
                    goto label_47927;
                  }

                }

                else if (!(tmp___0 != 0)) {
                  __CPROVER_assume(!(tmp___0 != 0));
                  goto label_47597;
                }

              }

              else if (!(new_options == 1)) {
                __CPROVER_assume(!(new_options == 1));
                if (new_options == 2) {
                  __CPROVER_assume(new_options == 2);
                  tmp___1 = test_and_set_bit_1383(0L, (volatile unsigned long *)(&wdt_status));
                  if (tmp___1 == 0) {
                    __CPROVER_assume(tmp___1 == 0);
                    rc = wdt_start_1384();
                    if (rc != 0) {
                      __CPROVER_assume(rc != 0);
                      clear_bit_1414(0L, (volatile unsigned long *)(&wdt_status));
                      return (long)rc;
                      goto label_47927;
                    }

                    else if (!(rc != 0)) {
                      __CPROVER_assume(!(rc != 0));
                      goto label_47464;
                      label_47464: ;
                      return 0L;
                      goto label_47927;
                    }

                  }

                  else if (!(tmp___1 == 0)) {
                    __CPROVER_assume(!(tmp___1 == 0));
                    goto label_47464;
                  }

                }

                else if (!(new_options == 2)) {
                  __CPROVER_assume(!(new_options == 2));
                  return -14L;
                  goto label_47927;
                }

              }

            }

          }

          else if (!(cmd == 2147768068U)) {
            __CPROVER_assume(!(cmd == 2147768068U));
            if (cmd == 3221509894U) {
              __CPROVER_assume(cmd == 3221509894U);
              __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 565);
              new_timeout = (int)__val_gu___0;
              if (__ret_gu___0 != 0) {
                __CPROVER_assume(__ret_gu___0 != 0);
                return -14L;
                goto label_47927;
                label_47927: ;
              }

              else if (!(__ret_gu___0 != 0)) {
                __CPROVER_assume(!(__ret_gu___0 != 0));
                rc = wdt_set_timeout_1359(new_timeout);
                goto label_47264;
              }

            }

            else if (!(cmd == 3221509894U)) {
              __CPROVER_assume(!(cmd == 3221509894U));
              if (!(cmd == 2147768071U)) {
                __CPROVER_assume(!(cmd == 2147768071U));
                return -25L;
                goto label_47927;
              }

              else if (cmd == 2147768071U) {
                __CPROVER_assume(cmd == 2147768071U);
                goto label_47264;
                label_47264: ;
                __might_fault("/work/ldvuser/mutilin/launch/work/current--X--drivers/--X--defaultlinux-4.2-rc1.tar.xz--X--08_1a--X--cpachecker/linux-4.2-rc1.tar.xz/csd_deg_dscv/8569/dscv_tempdir/dscv/ri/08_1a/drivers/watchdog/it87_wdt.c", 569);
                __pu_val___1 = timeout;
                if (__ret_pu___1 != 0) {
                  __CPROVER_assume(__ret_pu___1 != 0);
                  return -14L;
                  goto label_47927;
                }

                else if (!(__ret_pu___1 != 0)) {
                  __CPROVER_assume(!(__ret_pu___1 != 0));
                  return (long)rc;
                  goto label_47927;
                }

              }

            }

          }

        }

      }

    }

  }

}

int wdt_set_timeout_1359(int t) {
  int ret;
  int tmp;
  int tmp___0;
  if (!(t <= 0)) {
    __CPROVER_assume(!(t <= 0));
    if (!(((unsigned int)t) > (max_units * 60U))) {
      __CPROVER_assume(!(((unsigned int)t) > (max_units * 60U)));
      if (((unsigned int)t) > max_units) {
        __CPROVER_assume(((unsigned int)t) > max_units);
        timeout = wdt_round_time_1360(t);
        goto label_47129;
      }

      else if (!(((unsigned int)t) > max_units)) {
        __CPROVER_assume(!(((unsigned int)t) > max_units));
        timeout = t;
        goto label_47129;
      }

      label_47129: ;
      tmp___0 = constant_test_bit_1361(0L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        tmp = superio_enter_1362();
        ret = tmp;
        if (ret != 0) {
          __CPROVER_assume(ret != 0);
          return ret;
          goto label_47261;
        }

        else if (!(ret != 0)) {
          __CPROVER_assume(!(ret != 0));
          superio_select_1367(7);
          wdt_update_timeout_1370();
          superio_exit_1380();
          goto label_47256;
          label_47256: ;
          return 0;
          goto label_47261;
        }

      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_47256;
      }

    }

    else if (((unsigned int)t) > (max_units * 60U)) {
      __CPROVER_assume(((unsigned int)t) > (max_units * 60U));
      goto label_47118;
      label_47118: ;
      return -22;
      goto label_47261;
    }

  }

  else if (t <= 0) {
    __CPROVER_assume(t <= 0);
    goto label_47118;
  }

  label_47261: ;
}

int wdt_round_time_1360(int t) {
  t = t + 59;
  t = t - (t % 60);
  return t;
}

int constant_test_bit_1361(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_1362() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_47160;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1363(135, 46);
    outb_1364(1, 46);
    outb_1365(85, 46);
    outb_1366(85, 46);
    return 0;
    goto label_47160;
  }

  label_47160: ;
}

void outb_1363(unsigned char value, int port) {
  return;
}

void outb_1364(unsigned char value, int port) {
  return;
}

void outb_1365(unsigned char value, int port) {
  return;
}

void outb_1366(unsigned char value, int port) {
  return;
}

void superio_select_1367(int ldn) {
  outb_1368(7, 46);
  outb_1369((int)((unsigned char)ldn), 47);
  return;
}

void outb_1368(unsigned char value, int port) {
  return;
}

void outb_1369(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1370() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_47185;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_47185;
  }

  label_47185: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_47192;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_47192;
  }

  label_47192: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_47198;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_47198;
  }

  label_47198: ;
  superio_outb_1371((int)cfg, 114);
  superio_outb_1374(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1377(tm >> 8, 116);
    goto label_47239;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_47239;
  }

  label_47239: ;
  return;
}

void superio_outb_1371(int val, int reg) {
  outb_1372((int)((unsigned char)reg), 46);
  outb_1373((int)((unsigned char)val), 47);
  return;
}

void outb_1372(unsigned char value, int port) {
  return;
}

void outb_1373(unsigned char value, int port) {
  return;
}

void superio_outb_1374(int val, int reg) {
  outb_1375((int)((unsigned char)reg), 46);
  outb_1376((int)((unsigned char)val), 47);
  return;
}

void outb_1375(unsigned char value, int port) {
  return;
}

void outb_1376(unsigned char value, int port) {
  return;
}

void superio_outb_1377(int val, int reg) {
  outb_1378((int)((unsigned char)reg), 46);
  outb_1379((int)((unsigned char)val), 47);
  return;
}

void outb_1378(unsigned char value, int port) {
  return;
}

void outb_1379(unsigned char value, int port) {
  return;
}

void superio_exit_1380() {
  outb_1381(2, 46);
  outb_1382(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1381(unsigned char value, int port) {
  return;
}

void outb_1382(unsigned char value, int port) {
  return;
}

int test_and_set_bit_1383(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int wdt_start_1384() {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = superio_enter_1385();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_47458;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_1390(7);
    tmp___1 = constant_test_bit_1393(4L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___1 != 0) {
      __CPROVER_assume(tmp___1 != 0);
      superio_outb_1398(16, 113);
      goto label_47378;
    }

    else if (!(tmp___1 != 0)) {
      __CPROVER_assume(!(tmp___1 != 0));
      tmp___0 = constant_test_bit_1394(6L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        superio_outb_1395(128, 113);
        goto label_47378;
      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_47378;
      }

    }

    label_47378: ;
    wdt_update_timeout_1401();
    superio_exit_1411();
    return 0;
    goto label_47458;
  }

  label_47458: ;
}

int superio_enter_1385() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_47320;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1386(135, 46);
    outb_1387(1, 46);
    outb_1388(85, 46);
    outb_1389(85, 46);
    return 0;
    goto label_47320;
  }

  label_47320: ;
}

void outb_1386(unsigned char value, int port) {
  return;
}

void outb_1387(unsigned char value, int port) {
  return;
}

void outb_1388(unsigned char value, int port) {
  return;
}

void outb_1389(unsigned char value, int port) {
  return;
}

void superio_select_1390(int ldn) {
  outb_1391(7, 46);
  outb_1392((int)((unsigned char)ldn), 47);
  return;
}

void outb_1391(unsigned char value, int port) {
  return;
}

void outb_1392(unsigned char value, int port) {
  return;
}

int constant_test_bit_1393(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1394(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_outb_1395(int val, int reg) {
  outb_1396((int)((unsigned char)reg), 46);
  outb_1397((int)((unsigned char)val), 47);
  return;
}

void outb_1396(unsigned char value, int port) {
  return;
}

void outb_1397(unsigned char value, int port) {
  return;
}

void superio_outb_1398(int val, int reg) {
  outb_1399((int)((unsigned char)reg), 46);
  outb_1400((int)((unsigned char)val), 47);
  return;
}

void outb_1399(unsigned char value, int port) {
  return;
}

void outb_1400(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1401() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_47386;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_47386;
  }

  label_47386: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_47393;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_47393;
  }

  label_47393: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_47399;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_47399;
  }

  label_47399: ;
  superio_outb_1402((int)cfg, 114);
  superio_outb_1405(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1408(tm >> 8, 116);
    goto label_47440;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_47440;
  }

  label_47440: ;
  return;
}

void superio_outb_1402(int val, int reg) {
  outb_1403((int)((unsigned char)reg), 46);
  outb_1404((int)((unsigned char)val), 47);
  return;
}

void outb_1403(unsigned char value, int port) {
  return;
}

void outb_1404(unsigned char value, int port) {
  return;
}

void superio_outb_1405(int val, int reg) {
  outb_1406((int)((unsigned char)reg), 46);
  outb_1407((int)((unsigned char)val), 47);
  return;
}

void outb_1406(unsigned char value, int port) {
  return;
}

void outb_1407(unsigned char value, int port) {
  return;
}

void superio_outb_1408(int val, int reg) {
  outb_1409((int)((unsigned char)reg), 46);
  outb_1410((int)((unsigned char)val), 47);
  return;
}

void outb_1409(unsigned char value, int port) {
  return;
}

void outb_1410(unsigned char value, int port) {
  return;
}

void superio_exit_1411() {
  outb_1412(2, 46);
  outb_1413(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1412(unsigned char value, int port) {
  return;
}

void outb_1413(unsigned char value, int port) {
  return;
}

void clear_bit_1414(long nr, volatile unsigned long *addr) {
  return;
}

int constant_test_bit_1415(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int wdt_stop_1416() {
  int ret;
  int tmp;
  tmp = superio_enter_1417();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_47591;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_1422(7);
    superio_outb_1425(0, 113);
    superio_outb_1428(128, 114);
    superio_outb_1431(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_1434(0, 116);
      goto label_47575;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_47575;
    }

    label_47575: ;
    superio_exit_1437();
    return 0;
    goto label_47591;
  }

  label_47591: ;
}

int superio_enter_1417() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_47505;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1418(135, 46);
    outb_1419(1, 46);
    outb_1420(85, 46);
    outb_1421(85, 46);
    return 0;
    goto label_47505;
  }

  label_47505: ;
}

void outb_1418(unsigned char value, int port) {
  return;
}

void outb_1419(unsigned char value, int port) {
  return;
}

void outb_1420(unsigned char value, int port) {
  return;
}

void outb_1421(unsigned char value, int port) {
  return;
}

void superio_select_1422(int ldn) {
  outb_1423(7, 46);
  outb_1424((int)((unsigned char)ldn), 47);
  return;
}

void outb_1423(unsigned char value, int port) {
  return;
}

void outb_1424(unsigned char value, int port) {
  return;
}

void superio_outb_1425(int val, int reg) {
  outb_1426((int)((unsigned char)reg), 46);
  outb_1427((int)((unsigned char)val), 47);
  return;
}

void outb_1426(unsigned char value, int port) {
  return;
}

void outb_1427(unsigned char value, int port) {
  return;
}

void superio_outb_1428(int val, int reg) {
  outb_1429((int)((unsigned char)reg), 46);
  outb_1430((int)((unsigned char)val), 47);
  return;
}

void outb_1429(unsigned char value, int port) {
  return;
}

void outb_1430(unsigned char value, int port) {
  return;
}

void superio_outb_1431(int val, int reg) {
  outb_1432((int)((unsigned char)reg), 46);
  outb_1433((int)((unsigned char)val), 47);
  return;
}

void outb_1432(unsigned char value, int port) {
  return;
}

void outb_1433(unsigned char value, int port) {
  return;
}

void superio_outb_1434(int val, int reg) {
  outb_1435((int)((unsigned char)reg), 46);
  outb_1436((int)((unsigned char)val), 47);
  return;
}

void outb_1435(unsigned char value, int port) {
  return;
}

void outb_1436(unsigned char value, int port) {
  return;
}

void superio_exit_1437() {
  outb_1438(2, 46);
  outb_1439(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1438(unsigned char value, int port) {
  return;
}

void outb_1439(unsigned char value, int port) {
  return;
}

void clear_bit_1440(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_1441() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_1442(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_1466((int)base);
    goto label_47752;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_1443(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_1465(85, (int)base);
      goto label_47752;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_1444();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_47758;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_1449(7);
        wdt_update_timeout_1452();
        superio_exit_1462();
        goto label_47752;
        label_47752: ;
        set_bit_1467(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_47758;
      }

    }

  }

  label_47758: ;
}

int constant_test_bit_1442(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1443(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_1444() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_47645;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1445(135, 46);
    outb_1446(1, 46);
    outb_1447(85, 46);
    outb_1448(85, 46);
    return 0;
    goto label_47645;
  }

  label_47645: ;
}

void outb_1445(unsigned char value, int port) {
  return;
}

void outb_1446(unsigned char value, int port) {
  return;
}

void outb_1447(unsigned char value, int port) {
  return;
}

void outb_1448(unsigned char value, int port) {
  return;
}

void superio_select_1449(int ldn) {
  outb_1450(7, 46);
  outb_1451((int)((unsigned char)ldn), 47);
  return;
}

void outb_1450(unsigned char value, int port) {
  return;
}

void outb_1451(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1452() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_47669;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_47669;
  }

  label_47669: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_47676;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_47676;
  }

  label_47676: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_47682;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_47682;
  }

  label_47682: ;
  superio_outb_1453((int)cfg, 114);
  superio_outb_1456(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1459(tm >> 8, 116);
    goto label_47723;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_47723;
  }

  label_47723: ;
  return;
}

void superio_outb_1453(int val, int reg) {
  outb_1454((int)((unsigned char)reg), 46);
  outb_1455((int)((unsigned char)val), 47);
  return;
}

void outb_1454(unsigned char value, int port) {
  return;
}

void outb_1455(unsigned char value, int port) {
  return;
}

void superio_outb_1456(int val, int reg) {
  outb_1457((int)((unsigned char)reg), 46);
  outb_1458((int)((unsigned char)val), 47);
  return;
}

void outb_1457(unsigned char value, int port) {
  return;
}

void outb_1458(unsigned char value, int port) {
  return;
}

void superio_outb_1459(int val, int reg) {
  outb_1460((int)((unsigned char)reg), 46);
  outb_1461((int)((unsigned char)val), 47);
  return;
}

void outb_1460(unsigned char value, int port) {
  return;
}

void outb_1461(unsigned char value, int port) {
  return;
}

void superio_exit_1462() {
  outb_1463(2, 46);
  outb_1464(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1463(unsigned char value, int port) {
  return;
}

void outb_1464(unsigned char value, int port) {
  return;
}

void outb_1465(unsigned char value, int port) {
  return;
}

unsigned char inb_1466(int port) {
  unsigned char value;
  return value;
}

void set_bit_1467(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_get_status_1468(int *status) {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  *status = 0;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    tmp = superio_enter_1469();
    ret = tmp;
    if (ret != 0) {
      __CPROVER_assume(ret != 0);
      return ret;
      goto label_47884;
    }

    else if (!(ret != 0)) {
      __CPROVER_assume(!(ret != 0));
      superio_select_1474(7);
      tmp___0 = superio_inb_1477(113);
      if ((tmp___0 & 1) == 0) {
        __CPROVER_assume((tmp___0 & 1) == 0);
        goto label_47846;
      }

      else if (!((tmp___0 & 1) == 0)) {
        __CPROVER_assume(!((tmp___0 & 1) == 0));
        superio_outb_1480(0, 113);
        clear_bit_1483(0L, (volatile unsigned long *)(&wdt_status));
        *status = (*status) | 32;
        goto label_47846;
      }

      label_47846: ;
      superio_exit_1484();
      goto label_47861;
      label_47861: ;
      tmp___1 = test_and_clear_bit_1487(2L, (volatile unsigned long *)(&wdt_status));
      if (tmp___1 != 0) {
        __CPROVER_assume(tmp___1 != 0);
        *status = (*status) | 32768;
        goto label_47871;
      }

      else if (!(tmp___1 != 0)) {
        __CPROVER_assume(!(tmp___1 != 0));
        goto label_47871;
      }

      label_47871: ;
      tmp___2 = constant_test_bit_1488(5L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___2 != 0) {
        __CPROVER_assume(tmp___2 != 0);
        *status = (*status) | 256;
        goto label_47881;
      }

      else if (!(tmp___2 != 0)) {
        __CPROVER_assume(!(tmp___2 != 0));
        goto label_47881;
      }

      label_47881: ;
      return 0;
      goto label_47884;
    }

  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_47861;
  }

  label_47884: ;
}

int superio_enter_1469() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_47795;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1470(135, 46);
    outb_1471(1, 46);
    outb_1472(85, 46);
    outb_1473(85, 46);
    return 0;
    goto label_47795;
  }

  label_47795: ;
}

void outb_1470(unsigned char value, int port) {
  return;
}

void outb_1471(unsigned char value, int port) {
  return;
}

void outb_1472(unsigned char value, int port) {
  return;
}

void outb_1473(unsigned char value, int port) {
  return;
}

void superio_select_1474(int ldn) {
  outb_1475(7, 46);
  outb_1476((int)((unsigned char)ldn), 47);
  return;
}

void outb_1475(unsigned char value, int port) {
  return;
}

void outb_1476(unsigned char value, int port) {
  return;
}

int superio_inb_1477(int reg) {
  unsigned char tmp;
  outb_1478((int)((unsigned char)reg), 46);
  tmp = inb_1479(47);
  return (int)tmp;
}

void outb_1478(unsigned char value, int port) {
  return;
}

unsigned char inb_1479(int port) {
  unsigned char value;
  return value;
}

void superio_outb_1480(int val, int reg) {
  outb_1481((int)((unsigned char)reg), 46);
  outb_1482((int)((unsigned char)val), 47);
  return;
}

void outb_1481(unsigned char value, int port) {
  return;
}

void outb_1482(unsigned char value, int port) {
  return;
}

void clear_bit_1483(long nr, volatile unsigned long *addr) {
  return;
}

void superio_exit_1484() {
  outb_1485(2, 46);
  outb_1486(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1485(unsigned char value, int port) {
  return;
}

void outb_1486(unsigned char value, int port) {
  return;
}

int test_and_clear_bit_1487(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int constant_test_bit_1488(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

unsigned long int copy_to_user_1489(void *to, const void *from, unsigned long n) {
  int sz;
  unsigned long tmp;
  long tmp___0;
  tmp = __builtin_object_size(from, 0);
  sz = (int)tmp;
  __might_fault("./arch/x86/include/asm/uaccess.h", 732);
  int __CPAchecker_TMP_0;
  if (!(sz < 0)) {
    __CPROVER_assume(!(sz < 0));
    if (!(((unsigned long)sz) >= n)) {
      __CPROVER_assume(!(((unsigned long)sz) >= n));
      __CPAchecker_TMP_0 = 0;
      goto label_47906;
    }

    else if (((unsigned long)sz) >= n) {
      __CPROVER_assume(((unsigned long)sz) >= n);
      goto label_47903;
      label_47903: ;
      __CPAchecker_TMP_0 = 1;
      goto label_47906;
    }

  }

  else if (sz < 0) {
    __CPROVER_assume(sz < 0);
    goto label_47903;
  }

  label_47906: ;
  tmp___0 = ldv__builtin_expect_1490((long)__CPAchecker_TMP_0, 1L);
  if (tmp___0 != 0L) {
    __CPROVER_assume(tmp___0 != 0L);
    n = _copy_to_user(to, from, (unsigned int)n);
    goto label_47917;
  }

  else if (!(tmp___0 != 0L)) {
    __CPROVER_assume(!(tmp___0 != 0L));
    __copy_to_user_overflow();
    goto label_47917;
  }

  label_47917: ;
  return n;
}

long int ldv__builtin_expect_1490(long exp, long c) {
  return exp;
}

int wdt_open_1491(struct inode *inode, struct file *file) {
  int tmp;
  int ret;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  if (exclusive != 0) {
    __CPROVER_assume(exclusive != 0);
    tmp = test_and_set_bit_1492(1L, (volatile unsigned long *)(&wdt_status));
    if (tmp != 0) {
      __CPROVER_assume(tmp != 0);
      return -16;
      goto label_48175;
    }

    else if (!(tmp != 0)) {
      __CPROVER_assume(!(tmp != 0));
      goto label_47949;
      label_47949: ;
      tmp___1 = test_and_set_bit_1493(0L, (volatile unsigned long *)(&wdt_status));
      if (tmp___1 == 0) {
        __CPROVER_assume(tmp___1 == 0);
        if (((int)nowayout) == 0) {
          __CPROVER_assume(((int)nowayout) == 0);
          goto label_47984;
        }

        else if (!(((int)nowayout) == 0)) {
          __CPROVER_assume(!(((int)nowayout) == 0));
          tmp___0 = test_and_set_bit_1494(3L, (volatile unsigned long *)(&wdt_status));
          if (tmp___0 == 0) {
            __CPROVER_assume(tmp___0 == 0);
            ldv___module_get_5_1495(&__this_module);
            goto label_47981;
          }

          else if (!(tmp___0 == 0)) {
            __CPROVER_assume(!(tmp___0 == 0));
            goto label_47981;
          }

          label_47981: ;
          goto label_47984;
        }

        label_47984: ;
        ret = wdt_start_1497();
        if (ret != 0) {
          __CPROVER_assume(ret != 0);
          clear_bit_1528(3L, (volatile unsigned long *)(&wdt_status));
          clear_bit_1529(0L, (volatile unsigned long *)(&wdt_status));
          clear_bit_1530(1L, (volatile unsigned long *)(&wdt_status));
          return ret;
          goto label_48175;
        }

        else if (!(ret != 0)) {
          __CPROVER_assume(!(ret != 0));
          goto label_48154;
          label_48154: ;
          tmp___2 = ldv_nonseekable_open_6_1527(inode, file);
          return tmp___2;
          goto label_48175;
        }

      }

      else if (!(tmp___1 == 0)) {
        __CPROVER_assume(!(tmp___1 == 0));
        goto label_48154;
      }

    }

  }

  else if (!(exclusive != 0)) {
    __CPROVER_assume(!(exclusive != 0));
    goto label_47949;
  }

  label_48175: ;
}

int test_and_set_bit_1492(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int test_and_set_bit_1493(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

int test_and_set_bit_1494(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

void ldv___module_get_5_1495(struct module *ldv_func_arg1) {
  ldv_module_get_1496(ldv_func_arg1);
  return;
}

void ldv_module_get_1496(struct module *module) {
  if (((unsigned long)module) != ((unsigned long)((struct module *)0))) {
    __CPROVER_assume(((unsigned long)module) != ((unsigned long)((struct module *)0)));
    ldv_module_refcounter = ldv_module_refcounter + 1;
    goto label_47975;
  }

  else if (!(((unsigned long)module) != ((unsigned long)((struct module *)0)))) {
    __CPROVER_assume(!(((unsigned long)module) != ((unsigned long)((struct module *)0))));
    goto label_47975;
  }

  label_47975: ;
  return;
}

int wdt_start_1497() {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = superio_enter_1498();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_48148;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_1503(7);
    tmp___1 = constant_test_bit_1506(4L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___1 != 0) {
      __CPROVER_assume(tmp___1 != 0);
      superio_outb_1511(16, 113);
      goto label_48068;
    }

    else if (!(tmp___1 != 0)) {
      __CPROVER_assume(!(tmp___1 != 0));
      tmp___0 = constant_test_bit_1507(6L, (const volatile unsigned long *)(&wdt_status));
      if (tmp___0 != 0) {
        __CPROVER_assume(tmp___0 != 0);
        superio_outb_1508(128, 113);
        goto label_48068;
      }

      else if (!(tmp___0 != 0)) {
        __CPROVER_assume(!(tmp___0 != 0));
        goto label_48068;
      }

    }

    label_48068: ;
    wdt_update_timeout_1514();
    superio_exit_1524();
    return 0;
    goto label_48148;
  }

  label_48148: ;
}

int superio_enter_1498() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_48010;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1499(135, 46);
    outb_1500(1, 46);
    outb_1501(85, 46);
    outb_1502(85, 46);
    return 0;
    goto label_48010;
  }

  label_48010: ;
}

void outb_1499(unsigned char value, int port) {
  return;
}

void outb_1500(unsigned char value, int port) {
  return;
}

void outb_1501(unsigned char value, int port) {
  return;
}

void outb_1502(unsigned char value, int port) {
  return;
}

void superio_select_1503(int ldn) {
  outb_1504(7, 46);
  outb_1505((int)((unsigned char)ldn), 47);
  return;
}

void outb_1504(unsigned char value, int port) {
  return;
}

void outb_1505(unsigned char value, int port) {
  return;
}

int constant_test_bit_1506(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1507(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_outb_1508(int val, int reg) {
  outb_1509((int)((unsigned char)reg), 46);
  outb_1510((int)((unsigned char)val), 47);
  return;
}

void outb_1509(unsigned char value, int port) {
  return;
}

void outb_1510(unsigned char value, int port) {
  return;
}

void superio_outb_1511(int val, int reg) {
  outb_1512((int)((unsigned char)reg), 46);
  outb_1513((int)((unsigned char)val), 47);
  return;
}

void outb_1512(unsigned char value, int port) {
  return;
}

void outb_1513(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1514() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_48076;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_48076;
  }

  label_48076: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_48083;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_48083;
  }

  label_48083: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_48089;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_48089;
  }

  label_48089: ;
  superio_outb_1515((int)cfg, 114);
  superio_outb_1518(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1521(tm >> 8, 116);
    goto label_48130;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_48130;
  }

  label_48130: ;
  return;
}

void superio_outb_1515(int val, int reg) {
  outb_1516((int)((unsigned char)reg), 46);
  outb_1517((int)((unsigned char)val), 47);
  return;
}

void outb_1516(unsigned char value, int port) {
  return;
}

void outb_1517(unsigned char value, int port) {
  return;
}

void superio_outb_1518(int val, int reg) {
  outb_1519((int)((unsigned char)reg), 46);
  outb_1520((int)((unsigned char)val), 47);
  return;
}

void outb_1519(unsigned char value, int port) {
  return;
}

void outb_1520(unsigned char value, int port) {
  return;
}

void superio_outb_1521(int val, int reg) {
  outb_1522((int)((unsigned char)reg), 46);
  outb_1523((int)((unsigned char)val), 47);
  return;
}

void outb_1522(unsigned char value, int port) {
  return;
}

void outb_1523(unsigned char value, int port) {
  return;
}

void superio_exit_1524() {
  outb_1525(2, 46);
  outb_1526(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1525(unsigned char value, int port) {
  return;
}

void outb_1526(unsigned char value, int port) {
  return;
}

int ldv_nonseekable_open_6_1527(struct inode *ldv_func_arg1, struct file *ldv_func_arg2) {
  return 0;
}

void clear_bit_1528(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_1529(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_1530(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_release_1531(struct inode *inode, struct file *file) {
  int ret;
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_1532(0L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    tmp___0 = test_and_clear_bit_1533(5L, (volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      tmp = wdt_stop_1561();
      ret = tmp;
      if (ret != 0) {
        __CPROVER_assume(ret != 0);
        set_bit_1587(5L, (volatile unsigned long *)(&wdt_status));
        wdt_keepalive_1588();
        return ret;
        goto label_48654;
      }

      else if (!(ret != 0)) {
        __CPROVER_assume(!(ret != 0));
        clear_bit_1585(0L, (volatile unsigned long *)(&wdt_status));
        goto label_48489;
        label_48489: ;
        goto label_48491;
        label_48491: ;
        clear_bit_1586(1L, (volatile unsigned long *)(&wdt_status));
        return 0;
        goto label_48654;
      }

    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      wdt_keepalive_1534();
      printk("\nit87_wdt: unexpected close, not stopping watchdog!\n");
      goto label_48489;
    }

  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    goto label_48491;
  }

  label_48654: ;
}

int constant_test_bit_1532(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int test_and_clear_bit_1533(long nr, volatile unsigned long *addr) {
  char c;
  return ((int)((signed char)c)) != 0;
}

void wdt_keepalive_1534() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_1535(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_1559((int)base);
    goto label_48357;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_1536(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_1558(85, (int)base);
      goto label_48357;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_1537();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_48363;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_1542(7);
        wdt_update_timeout_1545();
        superio_exit_1555();
        goto label_48357;
        label_48357: ;
        set_bit_1560(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_48363;
      }

    }

  }

  label_48363: ;
}

int constant_test_bit_1535(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1536(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_1537() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_48250;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1538(135, 46);
    outb_1539(1, 46);
    outb_1540(85, 46);
    outb_1541(85, 46);
    return 0;
    goto label_48250;
  }

  label_48250: ;
}

void outb_1538(unsigned char value, int port) {
  return;
}

void outb_1539(unsigned char value, int port) {
  return;
}

void outb_1540(unsigned char value, int port) {
  return;
}

void outb_1541(unsigned char value, int port) {
  return;
}

void superio_select_1542(int ldn) {
  outb_1543(7, 46);
  outb_1544((int)((unsigned char)ldn), 47);
  return;
}

void outb_1543(unsigned char value, int port) {
  return;
}

void outb_1544(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1545() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_48274;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_48274;
  }

  label_48274: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_48281;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_48281;
  }

  label_48281: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_48287;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_48287;
  }

  label_48287: ;
  superio_outb_1546((int)cfg, 114);
  superio_outb_1549(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1552(tm >> 8, 116);
    goto label_48328;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_48328;
  }

  label_48328: ;
  return;
}

void superio_outb_1546(int val, int reg) {
  outb_1547((int)((unsigned char)reg), 46);
  outb_1548((int)((unsigned char)val), 47);
  return;
}

void outb_1547(unsigned char value, int port) {
  return;
}

void outb_1548(unsigned char value, int port) {
  return;
}

void superio_outb_1549(int val, int reg) {
  outb_1550((int)((unsigned char)reg), 46);
  outb_1551((int)((unsigned char)val), 47);
  return;
}

void outb_1550(unsigned char value, int port) {
  return;
}

void outb_1551(unsigned char value, int port) {
  return;
}

void superio_outb_1552(int val, int reg) {
  outb_1553((int)((unsigned char)reg), 46);
  outb_1554((int)((unsigned char)val), 47);
  return;
}

void outb_1553(unsigned char value, int port) {
  return;
}

void outb_1554(unsigned char value, int port) {
  return;
}

void superio_exit_1555() {
  outb_1556(2, 46);
  outb_1557(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1556(unsigned char value, int port) {
  return;
}

void outb_1557(unsigned char value, int port) {
  return;
}

void outb_1558(unsigned char value, int port) {
  return;
}

unsigned char inb_1559(int port) {
  unsigned char value;
  return value;
}

void set_bit_1560(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_stop_1561() {
  int ret;
  int tmp;
  tmp = superio_enter_1562();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_48478;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_1567(7);
    superio_outb_1570(0, 113);
    superio_outb_1573(128, 114);
    superio_outb_1576(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_1579(0, 116);
      goto label_48462;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_48462;
    }

    label_48462: ;
    superio_exit_1582();
    return 0;
    goto label_48478;
  }

  label_48478: ;
}

int superio_enter_1562() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_48392;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1563(135, 46);
    outb_1564(1, 46);
    outb_1565(85, 46);
    outb_1566(85, 46);
    return 0;
    goto label_48392;
  }

  label_48392: ;
}

void outb_1563(unsigned char value, int port) {
  return;
}

void outb_1564(unsigned char value, int port) {
  return;
}

void outb_1565(unsigned char value, int port) {
  return;
}

void outb_1566(unsigned char value, int port) {
  return;
}

void superio_select_1567(int ldn) {
  outb_1568(7, 46);
  outb_1569((int)((unsigned char)ldn), 47);
  return;
}

void outb_1568(unsigned char value, int port) {
  return;
}

void outb_1569(unsigned char value, int port) {
  return;
}

void superio_outb_1570(int val, int reg) {
  outb_1571((int)((unsigned char)reg), 46);
  outb_1572((int)((unsigned char)val), 47);
  return;
}

void outb_1571(unsigned char value, int port) {
  return;
}

void outb_1572(unsigned char value, int port) {
  return;
}

void superio_outb_1573(int val, int reg) {
  outb_1574((int)((unsigned char)reg), 46);
  outb_1575((int)((unsigned char)val), 47);
  return;
}

void outb_1574(unsigned char value, int port) {
  return;
}

void outb_1575(unsigned char value, int port) {
  return;
}

void superio_outb_1576(int val, int reg) {
  outb_1577((int)((unsigned char)reg), 46);
  outb_1578((int)((unsigned char)val), 47);
  return;
}

void outb_1577(unsigned char value, int port) {
  return;
}

void outb_1578(unsigned char value, int port) {
  return;
}

void superio_outb_1579(int val, int reg) {
  outb_1580((int)((unsigned char)reg), 46);
  outb_1581((int)((unsigned char)val), 47);
  return;
}

void outb_1580(unsigned char value, int port) {
  return;
}

void outb_1581(unsigned char value, int port) {
  return;
}

void superio_exit_1582() {
  outb_1583(2, 46);
  outb_1584(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1583(unsigned char value, int port) {
  return;
}

void outb_1584(unsigned char value, int port) {
  return;
}

void clear_bit_1585(long nr, volatile unsigned long *addr) {
  return;
}

void clear_bit_1586(long nr, volatile unsigned long *addr) {
  return;
}

void set_bit_1587(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_1588() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_1589(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_1613((int)base);
    goto label_48645;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_1590(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_1612(85, (int)base);
      goto label_48645;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_1591();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_48651;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_1596(7);
        wdt_update_timeout_1599();
        superio_exit_1609();
        goto label_48645;
        label_48645: ;
        set_bit_1614(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_48651;
      }

    }

  }

  label_48651: ;
}

int constant_test_bit_1589(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1590(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_1591() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_48538;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1592(135, 46);
    outb_1593(1, 46);
    outb_1594(85, 46);
    outb_1595(85, 46);
    return 0;
    goto label_48538;
  }

  label_48538: ;
}

void outb_1592(unsigned char value, int port) {
  return;
}

void outb_1593(unsigned char value, int port) {
  return;
}

void outb_1594(unsigned char value, int port) {
  return;
}

void outb_1595(unsigned char value, int port) {
  return;
}

void superio_select_1596(int ldn) {
  outb_1597(7, 46);
  outb_1598((int)((unsigned char)ldn), 47);
  return;
}

void outb_1597(unsigned char value, int port) {
  return;
}

void outb_1598(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1599() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_48562;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_48562;
  }

  label_48562: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_48569;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_48569;
  }

  label_48569: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_48575;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_48575;
  }

  label_48575: ;
  superio_outb_1600((int)cfg, 114);
  superio_outb_1603(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1606(tm >> 8, 116);
    goto label_48616;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_48616;
  }

  label_48616: ;
  return;
}

void superio_outb_1600(int val, int reg) {
  outb_1601((int)((unsigned char)reg), 46);
  outb_1602((int)((unsigned char)val), 47);
  return;
}

void outb_1601(unsigned char value, int port) {
  return;
}

void outb_1602(unsigned char value, int port) {
  return;
}

void superio_outb_1603(int val, int reg) {
  outb_1604((int)((unsigned char)reg), 46);
  outb_1605((int)((unsigned char)val), 47);
  return;
}

void outb_1604(unsigned char value, int port) {
  return;
}

void outb_1605(unsigned char value, int port) {
  return;
}

void superio_outb_1606(int val, int reg) {
  outb_1607((int)((unsigned char)reg), 46);
  outb_1608((int)((unsigned char)val), 47);
  return;
}

void outb_1607(unsigned char value, int port) {
  return;
}

void outb_1608(unsigned char value, int port) {
  return;
}

void superio_exit_1609() {
  outb_1610(2, 46);
  outb_1611(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1610(unsigned char value, int port) {
  return;
}

void outb_1611(unsigned char value, int port) {
  return;
}

void outb_1612(unsigned char value, int port) {
  return;
}

unsigned char inb_1613(int port) {
  unsigned char value;
  return value;
}

void set_bit_1614(long nr, volatile unsigned long *addr) {
  return;
}

ssize_t  wdt_write_1615(struct file *file, const char *buf, size_t count, loff_t *ppos) {
  unsigned long ofs;
  char c;
  int __ret_gu;
  unsigned long __val_gu;
  if (count != 0UL) {
    __CPROVER_assume(count != 0UL);
    clear_bit_1616(5L, (volatile unsigned long *)(&wdt_status));
    wdt_keepalive_1617();
    goto label_48826;
  }

  else if (!(count != 0UL)) {
    __CPROVER_assume(!(count != 0UL));
    goto label_48826;
  }

  label_48826: ;
  __CPROVER_assume(!(nowayout == 0));
  return (ssize_t )count;
}

void clear_bit_1616(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_1617() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_1618(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_1642((int)base);
    goto label_48817;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_1619(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_1641(85, (int)base);
      goto label_48817;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_1620();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_48823;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_1625(7);
        wdt_update_timeout_1628();
        superio_exit_1638();
        goto label_48817;
        label_48817: ;
        set_bit_1643(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_48823;
      }

    }

  }

  label_48823: ;
}

int constant_test_bit_1618(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1619(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_1620() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_48710;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1621(135, 46);
    outb_1622(1, 46);
    outb_1623(85, 46);
    outb_1624(85, 46);
    return 0;
    goto label_48710;
  }

  label_48710: ;
}

void outb_1621(unsigned char value, int port) {
  return;
}

void outb_1622(unsigned char value, int port) {
  return;
}

void outb_1623(unsigned char value, int port) {
  return;
}

void outb_1624(unsigned char value, int port) {
  return;
}

void superio_select_1625(int ldn) {
  outb_1626(7, 46);
  outb_1627((int)((unsigned char)ldn), 47);
  return;
}

void outb_1626(unsigned char value, int port) {
  return;
}

void outb_1627(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1628() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_48734;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_48734;
  }

  label_48734: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_48741;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_48741;
  }

  label_48741: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_48747;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_48747;
  }

  label_48747: ;
  superio_outb_1629((int)cfg, 114);
  superio_outb_1632(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1635(tm >> 8, 116);
    goto label_48788;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_48788;
  }

  label_48788: ;
  return;
}

void superio_outb_1629(int val, int reg) {
  outb_1630((int)((unsigned char)reg), 46);
  outb_1631((int)((unsigned char)val), 47);
  return;
}

void outb_1630(unsigned char value, int port) {
  return;
}

void outb_1631(unsigned char value, int port) {
  return;
}

void superio_outb_1632(int val, int reg) {
  outb_1633((int)((unsigned char)reg), 46);
  outb_1634((int)((unsigned char)val), 47);
  return;
}

void outb_1633(unsigned char value, int port) {
  return;
}

void outb_1634(unsigned char value, int port) {
  return;
}

void superio_outb_1635(int val, int reg) {
  outb_1636((int)((unsigned char)reg), 46);
  outb_1637((int)((unsigned char)val), 47);
  return;
}

void outb_1636(unsigned char value, int port) {
  return;
}

void outb_1637(unsigned char value, int port) {
  return;
}

void superio_exit_1638() {
  outb_1639(2, 46);
  outb_1640(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1639(unsigned char value, int port) {
  return;
}

void outb_1640(unsigned char value, int port) {
  return;
}

void outb_1641(unsigned char value, int port) {
  return;
}

unsigned char inb_1642(int port) {
  unsigned char value;
  return value;
}

void set_bit_1643(long nr, volatile unsigned long *addr) {
  return;
}

ssize_t  wdt_write_1644(struct file *file, const char *buf, size_t count, loff_t *ppos) {
  unsigned long ofs;
  char c;
  int __ret_gu;
  unsigned long __val_gu;
  if (count != 0UL) {
    __CPROVER_assume(count != 0UL);
    clear_bit_1645(5L, (volatile unsigned long *)(&wdt_status));
    wdt_keepalive_1646();
    goto label_49002;
  }

  else if (!(count != 0UL)) {
    __CPROVER_assume(!(count != 0UL));
    goto label_49002;
  }

  label_49002: ;
  __CPROVER_assume(!(nowayout == 0));
  return (ssize_t )count;
}

void clear_bit_1645(long nr, volatile unsigned long *addr) {
  return;
}

void wdt_keepalive_1646() {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp___1 = constant_test_bit_1647(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___1 != 0) {
    __CPROVER_assume(tmp___1 != 0);
    inb_1671((int)base);
    goto label_48993;
  }

  else if (!(tmp___1 != 0)) {
    __CPROVER_assume(!(tmp___1 != 0));
    tmp___0 = constant_test_bit_1648(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      outb_1670(85, (int)base);
      goto label_48993;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = superio_enter_1649();
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        return;
        goto label_48999;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        superio_select_1654(7);
        wdt_update_timeout_1657();
        superio_exit_1667();
        goto label_48993;
        label_48993: ;
        set_bit_1672(2L, (volatile unsigned long *)(&wdt_status));
        return;
        goto label_48999;
      }

    }

  }

  label_48999: ;
}

int constant_test_bit_1647(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1648(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int superio_enter_1649() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_48886;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1650(135, 46);
    outb_1651(1, 46);
    outb_1652(85, 46);
    outb_1653(85, 46);
    return 0;
    goto label_48886;
  }

  label_48886: ;
}

void outb_1650(unsigned char value, int port) {
  return;
}

void outb_1651(unsigned char value, int port) {
  return;
}

void outb_1652(unsigned char value, int port) {
  return;
}

void outb_1653(unsigned char value, int port) {
  return;
}

void superio_select_1654(int ldn) {
  outb_1655(7, 46);
  outb_1656((int)((unsigned char)ldn), 47);
  return;
}

void outb_1655(unsigned char value, int port) {
  return;
}

void outb_1656(unsigned char value, int port) {
  return;
}

void wdt_update_timeout_1657() {
  unsigned char cfg;
  int tm;
  cfg = 64U;
  tm = timeout;
  if (testmode != 0) {
    __CPROVER_assume(testmode != 0);
    cfg = 0U;
    goto label_48910;
  }

  else if (!(testmode != 0)) {
    __CPROVER_assume(!(testmode != 0));
    goto label_48910;
  }

  label_48910: ;
  if (((unsigned int)tm) <= max_units) {
    __CPROVER_assume(((unsigned int)tm) <= max_units);
    cfg = ((unsigned int)cfg) | 128U;
    goto label_48917;
  }

  else if (!(((unsigned int)tm) <= max_units)) {
    __CPROVER_assume(!(((unsigned int)tm) <= max_units));
    tm = tm / 60;
    goto label_48917;
  }

  label_48917: ;
  if (chip_type != 34593U) {
    __CPROVER_assume(chip_type != 34593U);
    cfg = ((unsigned int)cfg) | 16U;
    goto label_48923;
  }

  else if (!(chip_type != 34593U)) {
    __CPROVER_assume(!(chip_type != 34593U));
    goto label_48923;
  }

  label_48923: ;
  superio_outb_1658((int)cfg, 114);
  superio_outb_1661(tm, 115);
  if (max_units > 255U) {
    __CPROVER_assume(max_units > 255U);
    superio_outb_1664(tm >> 8, 116);
    goto label_48964;
  }

  else if (!(max_units > 255U)) {
    __CPROVER_assume(!(max_units > 255U));
    goto label_48964;
  }

  label_48964: ;
  return;
}

void superio_outb_1658(int val, int reg) {
  outb_1659((int)((unsigned char)reg), 46);
  outb_1660((int)((unsigned char)val), 47);
  return;
}

void outb_1659(unsigned char value, int port) {
  return;
}

void outb_1660(unsigned char value, int port) {
  return;
}

void superio_outb_1661(int val, int reg) {
  outb_1662((int)((unsigned char)reg), 46);
  outb_1663((int)((unsigned char)val), 47);
  return;
}

void outb_1662(unsigned char value, int port) {
  return;
}

void outb_1663(unsigned char value, int port) {
  return;
}

void superio_outb_1664(int val, int reg) {
  outb_1665((int)((unsigned char)reg), 46);
  outb_1666((int)((unsigned char)val), 47);
  return;
}

void outb_1665(unsigned char value, int port) {
  return;
}

void outb_1666(unsigned char value, int port) {
  return;
}

void superio_exit_1667() {
  outb_1668(2, 46);
  outb_1669(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1668(unsigned char value, int port) {
  return;
}

void outb_1669(unsigned char value, int port) {
  return;
}

void outb_1670(unsigned char value, int port) {
  return;
}

unsigned char inb_1671(int port) {
  unsigned char value;
  return value;
}

void set_bit_1672(long nr, volatile unsigned long *addr) {
  return;
}

int it87_wdt_init_1673() {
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
  rc = superio_enter_1674();
  if (rc != 0) {
    __CPROVER_assume(rc != 0);
    return rc;
    goto label_49669;
  }

  else if (!(rc != 0)) {
    __CPROVER_assume(!(rc != 0));
    tmp = superio_inw_1679(32);
    chip_type = (unsigned int)tmp;
    tmp___0 = superio_inb_1684(34);
    chip_rev = ((unsigned int)((u8 )tmp___0)) & 15U;
    superio_exit_1687();
    if (chip_type == 34562U) {
      __CPROVER_assume(chip_type == 34562U);
      max_units = 255U;
      goto label_49173;
    }

    else if (!(chip_type == 34562U)) {
      __CPROVER_assume(!(chip_type == 34562U));
      if (chip_type == 34578U) {
        __CPROVER_assume(chip_type == 34578U);
        unsigned int __CPAchecker_TMP_0;
        if (((unsigned int)chip_rev) <= 7U) {
          __CPROVER_assume(((unsigned int)chip_rev) <= 7U);
          __CPAchecker_TMP_0 = 255U;
          goto label_49167;
        }

        else if (!(((unsigned int)chip_rev) <= 7U)) {
          __CPROVER_assume(!(((unsigned int)chip_rev) <= 7U));
          __CPAchecker_TMP_0 = 65535U;
          goto label_49167;
        }

        label_49167: ;
        max_units = __CPAchecker_TMP_0;
        goto label_49173;
      }

      else if (!(chip_type == 34578U)) {
        __CPROVER_assume(!(chip_type == 34578U));
        if (chip_type == 34582U) {
          __CPROVER_assume(chip_type == 34582U);
          goto label_49158;
        }

        else if (!(chip_type == 34582U)) {
          __CPROVER_assume(!(chip_type == 34582U));
          if (!(chip_type == 34598U)) {
            __CPROVER_assume(!(chip_type == 34598U));
            if (chip_type == 34584U) {
              __CPROVER_assume(chip_type == 34584U);
              goto label_49148;
            }

            else if (!(chip_type == 34584U)) {
              __CPROVER_assume(!(chip_type == 34584U));
              if (!(chip_type == 34592U)) {
                __CPROVER_assume(!(chip_type == 34592U));
                if (!(chip_type == 34593U)) {
                  __CPROVER_assume(!(chip_type == 34593U));
                  if (!(chip_type == 34600U)) {
                    __CPROVER_assume(!(chip_type == 34600U));
                    if (!(chip_type == 34691U)) {
                      __CPROVER_assume(!(chip_type == 34691U));
                      if (chip_type == 34565U) {
                        __CPROVER_assume(chip_type == 34565U);
                        printk("\vit87_wdt: Unsupported Chip found, Chip %04x Revision %02x\n", chip_type, (int)chip_rev);
                        return -19;
                        goto label_49669;
                      }

                      else if (!(chip_type == 34565U)) {
                        __CPROVER_assume(!(chip_type == 34565U));
                        if (chip_type == 65535U) {
                          __CPROVER_assume(chip_type == 65535U);
                          printk("\vit87_wdt: no device\n");
                          return -19;
                          goto label_49669;
                        }

                        else if (!(chip_type == 65535U)) {
                          __CPROVER_assume(!(chip_type == 65535U));
                          printk("\vit87_wdt: Unknown Chip found, Chip %04x Revision %04x\n", chip_type, (int)chip_rev);
                          return -19;
                          goto label_49669;
                        }

                      }

                    }

                    else if (chip_type == 34691U) {
                      __CPROVER_assume(chip_type == 34691U);
                      goto label_49154;
                      label_49154: ;
                      max_units = 65535U;
                      try_gameport = 0;
                      goto label_49173;
                      label_49173: ;
                      rc = superio_enter_1690();
                      if (rc != 0) {
                        __CPROVER_assume(rc != 0);
                        return rc;
                        goto label_49669;
                      }

                      else if (!(rc != 0)) {
                        __CPROVER_assume(!(rc != 0));
                        superio_select_1695(7);
                        superio_outb_1698(128, 114);
                        superio_outb_1701(0, 113);
                        if (try_gameport != 0) {
                          __CPROVER_assume(try_gameport != 0);
                          superio_select_1704(9);
                          tmp___1 = superio_inw_1707(96);
                          base = (unsigned int)tmp___1;
                          if (base == 0U) {
                            __CPROVER_assume(base == 0U);
                            base = 513U;
                            superio_outw_1712((int)base, 96);
                            goto label_49302;
                          }

                          else if (!(base == 0U)) {
                            __CPROVER_assume(!(base == 0U));
                            goto label_49302;
                          }

                          label_49302: ;
                          tmp___2 = superio_inb_1717(48);
                          gpact = (unsigned int)tmp___2;
                          superio_outb_1720(1, 48);
                          tmp___3 = __request_region(&ioport_resource, (resource_size_t )base, 1ULL, "IT87 WDT", 0);
                          if (((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0))) {
                            __CPROVER_assume(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0)));
                            set_bit_1723(4L, (volatile unsigned long *)(&wdt_status));
                            goto label_49338;
                          }

                          else if (!(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0)))) {
                            __CPROVER_assume(!(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0))));
                            gp_rreq_fail = 1;
                            goto label_49338;
                          }

                          label_49338: ;
                          goto label_49340;
                        }

                        else if (!(try_gameport != 0)) {
                          __CPROVER_assume(!(try_gameport != 0));
                          goto label_49340;
                        }

                        label_49340: ;
                        if (nocir == 0) {
                          __CPROVER_assume(nocir == 0);
                          tmp___6 = constant_test_bit_1724(4L, (const volatile unsigned long *)(&wdt_status));
                          if (tmp___6 == 0) {
                            __CPROVER_assume(tmp___6 == 0);
                            tmp___4 = __request_region(&ioport_resource, 520ULL, 8ULL, "IT87 WDT", 0);
                            if (((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0))) {
                              __CPROVER_assume(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0)));
                              if (gp_rreq_fail != 0) {
                                __CPROVER_assume(gp_rreq_fail != 0);
                                printk("\vit87_wdt: I/O Address 0x%04x and 0x%04x already in use\n", base, 520);
                                goto label_49618;
                              }

                              else if (!(gp_rreq_fail != 0)) {
                                __CPROVER_assume(!(gp_rreq_fail != 0));
                                printk("\vit87_wdt: I/O Address 0x%04x already in use\n", 520);
                                goto label_49618;
                              }

                              label_49618: ;
                              rc = -5;
                              goto label_49621;
                            }

                            else if (!(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0)))) {
                              __CPROVER_assume(!(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0))));
                              base = 520U;
                              superio_select_1725(10);
                              superio_outw_1728((int)base, 96);
                              superio_outb_1733(0, 112);
                              tmp___5 = superio_inb_1736(48);
                              ciract = (unsigned int)tmp___5;
                              superio_outb_1739(1, 48);
                              if (gp_rreq_fail != 0) {
                                __CPROVER_assume(gp_rreq_fail != 0);
                                superio_select_1742(9);
                                superio_outb_1745((int)gpact, 48);
                                goto label_49452;
                              }

                              else if (!(gp_rreq_fail != 0)) {
                                __CPROVER_assume(!(gp_rreq_fail != 0));
                                goto label_49452;
                              }

                              label_49452: ;
                              set_bit_1748(6L, (volatile unsigned long *)(&wdt_status));
                              goto label_49458;
                              label_49458: ;
                              goto label_49460;
                              label_49460: ;
                              if (!(timeout <= 0)) {
                                __CPROVER_assume(!(timeout <= 0));
                                if (!(((unsigned int)timeout) > (max_units * 60U))) {
                                  __CPROVER_assume(!(((unsigned int)timeout) > (max_units * 60U)));
                                  goto label_49469;
                                }

                                else if (((unsigned int)timeout) > (max_units * 60U)) {
                                  __CPROVER_assume(((unsigned int)timeout) > (max_units * 60U));
                                  goto label_49465;
                                  label_49465: ;
                                  timeout = 60;
                                  printk("\fit87_wdt: Timeout value out of range, use default %d sec\n", 60);
                                  goto label_49469;
                                }

                              }

                              else if (timeout <= 0) {
                                __CPROVER_assume(timeout <= 0);
                                goto label_49465;
                              }

                              label_49469: ;
                              if (((unsigned int)timeout) > max_units) {
                                __CPROVER_assume(((unsigned int)timeout) > max_units);
                                timeout = wdt_round_time_1749(timeout);
                                goto label_49478;
                              }

                              else if (!(((unsigned int)timeout) > max_units)) {
                                __CPROVER_assume(!(((unsigned int)timeout) > max_units));
                                goto label_49478;
                              }

                              label_49478: ;
                              rc = register_reboot_notifier(&wdt_notifier);
                              if (rc != 0) {
                                __CPROVER_assume(rc != 0);
                                printk("\vit87_wdt: Cannot register reboot notifier (err=%d)\n", rc);
                                goto label_49567;
                              }

                              else if (!(rc != 0)) {
                                __CPROVER_assume(!(rc != 0));
                                rc = ldv_misc_register_7_1750(&wdt_miscdev);
                                if (rc != 0) {
                                  __CPROVER_assume(rc != 0);
                                  printk("\vit87_wdt: Cannot register miscdev on minor=%d (err=%d)\n", wdt_miscdev.minor, rc);
                                  unregister_reboot_notifier(&wdt_notifier);
                                  goto label_49567;
                                  label_49567: ;
                                  tmp___9 = constant_test_bit_1765(4L, (const volatile unsigned long *)(&wdt_status));
                                  if (tmp___9 != 0) {
                                    __CPROVER_assume(tmp___9 != 0);
                                    __release_region(&ioport_resource, (resource_size_t )base, 1ULL);
                                    goto label_49610;
                                  }

                                  else if (!(tmp___9 != 0)) {
                                    __CPROVER_assume(!(tmp___9 != 0));
                                    tmp___8 = constant_test_bit_1766(6L, (const volatile unsigned long *)(&wdt_status));
                                    if (tmp___8 != 0) {
                                      __CPROVER_assume(tmp___8 != 0);
                                      __release_region(&ioport_resource, (resource_size_t )base, 8ULL);
                                      superio_select_1767(10);
                                      superio_outb_1770((int)ciract, 48);
                                      goto label_49610;
                                    }

                                    else if (!(tmp___8 != 0)) {
                                      __CPROVER_assume(!(tmp___8 != 0));
                                      goto label_49610;
                                    }

                                  }

                                  label_49610: ;
                                  goto label_49621;
                                  label_49621: ;
                                  if (try_gameport != 0) {
                                    __CPROVER_assume(try_gameport != 0);
                                    superio_select_1773(9);
                                    superio_outb_1776((int)gpact, 48);
                                    goto label_49650;
                                  }

                                  else if (!(try_gameport != 0)) {
                                    __CPROVER_assume(!(try_gameport != 0));
                                    goto label_49650;
                                  }

                                  label_49650: ;
                                  superio_exit_1779();
                                  return rc;
                                  goto label_49669;
                                }

                                else if (!(rc != 0)) {
                                  __CPROVER_assume(!(rc != 0));
                                  tmp___7 = constant_test_bit_1754(6L, (const volatile unsigned long *)(&wdt_status));
                                  if (tmp___7 != 0) {
                                    __CPROVER_assume(tmp___7 != 0);
                                    outb_1755(0, (int)(base + 2U));
                                    outb_1756(192, (int)(base + 3U));
                                    outb_1757(92, (int)(base + 4U));
                                    outb_1758(16, (int)(base + 1U));
                                    outb_1759(0, (int)(base + 6U));
                                    outb_1760(1, (int)(base + 5U));
                                    outb_1761(9, (int)(base + 1U));
                                    goto label_49544;
                                  }

                                  else if (!(tmp___7 != 0)) {
                                    __CPROVER_assume(!(tmp___7 != 0));
                                    goto label_49544;
                                  }

                                  label_49544: ;
                                  printk("\016it87_wdt: Chip IT%04x revision %d initialized. timeout=%d sec (nowayout=%d testmode=%d exclusive=%d nogameport=%d nocir=%d)\n", chip_type, (int)chip_rev, timeout, (int)nowayout, testmode, exclusive, nogameport, nocir);
                                  superio_exit_1762();
                                  return 0;
                                  goto label_49669;
                                }

                              }

                            }

                          }

                          else if (!(tmp___6 == 0)) {
                            __CPROVER_assume(!(tmp___6 == 0));
                            goto label_49458;
                          }

                        }

                        else if (!(nocir == 0)) {
                          __CPROVER_assume(!(nocir == 0));
                          goto label_49460;
                        }

                      }

                    }

                  }

                  else if (chip_type == 34600U) {
                    __CPROVER_assume(chip_type == 34600U);
                    goto label_49152;
                    label_49152: ;
                    goto label_49154;
                  }

                }

                else if (chip_type == 34593U) {
                  __CPROVER_assume(chip_type == 34593U);
                  goto label_49150;
                  label_49150: ;
                  goto label_49152;
                }

              }

              else if (chip_type == 34592U) {
                __CPROVER_assume(chip_type == 34592U);
                goto label_49148;
                label_49148: ;
                goto label_49150;
              }

            }

          }

          else if (chip_type == 34598U) {
            __CPROVER_assume(chip_type == 34598U);
            goto label_49158;
            label_49158: ;
            max_units = 65535U;
            goto label_49173;
          }

        }

      }

    }

  }

  label_49669: ;
}

int superio_enter_1674() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_49061;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1675(135, 46);
    outb_1676(1, 46);
    outb_1677(85, 46);
    outb_1678(85, 46);
    return 0;
    goto label_49061;
  }

  label_49061: ;
}

void outb_1675(unsigned char value, int port) {
  return;
}

void outb_1676(unsigned char value, int port) {
  return;
}

void outb_1677(unsigned char value, int port) {
  return;
}

void outb_1678(unsigned char value, int port) {
  return;
}

int superio_inw_1679(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_1680((int)((unsigned char)tmp), 46);
  tmp___0 = inb_1681(47);
  val = ((int)tmp___0) << 8;
  outb_1682((int)((unsigned char)reg), 46);
  tmp___1 = inb_1683(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_1680(unsigned char value, int port) {
  return;
}

unsigned char inb_1681(int port) {
  unsigned char value;
  return value;
}

void outb_1682(unsigned char value, int port) {
  return;
}

unsigned char inb_1683(int port) {
  unsigned char value;
  return value;
}

int superio_inb_1684(int reg) {
  unsigned char tmp;
  outb_1685((int)((unsigned char)reg), 46);
  tmp = inb_1686(47);
  return (int)tmp;
}

void outb_1685(unsigned char value, int port) {
  return;
}

unsigned char inb_1686(int port) {
  unsigned char value;
  return value;
}

void superio_exit_1687() {
  outb_1688(2, 46);
  outb_1689(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1688(unsigned char value, int port) {
  return;
}

void outb_1689(unsigned char value, int port) {
  return;
}

int superio_enter_1690() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_49198;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1691(135, 46);
    outb_1692(1, 46);
    outb_1693(85, 46);
    outb_1694(85, 46);
    return 0;
    goto label_49198;
  }

  label_49198: ;
}

void outb_1691(unsigned char value, int port) {
  return;
}

void outb_1692(unsigned char value, int port) {
  return;
}

void outb_1693(unsigned char value, int port) {
  return;
}

void outb_1694(unsigned char value, int port) {
  return;
}

void superio_select_1695(int ldn) {
  outb_1696(7, 46);
  outb_1697((int)((unsigned char)ldn), 47);
  return;
}

void outb_1696(unsigned char value, int port) {
  return;
}

void outb_1697(unsigned char value, int port) {
  return;
}

void superio_outb_1698(int val, int reg) {
  outb_1699((int)((unsigned char)reg), 46);
  outb_1700((int)((unsigned char)val), 47);
  return;
}

void outb_1699(unsigned char value, int port) {
  return;
}

void outb_1700(unsigned char value, int port) {
  return;
}

void superio_outb_1701(int val, int reg) {
  outb_1702((int)((unsigned char)reg), 46);
  outb_1703((int)((unsigned char)val), 47);
  return;
}

void outb_1702(unsigned char value, int port) {
  return;
}

void outb_1703(unsigned char value, int port) {
  return;
}

void superio_select_1704(int ldn) {
  outb_1705(7, 46);
  outb_1706((int)((unsigned char)ldn), 47);
  return;
}

void outb_1705(unsigned char value, int port) {
  return;
}

void outb_1706(unsigned char value, int port) {
  return;
}

int superio_inw_1707(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_1708((int)((unsigned char)tmp), 46);
  tmp___0 = inb_1709(47);
  val = ((int)tmp___0) << 8;
  outb_1710((int)((unsigned char)reg), 46);
  tmp___1 = inb_1711(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_1708(unsigned char value, int port) {
  return;
}

unsigned char inb_1709(int port) {
  unsigned char value;
  return value;
}

void outb_1710(unsigned char value, int port) {
  return;
}

unsigned char inb_1711(int port) {
  unsigned char value;
  return value;
}

void superio_outw_1712(int val, int reg) {
  int tmp;
  tmp = reg;
  reg = reg + 1;
  outb_1713((int)((unsigned char)tmp), 46);
  outb_1714((int)((unsigned char)(val >> 8)), 47);
  outb_1715((int)((unsigned char)reg), 46);
  outb_1716((int)((unsigned char)val), 47);
  return;
}

void outb_1713(unsigned char value, int port) {
  return;
}

void outb_1714(unsigned char value, int port) {
  return;
}

void outb_1715(unsigned char value, int port) {
  return;
}

void outb_1716(unsigned char value, int port) {
  return;
}

int superio_inb_1717(int reg) {
  unsigned char tmp;
  outb_1718((int)((unsigned char)reg), 46);
  tmp = inb_1719(47);
  return (int)tmp;
}

void outb_1718(unsigned char value, int port) {
  return;
}

unsigned char inb_1719(int port) {
  unsigned char value;
  return value;
}

void superio_outb_1720(int val, int reg) {
  outb_1721((int)((unsigned char)reg), 46);
  outb_1722((int)((unsigned char)val), 47);
  return;
}

void outb_1721(unsigned char value, int port) {
  return;
}

void outb_1722(unsigned char value, int port) {
  return;
}

void set_bit_1723(long nr, volatile unsigned long *addr) {
  return;
}

int constant_test_bit_1724(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_1725(int ldn) {
  outb_1726(7, 46);
  outb_1727((int)((unsigned char)ldn), 47);
  return;
}

void outb_1726(unsigned char value, int port) {
  return;
}

void outb_1727(unsigned char value, int port) {
  return;
}

void superio_outw_1728(int val, int reg) {
  int tmp;
  tmp = reg;
  reg = reg + 1;
  outb_1729((int)((unsigned char)tmp), 46);
  outb_1730((int)((unsigned char)(val >> 8)), 47);
  outb_1731((int)((unsigned char)reg), 46);
  outb_1732((int)((unsigned char)val), 47);
  return;
}

void outb_1729(unsigned char value, int port) {
  return;
}

void outb_1730(unsigned char value, int port) {
  return;
}

void outb_1731(unsigned char value, int port) {
  return;
}

void outb_1732(unsigned char value, int port) {
  return;
}

void superio_outb_1733(int val, int reg) {
  outb_1734((int)((unsigned char)reg), 46);
  outb_1735((int)((unsigned char)val), 47);
  return;
}

void outb_1734(unsigned char value, int port) {
  return;
}

void outb_1735(unsigned char value, int port) {
  return;
}

int superio_inb_1736(int reg) {
  unsigned char tmp;
  outb_1737((int)((unsigned char)reg), 46);
  tmp = inb_1738(47);
  return (int)tmp;
}

void outb_1737(unsigned char value, int port) {
  return;
}

unsigned char inb_1738(int port) {
  unsigned char value;
  return value;
}

void superio_outb_1739(int val, int reg) {
  outb_1740((int)((unsigned char)reg), 46);
  outb_1741((int)((unsigned char)val), 47);
  return;
}

void outb_1740(unsigned char value, int port) {
  return;
}

void outb_1741(unsigned char value, int port) {
  return;
}

void superio_select_1742(int ldn) {
  outb_1743(7, 46);
  outb_1744((int)((unsigned char)ldn), 47);
  return;
}

void outb_1743(unsigned char value, int port) {
  return;
}

void outb_1744(unsigned char value, int port) {
  return;
}

void superio_outb_1745(int val, int reg) {
  outb_1746((int)((unsigned char)reg), 46);
  outb_1747((int)((unsigned char)val), 47);
  return;
}

void outb_1746(unsigned char value, int port) {
  return;
}

void outb_1747(unsigned char value, int port) {
  return;
}

void set_bit_1748(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_round_time_1749(int t) {
  t = t + 59;
  t = t - (t % 60);
  return t;
}

int ldv_misc_register_7_1750(struct miscdevice *misc) {
  int ldv_func_res;
  int tmp;
  tmp = misc_register(misc);
  ldv_func_res = tmp;
  ldv_state_variable_2 = 1;
  ldv_file_operations_2_1751();
  return ldv_func_res;
}

void ldv_file_operations_2_1751() {
  void *tmp;
  void *tmp___0;
  tmp = ldv_init_zalloc_1752(1000UL);
  wdt_fops_group1 = (struct inode *)tmp;
  tmp___0 = ldv_init_zalloc_1753(504UL);
  wdt_fops_group2 = (struct file *)tmp___0;
  return;
}

void * ldv_init_zalloc_1752(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

void * ldv_init_zalloc_1753(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

int constant_test_bit_1754(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void outb_1755(unsigned char value, int port) {
  return;
}

void outb_1756(unsigned char value, int port) {
  return;
}

void outb_1757(unsigned char value, int port) {
  return;
}

void outb_1758(unsigned char value, int port) {
  return;
}

void outb_1759(unsigned char value, int port) {
  return;
}

void outb_1760(unsigned char value, int port) {
  return;
}

void outb_1761(unsigned char value, int port) {
  return;
}

void superio_exit_1762() {
  outb_1763(2, 46);
  outb_1764(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1763(unsigned char value, int port) {
  return;
}

void outb_1764(unsigned char value, int port) {
  return;
}

int constant_test_bit_1765(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1766(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_1767(int ldn) {
  outb_1768(7, 46);
  outb_1769((int)((unsigned char)ldn), 47);
  return;
}

void outb_1768(unsigned char value, int port) {
  return;
}

void outb_1769(unsigned char value, int port) {
  return;
}

void superio_outb_1770(int val, int reg) {
  outb_1771((int)((unsigned char)reg), 46);
  outb_1772((int)((unsigned char)val), 47);
  return;
}

void outb_1771(unsigned char value, int port) {
  return;
}

void outb_1772(unsigned char value, int port) {
  return;
}

void superio_select_1773(int ldn) {
  outb_1774(7, 46);
  outb_1775((int)((unsigned char)ldn), 47);
  return;
}

void outb_1774(unsigned char value, int port) {
  return;
}

void outb_1775(unsigned char value, int port) {
  return;
}

void superio_outb_1776(int val, int reg) {
  outb_1777((int)((unsigned char)reg), 46);
  outb_1778((int)((unsigned char)val), 47);
  return;
}

void outb_1777(unsigned char value, int port) {
  return;
}

void outb_1778(unsigned char value, int port) {
  return;
}

void superio_exit_1779() {
  outb_1780(2, 46);
  outb_1781(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1780(unsigned char value, int port) {
  return;
}

void outb_1781(unsigned char value, int port) {
  return;
}

int wdt_notify_sys_1782(struct notifier_block *this, unsigned long code, void *unused) {
  if (!(code == 1UL)) {
    __CPROVER_assume(!(code == 1UL));
    if (!(code == 2UL)) {
      __CPROVER_assume(!(code == 2UL));
      goto label_50053;
    }

    else if (code == 2UL) {
      __CPROVER_assume(code == 2UL);
      goto label_49937;
      label_49937: ;
      wdt_stop_1783();
      goto label_50053;
    }

  }

  else if (code == 1UL) {
    __CPROVER_assume(code == 1UL);
    goto label_49937;
  }

  label_50053: ;
  return 0;
}

int wdt_stop_1783() {
  int ret;
  int tmp;
  tmp = superio_enter_1784();
  ret = tmp;
  if (ret != 0) {
    __CPROVER_assume(ret != 0);
    return ret;
    goto label_50050;
  }

  else if (!(ret != 0)) {
    __CPROVER_assume(!(ret != 0));
    superio_select_1789(7);
    superio_outb_1792(0, 113);
    superio_outb_1795(128, 114);
    superio_outb_1798(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_1801(0, 116);
      goto label_50034;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_50034;
    }

    label_50034: ;
    superio_exit_1804();
    return 0;
    goto label_50050;
  }

  label_50050: ;
}

int superio_enter_1784() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_49964;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1785(135, 46);
    outb_1786(1, 46);
    outb_1787(85, 46);
    outb_1788(85, 46);
    return 0;
    goto label_49964;
  }

  label_49964: ;
}

void outb_1785(unsigned char value, int port) {
  return;
}

void outb_1786(unsigned char value, int port) {
  return;
}

void outb_1787(unsigned char value, int port) {
  return;
}

void outb_1788(unsigned char value, int port) {
  return;
}

void superio_select_1789(int ldn) {
  outb_1790(7, 46);
  outb_1791((int)((unsigned char)ldn), 47);
  return;
}

void outb_1790(unsigned char value, int port) {
  return;
}

void outb_1791(unsigned char value, int port) {
  return;
}

void superio_outb_1792(int val, int reg) {
  outb_1793((int)((unsigned char)reg), 46);
  outb_1794((int)((unsigned char)val), 47);
  return;
}

void outb_1793(unsigned char value, int port) {
  return;
}

void outb_1794(unsigned char value, int port) {
  return;
}

void superio_outb_1795(int val, int reg) {
  outb_1796((int)((unsigned char)reg), 46);
  outb_1797((int)((unsigned char)val), 47);
  return;
}

void outb_1796(unsigned char value, int port) {
  return;
}

void outb_1797(unsigned char value, int port) {
  return;
}

void superio_outb_1798(int val, int reg) {
  outb_1799((int)((unsigned char)reg), 46);
  outb_1800((int)((unsigned char)val), 47);
  return;
}

void outb_1799(unsigned char value, int port) {
  return;
}

void outb_1800(unsigned char value, int port) {
  return;
}

void superio_outb_1801(int val, int reg) {
  outb_1802((int)((unsigned char)reg), 46);
  outb_1803((int)((unsigned char)val), 47);
  return;
}

void outb_1802(unsigned char value, int port) {
  return;
}

void outb_1803(unsigned char value, int port) {
  return;
}

void superio_exit_1804() {
  outb_1805(2, 46);
  outb_1806(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1805(unsigned char value, int port) {
  return;
}

void outb_1806(unsigned char value, int port) {
  return;
}

int it87_wdt_init_1807() {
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
  rc = superio_enter_1808();
  if (rc != 0) {
    __CPROVER_assume(rc != 0);
    return rc;
    goto label_52683;
  }

  else if (!(rc != 0)) {
    __CPROVER_assume(!(rc != 0));
    tmp = superio_inw_1813(32);
    chip_type = (unsigned int)tmp;
    tmp___0 = superio_inb_1818(34);
    chip_rev = ((unsigned int)((u8 )tmp___0)) & 15U;
    superio_exit_1821();
    if (chip_type == 34562U) {
      __CPROVER_assume(chip_type == 34562U);
      max_units = 255U;
      goto label_52187;
    }

    else if (!(chip_type == 34562U)) {
      __CPROVER_assume(!(chip_type == 34562U));
      if (chip_type == 34578U) {
        __CPROVER_assume(chip_type == 34578U);
        unsigned int __CPAchecker_TMP_0;
        if (((unsigned int)chip_rev) <= 7U) {
          __CPROVER_assume(((unsigned int)chip_rev) <= 7U);
          __CPAchecker_TMP_0 = 255U;
          goto label_52181;
        }

        else if (!(((unsigned int)chip_rev) <= 7U)) {
          __CPROVER_assume(!(((unsigned int)chip_rev) <= 7U));
          __CPAchecker_TMP_0 = 65535U;
          goto label_52181;
        }

        label_52181: ;
        max_units = __CPAchecker_TMP_0;
        goto label_52187;
      }

      else if (!(chip_type == 34578U)) {
        __CPROVER_assume(!(chip_type == 34578U));
        if (chip_type == 34582U) {
          __CPROVER_assume(chip_type == 34582U);
          goto label_52172;
        }

        else if (!(chip_type == 34582U)) {
          __CPROVER_assume(!(chip_type == 34582U));
          if (!(chip_type == 34598U)) {
            __CPROVER_assume(!(chip_type == 34598U));
            if (chip_type == 34584U) {
              __CPROVER_assume(chip_type == 34584U);
              goto label_52162;
            }

            else if (!(chip_type == 34584U)) {
              __CPROVER_assume(!(chip_type == 34584U));
              if (!(chip_type == 34592U)) {
                __CPROVER_assume(!(chip_type == 34592U));
                if (!(chip_type == 34593U)) {
                  __CPROVER_assume(!(chip_type == 34593U));
                  if (!(chip_type == 34600U)) {
                    __CPROVER_assume(!(chip_type == 34600U));
                    if (!(chip_type == 34691U)) {
                      __CPROVER_assume(!(chip_type == 34691U));
                      if (chip_type == 34565U) {
                        __CPROVER_assume(chip_type == 34565U);
                        printk("\vit87_wdt: Unsupported Chip found, Chip %04x Revision %02x\n", chip_type, (int)chip_rev);
                        return -19;
                        goto label_52683;
                      }

                      else if (!(chip_type == 34565U)) {
                        __CPROVER_assume(!(chip_type == 34565U));
                        if (chip_type == 65535U) {
                          __CPROVER_assume(chip_type == 65535U);
                          printk("\vit87_wdt: no device\n");
                          return -19;
                          goto label_52683;
                        }

                        else if (!(chip_type == 65535U)) {
                          __CPROVER_assume(!(chip_type == 65535U));
                          printk("\vit87_wdt: Unknown Chip found, Chip %04x Revision %04x\n", chip_type, (int)chip_rev);
                          return -19;
                          goto label_52683;
                        }

                      }

                    }

                    else if (chip_type == 34691U) {
                      __CPROVER_assume(chip_type == 34691U);
                      goto label_52168;
                      label_52168: ;
                      max_units = 65535U;
                      try_gameport = 0;
                      goto label_52187;
                      label_52187: ;
                      rc = superio_enter_1824();
                      if (rc != 0) {
                        __CPROVER_assume(rc != 0);
                        return rc;
                        goto label_52683;
                      }

                      else if (!(rc != 0)) {
                        __CPROVER_assume(!(rc != 0));
                        superio_select_1829(7);
                        superio_outb_1832(128, 114);
                        superio_outb_1835(0, 113);
                        if (try_gameport != 0) {
                          __CPROVER_assume(try_gameport != 0);
                          superio_select_1838(9);
                          tmp___1 = superio_inw_1841(96);
                          base = (unsigned int)tmp___1;
                          if (base == 0U) {
                            __CPROVER_assume(base == 0U);
                            base = 513U;
                            superio_outw_1846((int)base, 96);
                            goto label_52316;
                          }

                          else if (!(base == 0U)) {
                            __CPROVER_assume(!(base == 0U));
                            goto label_52316;
                          }

                          label_52316: ;
                          tmp___2 = superio_inb_1851(48);
                          gpact = (unsigned int)tmp___2;
                          superio_outb_1854(1, 48);
                          tmp___3 = __request_region(&ioport_resource, (resource_size_t )base, 1ULL, "IT87 WDT", 0);
                          if (((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0))) {
                            __CPROVER_assume(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0)));
                            set_bit_1857(4L, (volatile unsigned long *)(&wdt_status));
                            goto label_52352;
                          }

                          else if (!(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0)))) {
                            __CPROVER_assume(!(((unsigned long)tmp___3) != ((unsigned long)((struct resource *)0))));
                            gp_rreq_fail = 1;
                            goto label_52352;
                          }

                          label_52352: ;
                          goto label_52354;
                        }

                        else if (!(try_gameport != 0)) {
                          __CPROVER_assume(!(try_gameport != 0));
                          goto label_52354;
                        }

                        label_52354: ;
                        if (nocir == 0) {
                          __CPROVER_assume(nocir == 0);
                          tmp___6 = constant_test_bit_1858(4L, (const volatile unsigned long *)(&wdt_status));
                          if (tmp___6 == 0) {
                            __CPROVER_assume(tmp___6 == 0);
                            tmp___4 = __request_region(&ioport_resource, 520ULL, 8ULL, "IT87 WDT", 0);
                            if (((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0))) {
                              __CPROVER_assume(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0)));
                              if (gp_rreq_fail != 0) {
                                __CPROVER_assume(gp_rreq_fail != 0);
                                printk("\vit87_wdt: I/O Address 0x%04x and 0x%04x already in use\n", base, 520);
                                goto label_52632;
                              }

                              else if (!(gp_rreq_fail != 0)) {
                                __CPROVER_assume(!(gp_rreq_fail != 0));
                                printk("\vit87_wdt: I/O Address 0x%04x already in use\n", 520);
                                goto label_52632;
                              }

                              label_52632: ;
                              rc = -5;
                              goto label_52635;
                            }

                            else if (!(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0)))) {
                              __CPROVER_assume(!(((unsigned long)tmp___4) == ((unsigned long)((struct resource *)0))));
                              base = 520U;
                              superio_select_1859(10);
                              superio_outw_1862((int)base, 96);
                              superio_outb_1867(0, 112);
                              tmp___5 = superio_inb_1870(48);
                              ciract = (unsigned int)tmp___5;
                              superio_outb_1873(1, 48);
                              if (gp_rreq_fail != 0) {
                                __CPROVER_assume(gp_rreq_fail != 0);
                                superio_select_1876(9);
                                superio_outb_1879((int)gpact, 48);
                                goto label_52466;
                              }

                              else if (!(gp_rreq_fail != 0)) {
                                __CPROVER_assume(!(gp_rreq_fail != 0));
                                goto label_52466;
                              }

                              label_52466: ;
                              set_bit_1882(6L, (volatile unsigned long *)(&wdt_status));
                              goto label_52472;
                              label_52472: ;
                              goto label_52474;
                              label_52474: ;
                              if (!(timeout <= 0)) {
                                __CPROVER_assume(!(timeout <= 0));
                                if (!(((unsigned int)timeout) > (max_units * 60U))) {
                                  __CPROVER_assume(!(((unsigned int)timeout) > (max_units * 60U)));
                                  goto label_52483;
                                }

                                else if (((unsigned int)timeout) > (max_units * 60U)) {
                                  __CPROVER_assume(((unsigned int)timeout) > (max_units * 60U));
                                  goto label_52479;
                                  label_52479: ;
                                  timeout = 60;
                                  printk("\fit87_wdt: Timeout value out of range, use default %d sec\n", 60);
                                  goto label_52483;
                                }

                              }

                              else if (timeout <= 0) {
                                __CPROVER_assume(timeout <= 0);
                                goto label_52479;
                              }

                              label_52483: ;
                              if (((unsigned int)timeout) > max_units) {
                                __CPROVER_assume(((unsigned int)timeout) > max_units);
                                timeout = wdt_round_time_1883(timeout);
                                goto label_52492;
                              }

                              else if (!(((unsigned int)timeout) > max_units)) {
                                __CPROVER_assume(!(((unsigned int)timeout) > max_units));
                                goto label_52492;
                              }

                              label_52492: ;
                              rc = register_reboot_notifier(&wdt_notifier);
                              if (rc != 0) {
                                __CPROVER_assume(rc != 0);
                                printk("\vit87_wdt: Cannot register reboot notifier (err=%d)\n", rc);
                                goto label_52581;
                              }

                              else if (!(rc != 0)) {
                                __CPROVER_assume(!(rc != 0));
                                rc = ldv_misc_register_7_1884(&wdt_miscdev);
                                if (rc != 0) {
                                  __CPROVER_assume(rc != 0);
                                  printk("\vit87_wdt: Cannot register miscdev on minor=%d (err=%d)\n", wdt_miscdev.minor, rc);
                                  unregister_reboot_notifier(&wdt_notifier);
                                  goto label_52581;
                                  label_52581: ;
                                  tmp___9 = constant_test_bit_1899(4L, (const volatile unsigned long *)(&wdt_status));
                                  if (tmp___9 != 0) {
                                    __CPROVER_assume(tmp___9 != 0);
                                    __release_region(&ioport_resource, (resource_size_t )base, 1ULL);
                                    goto label_52624;
                                  }

                                  else if (!(tmp___9 != 0)) {
                                    __CPROVER_assume(!(tmp___9 != 0));
                                    tmp___8 = constant_test_bit_1900(6L, (const volatile unsigned long *)(&wdt_status));
                                    if (tmp___8 != 0) {
                                      __CPROVER_assume(tmp___8 != 0);
                                      __release_region(&ioport_resource, (resource_size_t )base, 8ULL);
                                      superio_select_1901(10);
                                      superio_outb_1904((int)ciract, 48);
                                      goto label_52624;
                                    }

                                    else if (!(tmp___8 != 0)) {
                                      __CPROVER_assume(!(tmp___8 != 0));
                                      goto label_52624;
                                    }

                                  }

                                  label_52624: ;
                                  goto label_52635;
                                  label_52635: ;
                                  if (try_gameport != 0) {
                                    __CPROVER_assume(try_gameport != 0);
                                    superio_select_1907(9);
                                    superio_outb_1910((int)gpact, 48);
                                    goto label_52664;
                                  }

                                  else if (!(try_gameport != 0)) {
                                    __CPROVER_assume(!(try_gameport != 0));
                                    goto label_52664;
                                  }

                                  label_52664: ;
                                  superio_exit_1913();
                                  return rc;
                                  goto label_52683;
                                }

                                else if (!(rc != 0)) {
                                  __CPROVER_assume(!(rc != 0));
                                  tmp___7 = constant_test_bit_1888(6L, (const volatile unsigned long *)(&wdt_status));
                                  if (tmp___7 != 0) {
                                    __CPROVER_assume(tmp___7 != 0);
                                    outb_1889(0, (int)(base + 2U));
                                    outb_1890(192, (int)(base + 3U));
                                    outb_1891(92, (int)(base + 4U));
                                    outb_1892(16, (int)(base + 1U));
                                    outb_1893(0, (int)(base + 6U));
                                    outb_1894(1, (int)(base + 5U));
                                    outb_1895(9, (int)(base + 1U));
                                    goto label_52558;
                                  }

                                  else if (!(tmp___7 != 0)) {
                                    __CPROVER_assume(!(tmp___7 != 0));
                                    goto label_52558;
                                  }

                                  label_52558: ;
                                  printk("\016it87_wdt: Chip IT%04x revision %d initialized. timeout=%d sec (nowayout=%d testmode=%d exclusive=%d nogameport=%d nocir=%d)\n", chip_type, (int)chip_rev, timeout, (int)nowayout, testmode, exclusive, nogameport, nocir);
                                  superio_exit_1896();
                                  return 0;
                                  goto label_52683;
                                }

                              }

                            }

                          }

                          else if (!(tmp___6 == 0)) {
                            __CPROVER_assume(!(tmp___6 == 0));
                            goto label_52472;
                          }

                        }

                        else if (!(nocir == 0)) {
                          __CPROVER_assume(!(nocir == 0));
                          goto label_52474;
                        }

                      }

                    }

                  }

                  else if (chip_type == 34600U) {
                    __CPROVER_assume(chip_type == 34600U);
                    goto label_52166;
                    label_52166: ;
                    goto label_52168;
                  }

                }

                else if (chip_type == 34593U) {
                  __CPROVER_assume(chip_type == 34593U);
                  goto label_52164;
                  label_52164: ;
                  goto label_52166;
                }

              }

              else if (chip_type == 34592U) {
                __CPROVER_assume(chip_type == 34592U);
                goto label_52162;
                label_52162: ;
                goto label_52164;
              }

            }

          }

          else if (chip_type == 34598U) {
            __CPROVER_assume(chip_type == 34598U);
            goto label_52172;
            label_52172: ;
            max_units = 65535U;
            goto label_52187;
          }

        }

      }

    }

  }

  label_52683: ;
}

int superio_enter_1808() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_52075;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1809(135, 46);
    outb_1810(1, 46);
    outb_1811(85, 46);
    outb_1812(85, 46);
    return 0;
    goto label_52075;
  }

  label_52075: ;
}

void outb_1809(unsigned char value, int port) {
  return;
}

void outb_1810(unsigned char value, int port) {
  return;
}

void outb_1811(unsigned char value, int port) {
  return;
}

void outb_1812(unsigned char value, int port) {
  return;
}

int superio_inw_1813(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_1814((int)((unsigned char)tmp), 46);
  tmp___0 = inb_1815(47);
  val = ((int)tmp___0) << 8;
  outb_1816((int)((unsigned char)reg), 46);
  tmp___1 = inb_1817(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_1814(unsigned char value, int port) {
  return;
}

unsigned char inb_1815(int port) {
  unsigned char value;
  return value;
}

void outb_1816(unsigned char value, int port) {
  return;
}

unsigned char inb_1817(int port) {
  unsigned char value;
  return value;
}

int superio_inb_1818(int reg) {
  unsigned char tmp;
  outb_1819((int)((unsigned char)reg), 46);
  tmp = inb_1820(47);
  return (int)tmp;
}

void outb_1819(unsigned char value, int port) {
  return;
}

unsigned char inb_1820(int port) {
  unsigned char value;
  return value;
}

void superio_exit_1821() {
  outb_1822(2, 46);
  outb_1823(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1822(unsigned char value, int port) {
  return;
}

void outb_1823(unsigned char value, int port) {
  return;
}

int superio_enter_1824() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_52212;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1825(135, 46);
    outb_1826(1, 46);
    outb_1827(85, 46);
    outb_1828(85, 46);
    return 0;
    goto label_52212;
  }

  label_52212: ;
}

void outb_1825(unsigned char value, int port) {
  return;
}

void outb_1826(unsigned char value, int port) {
  return;
}

void outb_1827(unsigned char value, int port) {
  return;
}

void outb_1828(unsigned char value, int port) {
  return;
}

void superio_select_1829(int ldn) {
  outb_1830(7, 46);
  outb_1831((int)((unsigned char)ldn), 47);
  return;
}

void outb_1830(unsigned char value, int port) {
  return;
}

void outb_1831(unsigned char value, int port) {
  return;
}

void superio_outb_1832(int val, int reg) {
  outb_1833((int)((unsigned char)reg), 46);
  outb_1834((int)((unsigned char)val), 47);
  return;
}

void outb_1833(unsigned char value, int port) {
  return;
}

void outb_1834(unsigned char value, int port) {
  return;
}

void superio_outb_1835(int val, int reg) {
  outb_1836((int)((unsigned char)reg), 46);
  outb_1837((int)((unsigned char)val), 47);
  return;
}

void outb_1836(unsigned char value, int port) {
  return;
}

void outb_1837(unsigned char value, int port) {
  return;
}

void superio_select_1838(int ldn) {
  outb_1839(7, 46);
  outb_1840((int)((unsigned char)ldn), 47);
  return;
}

void outb_1839(unsigned char value, int port) {
  return;
}

void outb_1840(unsigned char value, int port) {
  return;
}

int superio_inw_1841(int reg) {
  int val;
  int tmp;
  unsigned char tmp___0;
  unsigned char tmp___1;
  tmp = reg;
  reg = reg + 1;
  outb_1842((int)((unsigned char)tmp), 46);
  tmp___0 = inb_1843(47);
  val = ((int)tmp___0) << 8;
  outb_1844((int)((unsigned char)reg), 46);
  tmp___1 = inb_1845(47);
  val = ((int)tmp___1) | val;
  return val;
}

void outb_1842(unsigned char value, int port) {
  return;
}

unsigned char inb_1843(int port) {
  unsigned char value;
  return value;
}

void outb_1844(unsigned char value, int port) {
  return;
}

unsigned char inb_1845(int port) {
  unsigned char value;
  return value;
}

void superio_outw_1846(int val, int reg) {
  int tmp;
  tmp = reg;
  reg = reg + 1;
  outb_1847((int)((unsigned char)tmp), 46);
  outb_1848((int)((unsigned char)(val >> 8)), 47);
  outb_1849((int)((unsigned char)reg), 46);
  outb_1850((int)((unsigned char)val), 47);
  return;
}

void outb_1847(unsigned char value, int port) {
  return;
}

void outb_1848(unsigned char value, int port) {
  return;
}

void outb_1849(unsigned char value, int port) {
  return;
}

void outb_1850(unsigned char value, int port) {
  return;
}

int superio_inb_1851(int reg) {
  unsigned char tmp;
  outb_1852((int)((unsigned char)reg), 46);
  tmp = inb_1853(47);
  return (int)tmp;
}

void outb_1852(unsigned char value, int port) {
  return;
}

unsigned char inb_1853(int port) {
  unsigned char value;
  return value;
}

void superio_outb_1854(int val, int reg) {
  outb_1855((int)((unsigned char)reg), 46);
  outb_1856((int)((unsigned char)val), 47);
  return;
}

void outb_1855(unsigned char value, int port) {
  return;
}

void outb_1856(unsigned char value, int port) {
  return;
}

void set_bit_1857(long nr, volatile unsigned long *addr) {
  return;
}

int constant_test_bit_1858(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_1859(int ldn) {
  outb_1860(7, 46);
  outb_1861((int)((unsigned char)ldn), 47);
  return;
}

void outb_1860(unsigned char value, int port) {
  return;
}

void outb_1861(unsigned char value, int port) {
  return;
}

void superio_outw_1862(int val, int reg) {
  int tmp;
  tmp = reg;
  reg = reg + 1;
  outb_1863((int)((unsigned char)tmp), 46);
  outb_1864((int)((unsigned char)(val >> 8)), 47);
  outb_1865((int)((unsigned char)reg), 46);
  outb_1866((int)((unsigned char)val), 47);
  return;
}

void outb_1863(unsigned char value, int port) {
  return;
}

void outb_1864(unsigned char value, int port) {
  return;
}

void outb_1865(unsigned char value, int port) {
  return;
}

void outb_1866(unsigned char value, int port) {
  return;
}

void superio_outb_1867(int val, int reg) {
  outb_1868((int)((unsigned char)reg), 46);
  outb_1869((int)((unsigned char)val), 47);
  return;
}

void outb_1868(unsigned char value, int port) {
  return;
}

void outb_1869(unsigned char value, int port) {
  return;
}

int superio_inb_1870(int reg) {
  unsigned char tmp;
  outb_1871((int)((unsigned char)reg), 46);
  tmp = inb_1872(47);
  return (int)tmp;
}

void outb_1871(unsigned char value, int port) {
  return;
}

unsigned char inb_1872(int port) {
  unsigned char value;
  return value;
}

void superio_outb_1873(int val, int reg) {
  outb_1874((int)((unsigned char)reg), 46);
  outb_1875((int)((unsigned char)val), 47);
  return;
}

void outb_1874(unsigned char value, int port) {
  return;
}

void outb_1875(unsigned char value, int port) {
  return;
}

void superio_select_1876(int ldn) {
  outb_1877(7, 46);
  outb_1878((int)((unsigned char)ldn), 47);
  return;
}

void outb_1877(unsigned char value, int port) {
  return;
}

void outb_1878(unsigned char value, int port) {
  return;
}

void superio_outb_1879(int val, int reg) {
  outb_1880((int)((unsigned char)reg), 46);
  outb_1881((int)((unsigned char)val), 47);
  return;
}

void outb_1880(unsigned char value, int port) {
  return;
}

void outb_1881(unsigned char value, int port) {
  return;
}

void set_bit_1882(long nr, volatile unsigned long *addr) {
  return;
}

int wdt_round_time_1883(int t) {
  t = t + 59;
  t = t - (t % 60);
  return t;
}

int ldv_misc_register_7_1884(struct miscdevice *misc) {
  int ldv_func_res;
  int tmp;
  tmp = misc_register(misc);
  ldv_func_res = tmp;
  ldv_state_variable_2 = 1;
  ldv_file_operations_2_1885();
  return ldv_func_res;
}

void ldv_file_operations_2_1885() {
  void *tmp;
  void *tmp___0;
  tmp = ldv_init_zalloc_1886(1000UL);
  wdt_fops_group1 = (struct inode *)tmp;
  tmp___0 = ldv_init_zalloc_1887(504UL);
  wdt_fops_group2 = (struct file *)tmp___0;
  return;
}

void * ldv_init_zalloc_1886(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

void * ldv_init_zalloc_1887(size_t size) {
  void *p;
  void *tmp;
  tmp = calloc(1UL, size);
  p = tmp;
  __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
  return p;
}

int constant_test_bit_1888(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void outb_1889(unsigned char value, int port) {
  return;
}

void outb_1890(unsigned char value, int port) {
  return;
}

void outb_1891(unsigned char value, int port) {
  return;
}

void outb_1892(unsigned char value, int port) {
  return;
}

void outb_1893(unsigned char value, int port) {
  return;
}

void outb_1894(unsigned char value, int port) {
  return;
}

void outb_1895(unsigned char value, int port) {
  return;
}

void superio_exit_1896() {
  outb_1897(2, 46);
  outb_1898(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1897(unsigned char value, int port) {
  return;
}

void outb_1898(unsigned char value, int port) {
  return;
}

int constant_test_bit_1899(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1900(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_1901(int ldn) {
  outb_1902(7, 46);
  outb_1903((int)((unsigned char)ldn), 47);
  return;
}

void outb_1902(unsigned char value, int port) {
  return;
}

void outb_1903(unsigned char value, int port) {
  return;
}

void superio_outb_1904(int val, int reg) {
  outb_1905((int)((unsigned char)reg), 46);
  outb_1906((int)((unsigned char)val), 47);
  return;
}

void outb_1905(unsigned char value, int port) {
  return;
}

void outb_1906(unsigned char value, int port) {
  return;
}

void superio_select_1907(int ldn) {
  outb_1908(7, 46);
  outb_1909((int)((unsigned char)ldn), 47);
  return;
}

void outb_1908(unsigned char value, int port) {
  return;
}

void outb_1909(unsigned char value, int port) {
  return;
}

void superio_outb_1910(int val, int reg) {
  outb_1911((int)((unsigned char)reg), 46);
  outb_1912((int)((unsigned char)val), 47);
  return;
}

void outb_1911(unsigned char value, int port) {
  return;
}

void outb_1912(unsigned char value, int port) {
  return;
}

void superio_exit_1913() {
  outb_1914(2, 46);
  outb_1915(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1914(unsigned char value, int port) {
  return;
}

void outb_1915(unsigned char value, int port) {
  return;
}

void it87_wdt_exit_1916() {
  int tmp;
  int tmp___0;
  int tmp___1;
  int tmp___2;
  int tmp___3;
  tmp___1 = superio_enter_1917();
  if (tmp___1 == 0) {
    __CPROVER_assume(tmp___1 == 0);
    superio_select_1922(7);
    superio_outb_1925(0, 113);
    superio_outb_1928(0, 114);
    superio_outb_1931(0, 115);
    if (max_units > 255U) {
      __CPROVER_assume(max_units > 255U);
      superio_outb_1934(0, 116);
      goto label_52805;
    }

    else if (!(max_units > 255U)) {
      __CPROVER_assume(!(max_units > 255U));
      goto label_52805;
    }

    label_52805: ;
    tmp___0 = constant_test_bit_1937(4L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      superio_select_1945(9);
      superio_outb_1948((int)gpact, 48);
      goto label_52870;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp = constant_test_bit_1938(6L, (const volatile unsigned long *)(&wdt_status));
      if (tmp != 0) {
        __CPROVER_assume(tmp != 0);
        superio_select_1939(10);
        superio_outb_1942((int)ciract, 48);
        goto label_52870;
      }

      else if (!(tmp != 0)) {
        __CPROVER_assume(!(tmp != 0));
        goto label_52870;
      }

    }

    label_52870: ;
    superio_exit_1951();
    goto label_52885;
  }

  else if (!(tmp___1 == 0)) {
    __CPROVER_assume(!(tmp___1 == 0));
    goto label_52885;
  }

  label_52885: ;
  ldv_misc_deregister_8_1954(&wdt_miscdev);
  unregister_reboot_notifier(&wdt_notifier);
  tmp___3 = constant_test_bit_1955(4L, (const volatile unsigned long *)(&wdt_status));
  if (tmp___3 != 0) {
    __CPROVER_assume(tmp___3 != 0);
    __release_region(&ioport_resource, (resource_size_t )base, 1ULL);
    goto label_52909;
  }

  else if (!(tmp___3 != 0)) {
    __CPROVER_assume(!(tmp___3 != 0));
    tmp___2 = constant_test_bit_1956(6L, (const volatile unsigned long *)(&wdt_status));
    if (tmp___2 != 0) {
      __CPROVER_assume(tmp___2 != 0);
      __release_region(&ioport_resource, (resource_size_t )base, 8ULL);
      goto label_52909;
    }

    else if (!(tmp___2 != 0)) {
      __CPROVER_assume(!(tmp___2 != 0));
      goto label_52909;
    }

  }

  label_52909: ;
  return;
}

int superio_enter_1917() {
  struct resource *tmp;
  tmp = __request_region(&ioport_resource, 46ULL, 2ULL, "IT87 WDT", 4194304);
  if (((unsigned long)tmp) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_52736;
  }

  else if (!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)tmp) == ((unsigned long)((struct resource *)0))));
    outb_1918(135, 46);
    outb_1919(1, 46);
    outb_1920(85, 46);
    outb_1921(85, 46);
    return 0;
    goto label_52736;
  }

  label_52736: ;
}

void outb_1918(unsigned char value, int port) {
  return;
}

void outb_1919(unsigned char value, int port) {
  return;
}

void outb_1920(unsigned char value, int port) {
  return;
}

void outb_1921(unsigned char value, int port) {
  return;
}

void superio_select_1922(int ldn) {
  outb_1923(7, 46);
  outb_1924((int)((unsigned char)ldn), 47);
  return;
}

void outb_1923(unsigned char value, int port) {
  return;
}

void outb_1924(unsigned char value, int port) {
  return;
}

void superio_outb_1925(int val, int reg) {
  outb_1926((int)((unsigned char)reg), 46);
  outb_1927((int)((unsigned char)val), 47);
  return;
}

void outb_1926(unsigned char value, int port) {
  return;
}

void outb_1927(unsigned char value, int port) {
  return;
}

void superio_outb_1928(int val, int reg) {
  outb_1929((int)((unsigned char)reg), 46);
  outb_1930((int)((unsigned char)val), 47);
  return;
}

void outb_1929(unsigned char value, int port) {
  return;
}

void outb_1930(unsigned char value, int port) {
  return;
}

void superio_outb_1931(int val, int reg) {
  outb_1932((int)((unsigned char)reg), 46);
  outb_1933((int)((unsigned char)val), 47);
  return;
}

void outb_1932(unsigned char value, int port) {
  return;
}

void outb_1933(unsigned char value, int port) {
  return;
}

void superio_outb_1934(int val, int reg) {
  outb_1935((int)((unsigned char)reg), 46);
  outb_1936((int)((unsigned char)val), 47);
  return;
}

void outb_1935(unsigned char value, int port) {
  return;
}

void outb_1936(unsigned char value, int port) {
  return;
}

int constant_test_bit_1937(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1938(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void superio_select_1939(int ldn) {
  outb_1940(7, 46);
  outb_1941((int)((unsigned char)ldn), 47);
  return;
}

void outb_1940(unsigned char value, int port) {
  return;
}

void outb_1941(unsigned char value, int port) {
  return;
}

void superio_outb_1942(int val, int reg) {
  outb_1943((int)((unsigned char)reg), 46);
  outb_1944((int)((unsigned char)val), 47);
  return;
}

void outb_1943(unsigned char value, int port) {
  return;
}

void outb_1944(unsigned char value, int port) {
  return;
}

void superio_select_1945(int ldn) {
  outb_1946(7, 46);
  outb_1947((int)((unsigned char)ldn), 47);
  return;
}

void outb_1946(unsigned char value, int port) {
  return;
}

void outb_1947(unsigned char value, int port) {
  return;
}

void superio_outb_1948(int val, int reg) {
  outb_1949((int)((unsigned char)reg), 46);
  outb_1950((int)((unsigned char)val), 47);
  return;
}

void outb_1949(unsigned char value, int port) {
  return;
}

void outb_1950(unsigned char value, int port) {
  return;
}

void superio_exit_1951() {
  outb_1952(2, 46);
  outb_1953(2, 47);
  __release_region(&ioport_resource, 46ULL, 2ULL);
  return;
}

void outb_1952(unsigned char value, int port) {
  return;
}

void outb_1953(unsigned char value, int port) {
  return;
}

int ldv_misc_deregister_8_1954(struct miscdevice *misc) {
  int ldv_func_res;
  int tmp;
  tmp = misc_deregister(misc);
  ldv_func_res = tmp;
  ldv_state_variable_2 = 0;
  return ldv_func_res;
}

int constant_test_bit_1955(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

int constant_test_bit_1956(long nr, const volatile unsigned long *addr) {
  return ((int)(((unsigned long)(*(addr + ((unsigned long)(nr >> 6))))) >> (((int)nr) & 63))) & 1;
}

void ldv_check_final_state_1957() {
  __CPROVER_assume(ldv_module_refcounter != 1);
  ldv_error_1958();
}

void ldv_error_1958() {
  __VERIFIER_error(); // target state
  __VERIFIER_error();
}
