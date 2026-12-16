void __VERIFIER_error();
typedef signed char __s8;
typedef unsigned char __u8;
typedef short __s16;
typedef unsigned short __u16;
typedef int __s32;
typedef unsigned int __u32;
typedef unsigned long long __u64;
typedef unsigned char u8;
typedef short s16;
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
typedef __u16 __le16;
typedef __u32 __le32;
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
  __u8 bInterfaceNumber;
  kernel_ulong_t driver_info;
} ;
struct acpi_device_id {
  __u8 id[9U];
  kernel_ulong_t driver_data;
} ;
struct of_device_id {
  char name[32U];
  char type[32U];
  char compatible[128U];
  const void *data;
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
struct usb_bos_descriptor {
  __u8 bLength;
  __u8 bDescriptorType;
  __le16 wTotalLength;
  __u8 bNumDeviceCaps;
} ;
struct usb_ext_cap_descriptor {
  __u8 bLength;
  __u8 bDescriptorType;
  __u8 bDevCapabilityType;
  __le32 bmAttributes;
} ;
struct usb_ss_cap_descriptor {
  __u8 bLength;
  __u8 bDescriptorType;
  __u8 bDevCapabilityType;
  __u8 bmAttributes;
  __le16 wSpeedSupported;
  __u8 bFunctionalitySupport;
  __u8 bU1devExitLat;
  __le16 bU2DevExitLat;
} ;
struct usb_ss_container_id_descriptor {
  __u8 bLength;
  __u8 bDescriptorType;
  __u8 bDevCapabilityType;
  __u8 bReserved;
  __u8 ContainerID[16U];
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
struct kernel_symbol {
  unsigned long value;
  const char *name;
} ;
struct module ;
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
typedef void (*ctor_fn_t)();
struct __anonstruct_ldv_1821_12 {
  unsigned int a;
  unsigned int b;
} ;
struct __anonstruct_ldv_1836_13 {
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
union __anonunion_ldv_1837_11 {
  struct __anonstruct_ldv_1821_12 ldv_1821;
  struct __anonstruct_ldv_1836_13 ldv_1836;
} ;
struct desc_struct {
  union __anonunion_ldv_1837_11 ldv_1837;
} ;
typedef unsigned long pgdval_t;
typedef unsigned long pgprotval_t;
struct pgprot {
  pgprotval_t pgprot;
} ;
typedef struct pgprot pgprot_t;
struct __anonstruct_pgd_t_15 {
  pgdval_t pgd;
} ;
typedef struct __anonstruct_pgd_t_15 pgd_t;
struct page ;
typedef struct page *pgtable_t;
struct file ;
struct seq_file ;
struct thread_struct ;
struct mm_struct ;
struct task_struct ;
struct cpumask ;
struct arch_spinlock ;
typedef u16 __ticket_t;
typedef u32 __ticketpair_t;
struct __raw_tickets {
  __ticket_t head;
  __ticket_t tail;
} ;
union __anonunion_ldv_2243_18 {
  __ticketpair_t head_tail;
  struct __raw_tickets tickets;
} ;
struct arch_spinlock {
  union __anonunion_ldv_2243_18 ldv_2243;
} ;
typedef struct arch_spinlock arch_spinlock_t;
struct __anonstruct_ldv_2250_20 {
  u32 read;
  s32 write;
} ;
union __anonunion_arch_rwlock_t_19 {
  s64 lock;
  struct __anonstruct_ldv_2250_20 ldv_2250;
} ;
typedef union __anonunion_arch_rwlock_t_19 arch_rwlock_t;
struct file_operations ;
struct _ddebug {
  const char *modname;
  const char *function;
  const char *filename;
  const char *format;
  unsigned int lineno;
  unsigned char flags;
} ;
struct device ;
struct completion ;
struct pid ;
struct bug_entry {
  int bug_addr_disp;
  int file_disp;
  unsigned short line;
  unsigned short flags;
} ;
struct timespec ;
struct compat_timespec ;
struct __anonstruct_futex_22 {
  u32 *uaddr;
  u32 val;
  u32 flags;
  u32 bitset;
  u64 time;
  u32 *uaddr2;
} ;
struct __anonstruct_nanosleep_23 {
  clockid_t clockid;
  struct timespec *rmtp;
  struct compat_timespec *compat_rmtp;
  u64 expires;
} ;
struct pollfd ;
struct __anonstruct_poll_24 {
  struct pollfd *ufds;
  int nfds;
  int has_timeout;
  unsigned long tv_sec;
  unsigned long tv_nsec;
} ;
union __anonunion_ldv_3312_21 {
  struct __anonstruct_futex_22 futex;
  struct __anonstruct_nanosleep_23 nanosleep;
  struct __anonstruct_poll_24 poll;
} ;
struct restart_block {
  long int (*fn)(struct restart_block *);
  union __anonunion_ldv_3312_21 ldv_3312;
} ;
struct exec_domain ;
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
union __anonunion_ldv_3460_25 {
  struct pt_regs *regs;
  struct kernel_vm86_regs *vm86;
} ;
struct math_emu_info {
  long ___orig_eip;
  union __anonunion_ldv_3460_25 ldv_3460;
} ;
struct cpumask {
  unsigned long bits[64U];
} ;
typedef struct cpumask cpumask_t;
typedef struct cpumask *cpumask_var_t;
struct static_key ;
struct map_segment ;
struct exec_domain {
  const char *name;
  void (*handler)(int, struct pt_regs *);
  unsigned char pers_low;
  unsigned char pers_high;
  unsigned long *signal_map;
  unsigned long *signal_invmap;
  struct map_segment *err_map;
  struct map_segment *socktype_map;
  struct map_segment *sockopt_map;
  struct map_segment *af_map;
  struct module *module;
  struct exec_domain *next;
} ;
struct i387_fsave_struct {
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
struct __anonstruct_ldv_5545_30 {
  u64 rip;
  u64 rdp;
} ;
struct __anonstruct_ldv_5551_31 {
  u32 fip;
  u32 fcs;
  u32 foo;
  u32 fos;
} ;
union __anonunion_ldv_5552_29 {
  struct __anonstruct_ldv_5545_30 ldv_5545;
  struct __anonstruct_ldv_5551_31 ldv_5551;
} ;
union __anonunion_ldv_5561_32 {
  u32 padding1[12U];
  u32 sw_reserved[12U];
} ;
struct i387_fxsave_struct {
  u16 cwd;
  u16 swd;
  u16 twd;
  u16 fop;
  union __anonunion_ldv_5552_29 ldv_5552;
  u32 mxcsr;
  u32 mxcsr_mask;
  u32 st_space[32U];
  u32 xmm_space[64U];
  u32 padding[12U];
  union __anonunion_ldv_5561_32 ldv_5561;
} ;
struct i387_soft_struct {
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
struct ymmh_struct {
  u32 ymmh_space[64U];
} ;
struct xsave_hdr_struct {
  u64 xstate_bv;
  u64 reserved1[2U];
  u64 reserved2[5U];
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
  unsigned int last_cpu;
  unsigned int has_fpu;
  union thread_xstate *state;
} ;
struct kmem_cache ;
struct perf_event ;
struct thread_struct {
  struct desc_struct tls_array[3U];
  unsigned long sp0;
  unsigned long sp;
  unsigned long usersp;
  unsigned short es;
  unsigned short ds;
  unsigned short fsindex;
  unsigned short gsindex;
  unsigned long fs;
  unsigned long gs;
  struct perf_event *ptrace_bps[4U];
  unsigned long debugreg6;
  unsigned long ptrace_dr7;
  unsigned long cr2;
  unsigned long trap_nr;
  unsigned long error_code;
  struct fpu fpu;
  unsigned long *io_bitmap_ptr;
  unsigned long iopl;
  unsigned int io_bitmap_max;
} ;
struct __anonstruct_mm_segment_t_34 {
  unsigned long seg;
} ;
typedef struct __anonstruct_mm_segment_t_34 mm_segment_t;
typedef atomic64_t atomic_long_t;
struct thread_info {
  struct task_struct *task;
  struct exec_domain *exec_domain;
  __u32 flags;
  __u32 status;
  __u32 cpu;
  int preempt_count;
  mm_segment_t addr_limit;
  struct restart_block restart_block;
  void *sysenter_return;
  unsigned char sig_on_uaccess_error;
  unsigned char uaccess_err;
} ;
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
} ;
struct raw_spinlock {
  arch_spinlock_t raw_lock;
  unsigned int magic;
  unsigned int owner_cpu;
  void *owner;
  struct lockdep_map dep_map;
} ;
typedef struct raw_spinlock raw_spinlock_t;
struct __anonstruct_ldv_7685_100 {
  u8 __padding[24U];
  struct lockdep_map dep_map;
} ;
union __anonunion_ldv_7686_99 {
  struct raw_spinlock rlock;
  struct __anonstruct_ldv_7685_100 ldv_7685;
} ;
struct spinlock {
  union __anonunion_ldv_7686_99 ldv_7686;
} ;
typedef struct spinlock spinlock_t;
struct __anonstruct_rwlock_t_101 {
  arch_rwlock_t raw_lock;
  unsigned int magic;
  unsigned int owner_cpu;
  void *owner;
  struct lockdep_map dep_map;
} ;
typedef struct __anonstruct_rwlock_t_101 rwlock_t;
struct static_key {
  atomic_t enabled;
} ;
struct seqcount {
  unsigned int sequence;
} ;
typedef struct seqcount seqcount_t;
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
  char start_comm[16U];
  struct lockdep_map lockdep_map;
} ;
struct hrtimer ;
enum hrtimer_restart ;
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
struct __wait_queue_head {
  spinlock_t lock;
  struct list_head task_list;
} ;
typedef struct __wait_queue_head wait_queue_head_t;
struct completion {
  unsigned int done;
  wait_queue_head_t wait;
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
  bool ignore_children;
  bool early_init;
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
  struct dev_pm_qos *qos;
} ;
struct dev_pm_domain {
  struct dev_pm_ops ops;
} ;
struct __anonstruct_nodemask_t_103 {
  unsigned long bits[16U];
} ;
typedef struct __anonstruct_nodemask_t_103 nodemask_t;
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
struct __anonstruct_mm_context_t_104 {
  void *ldt;
  int size;
  unsigned short ia32_compat;
  struct mutex lock;
  void *vdso;
} ;
typedef struct __anonstruct_mm_context_t_104 mm_context_t;
struct rb_node {
  unsigned long __rb_parent_color;
  struct rb_node *rb_right;
  struct rb_node *rb_left;
} ;
struct rb_root {
  struct rb_node *rb_node;
} ;
struct vm_area_struct ;
struct device_node ;
struct rw_semaphore ;
struct rw_semaphore {
  long count;
  raw_spinlock_t wait_lock;
  struct list_head wait_list;
  struct lockdep_map dep_map;
} ;
struct proc_dir_entry ;
struct exception_table_entry {
  int insn;
  int fixup;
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
  ktime_t resolution;
  ktime_t  (*get_time)();
  ktime_t softirq_time;
  ktime_t offset;
} ;
struct hrtimer_cpu_base {
  raw_spinlock_t lock;
  unsigned int active_bases;
  unsigned int clock_was_set;
  ktime_t expires_next;
  int hres_active;
  int hang_detected;
  unsigned long nr_events;
  unsigned long nr_retries;
  unsigned long nr_hangs;
  ktime_t max_hang_time;
  struct hrtimer_clock_base clock_base[4U];
} ;
struct kref {
  atomic_t refcount;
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
struct user_namespace ;
struct __anonstruct_kuid_t_133 {
  uid_t val;
} ;
typedef struct __anonstruct_kuid_t_133 kuid_t;
struct __anonstruct_kgid_t_134 {
  gid_t val;
} ;
typedef struct __anonstruct_kgid_t_134 kgid_t;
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
  const void * (*namespace)(struct kobject *, const struct attribute *);
} ;
struct sysfs_dirent ;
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
struct klist_node ;
struct klist_node {
  void *n_klist;
  struct list_head n_node;
  struct kref n_ref;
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
struct iommu_ops ;
struct iommu_group ;
struct bus_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct bus_type *, char *);
  ssize_t  (*store)(struct bus_type *, const char *, size_t );
} ;
struct device_attribute ;
struct driver_attribute ;
struct bus_type {
  const char *name;
  const char *dev_name;
  struct device *dev_root;
  struct bus_attribute *bus_attrs;
  struct device_attribute *dev_attrs;
  struct driver_attribute *drv_attrs;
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
  struct iommu_ops *iommu_ops;
  struct subsys_private *p;
  struct lock_class_key lock_key;
} ;
struct device_type ;
struct device_driver {
  const char *name;
  struct bus_type *bus;
  struct module *owner;
  const char *mod_name;
  bool suppress_bind_attrs;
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
struct driver_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct device_driver *, char *);
  ssize_t  (*store)(struct device_driver *, const char *, size_t );
} ;
struct class_attribute ;
struct class {
  const char *name;
  struct module *owner;
  struct class_attribute *class_attrs;
  struct device_attribute *dev_attrs;
  const struct attribute_group **dev_groups;
  struct bin_attribute *dev_bin_attrs;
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
  const void * (*namespace)(struct class *, const struct class_attribute *);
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
struct acpi_dev_node {
  void *handle;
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
  struct dev_pm_domain *pm_domain;
  int numa_node;
  u64 *dma_mask;
  u64 coherent_dma_mask;
  struct device_dma_parameters *dma_parms;
  struct list_head dma_pools;
  struct dma_coherent_mem *dma_mem;
  struct dev_archdata archdata;
  struct device_node *of_node;
  struct acpi_dev_node acpi_node;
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
struct hlist_bl_node ;
struct hlist_bl_head {
  struct hlist_bl_node *first;
} ;
struct hlist_bl_node {
  struct hlist_bl_node *next;
  struct hlist_bl_node **pprev;
} ;
struct __anonstruct_ldv_16392_136 {
  spinlock_t lock;
  unsigned int count;
} ;
union __anonunion_ldv_16393_135 {
  struct __anonstruct_ldv_16392_136 ldv_16392;
} ;
struct lockref {
  union __anonunion_ldv_16393_135 ldv_16393;
} ;
struct nameidata ;
struct path ;
struct vfsmount ;
struct __anonstruct_ldv_16414_138 {
  u32 hash;
  u32 len;
} ;
union __anonunion_ldv_16416_137 {
  struct __anonstruct_ldv_16414_138 ldv_16414;
  u64 hash_len;
} ;
struct qstr {
  union __anonunion_ldv_16416_137 ldv_16416;
  const unsigned char *name;
} ;
struct inode ;
struct dentry_operations ;
struct super_block ;
union __anonunion_d_u_139 {
  struct list_head d_child;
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
  union __anonunion_d_u_139 d_u;
  struct list_head d_subdirs;
  struct hlist_node d_alias;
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
} ;
struct path {
  struct vfsmount *mnt;
  struct dentry *dentry;
} ;
struct list_lru_node {
  spinlock_t lock;
  struct list_head list;
  long nr_items;
} ;
struct list_lru {
  struct list_lru_node *node;
  nodemask_t active_nodes;
} ;
struct llist_node ;
struct llist_head {
  struct llist_node *first;
} ;
struct llist_node {
  struct llist_node *next;
} ;
struct radix_tree_node ;
struct radix_tree_root {
  unsigned int height;
  gfp_t gfp_mask;
  struct radix_tree_node *rnode;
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
struct kernel_cap_struct {
  __u32 cap[2U];
} ;
typedef struct kernel_cap_struct kernel_cap_t;
struct fiemap_extent {
  __u64 fe_logical;
  __u64 fe_physical;
  __u64 fe_length;
  __u64 fe_reserved64[2U];
  __u32 fe_flags;
  __u32 fe_reserved[3U];
} ;
struct shrink_control {
  gfp_t gfp_mask;
  unsigned long nr_to_scan;
  nodemask_t nodes_to_scan;
  int nid;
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
enum migrate_mode {
  MIGRATE_ASYNC = 0,
  MIGRATE_SYNC_LIGHT = 1,
  MIGRATE_SYNC = 2
} ;
struct block_device ;
struct io_context ;
struct export_operations ;
struct iovec ;
struct kiocb ;
struct pipe_inode_info ;
struct poll_table_struct ;
struct kstatfs ;
struct cred ;
struct swap_info_struct ;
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
struct percpu_counter {
  raw_spinlock_t lock;
  s64 count;
  struct list_head list;
  s32 *counters;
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
  char d_padding4[8U];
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
struct fs_qfilestatv {
  __u64 qfs_ino;
  __u64 qfs_nblks;
  __u32 qfs_nextents;
  __u32 qfs_pad;
} ;
struct fs_quota_statv {
  __s8 qs_version;
  __u8 qs_pad1;
  __u16 qs_flags;
  __u32 qs_incoredqs;
  struct fs_qfilestatv qs_uquota;
  struct fs_qfilestatv qs_gquota;
  struct fs_qfilestatv qs_pquota;
  __s32 qs_btimelimit;
  __s32 qs_itimelimit;
  __s32 qs_rtbtimelimit;
  __u16 qs_bwarnlimit;
  __u16 qs_iwarnlimit;
  __u64 qs_pad2[8U];
} ;
struct dquot ;
typedef __kernel_uid32_t projid_t;
struct __anonstruct_kprojid_t_141 {
  projid_t val;
} ;
typedef struct __anonstruct_kprojid_t_141 kprojid_t;
struct if_dqinfo {
  __u64 dqi_bgrace;
  __u64 dqi_igrace;
  __u32 dqi_flags;
  __u32 dqi_valid;
} ;
enum quota_type {
  USRQUOTA = 0,
  GRPQUOTA = 1,
  PRJQUOTA = 2
} ;
typedef long long qsize_t;
union __anonunion_ldv_17559_142 {
  kuid_t uid;
  kgid_t gid;
  kprojid_t projid;
} ;
struct kqid {
  union __anonunion_ldv_17559_142 ldv_17559;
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
} ;
struct quotactl_ops {
  int (*quota_on)(struct super_block *, int, int, struct path *);
  int (*quota_on_meta)(struct super_block *, int, int);
  int (*quota_off)(struct super_block *, int);
  int (*quota_sync)(struct super_block *, int);
  int (*get_info)(struct super_block *, int, struct if_dqinfo *);
  int (*set_info)(struct super_block *, int, struct if_dqinfo *);
  int (*get_dqblk)(struct super_block *, struct kqid , struct fs_disk_quota *);
  int (*set_dqblk)(struct super_block *, struct kqid , struct fs_disk_quota *);
  int (*get_xstate)(struct super_block *, struct fs_quota_stat *);
  int (*set_xstate)(struct super_block *, unsigned int, int);
  int (*get_xstatev)(struct super_block *, struct fs_quota_statv *);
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
  struct inode *files[2U];
  struct mem_dqinfo info[2U];
  const struct quota_format_ops *ops[2U];
} ;
struct address_space ;
struct writeback_control ;
union __anonunion_arg_144 {
  char *buf;
  void *data;
} ;
struct __anonstruct_read_descriptor_t_143 {
  size_t written;
  size_t count;
  union __anonunion_arg_144 arg;
  int error;
} ;
typedef struct __anonstruct_read_descriptor_t_143 read_descriptor_t;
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
  ssize_t  (*direct_IO)(int, struct kiocb *, const struct iovec *, loff_t , unsigned long);
  int (*get_xip_mem)(struct address_space *, unsigned long, int, void **, unsigned long *);
  int (*migratepage)(struct address_space *, struct page *, struct page *, enum migrate_mode );
  int (*launder_page)(struct page *);
  int (*is_partially_uptodate)(struct page *, read_descriptor_t *, unsigned long);
  void (*is_dirty_writeback)(struct page *, bool *, bool *);
  int (*error_remove_page)(struct address_space *, struct page *);
  int (*swap_activate)(struct swap_info_struct *, struct file *, sector_t *);
  void (*swap_deactivate)(struct file *);
} ;
struct backing_dev_info ;
struct address_space {
  struct inode *host;
  struct radix_tree_root page_tree;
  spinlock_t tree_lock;
  unsigned int i_mmap_writable;
  struct rb_root i_mmap;
  struct list_head i_mmap_nonlinear;
  struct mutex i_mmap_mutex;
  unsigned long nrpages;
  unsigned long writeback_index;
  const struct address_space_operations *a_ops;
  unsigned long flags;
  struct backing_dev_info *backing_dev_info;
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
union __anonunion_ldv_18006_145 {
  const unsigned int i_nlink;
  unsigned int __i_nlink;
} ;
union __anonunion_ldv_18026_146 {
  struct hlist_head i_dentry;
  struct callback_head i_rcu;
} ;
struct file_lock ;
struct cdev ;
union __anonunion_ldv_18042_147 {
  struct pipe_inode_info *i_pipe;
  struct block_device *i_bdev;
  struct cdev *i_cdev;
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
  union __anonunion_ldv_18006_145 ldv_18006;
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
  struct hlist_node i_hash;
  struct list_head i_wb_list;
  struct list_head i_lru;
  struct list_head i_sb_list;
  union __anonunion_ldv_18026_146 ldv_18026;
  u64 i_version;
  atomic_t i_count;
  atomic_t i_dio_count;
  atomic_t i_writecount;
  const struct file_operations *i_fop;
  struct file_lock *i_flock;
  struct address_space i_data;
  struct dquot *i_dquot[2U];
  struct list_head i_devices;
  union __anonunion_ldv_18042_147 ldv_18042;
  __u32 i_generation;
  __u32 i_fsnotify_mask;
  struct hlist_head i_fsnotify_marks;
  atomic_t i_readcount;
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
union __anonunion_f_u_148 {
  struct list_head fu_list;
  struct llist_node fu_llist;
  struct callback_head fu_rcuhead;
} ;
struct file {
  union __anonunion_f_u_148 f_u;
  struct path f_path;
  struct inode *f_inode;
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
  struct list_head f_tfile_llink;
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
  int (*lm_compare_owner)(struct file_lock *, struct file_lock *);
  unsigned long int (*lm_owner_key)(struct file_lock *);
  void (*lm_notify)(struct file_lock *);
  int (*lm_grant)(struct file_lock *, struct file_lock *, int);
  void (*lm_break)(struct file_lock *);
  int (*lm_change)(struct file_lock **, int);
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
struct __anonstruct_afs_150 {
  struct list_head link;
  int state;
} ;
union __anonunion_fl_u_149 {
  struct nfs_lock_info nfs_fl;
  struct nfs4_lock_info nfs4_fl;
  struct __anonstruct_afs_150 afs;
} ;
struct file_lock {
  struct file_lock *fl_next;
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
  union __anonunion_fl_u_149 fl_u;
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
struct file_system_type ;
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
  unsigned long s_magic;
  struct dentry *s_root;
  struct rw_semaphore s_umount;
  int s_count;
  atomic_t s_active;
  void *s_security;
  const struct xattr_handler **s_xattr;
  struct list_head s_inodes;
  struct hlist_bl_head s_anon;
  struct list_head *s_files;
  struct list_head s_mounts;
  struct block_device *s_bdev;
  struct backing_dev_info *s_bdi;
  struct mtd_info *s_mtd;
  struct hlist_node s_instances;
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
  struct list_lru s_dentry_lru;
  struct list_lru s_inode_lru;
} ;
struct fiemap_extent_info {
  unsigned int fi_flags;
  unsigned int fi_extents_mapped;
  unsigned int fi_extents_max;
  struct fiemap_extent *fi_extents_start;
} ;
struct dir_context {
  int (*actor)(void *, const char *, int, loff_t , u64 , unsigned int);
  loff_t pos;
} ;
struct file_operations {
  struct module *owner;
  loff_t  (*llseek)(struct file *, loff_t , int);
  ssize_t  (*read)(struct file *, char *, size_t , loff_t *);
  ssize_t  (*write)(struct file *, const char *, size_t , loff_t *);
  ssize_t  (*aio_read)(struct kiocb *, const struct iovec *, unsigned long, loff_t );
  ssize_t  (*aio_write)(struct kiocb *, const struct iovec *, unsigned long, loff_t );
  int (*iterate)(struct file *, struct dir_context *);
  unsigned int (*poll)(struct file *, struct poll_table_struct *);
  long int (*unlocked_ioctl)(struct file *, unsigned int, unsigned long);
  long int (*compat_ioctl)(struct file *, unsigned int, unsigned long);
  int (*mmap)(struct file *, struct vm_area_struct *);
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
  int (*setlease)(struct file *, long, struct file_lock **);
  long int (*fallocate)(struct file *, int, loff_t , loff_t );
  int (*show_fdinfo)(struct seq_file *, struct file *);
} ;
struct inode_operations {
  struct dentry * (*lookup)(struct inode *, struct dentry *, unsigned int);
  void * (*follow_link)(struct dentry *, struct nameidata *);
  int (*permission)(struct inode *, int);
  struct posix_acl * (*get_acl)(struct inode *, int);
  int (*readlink)(struct dentry *, char *, int);
  void (*put_link)(struct dentry *, struct nameidata *, void *);
  int (*create)(struct inode *, struct dentry *, umode_t , bool );
  int (*link)(struct dentry *, struct inode *, struct dentry *);
  int (*unlink)(struct inode *, struct dentry *);
  int (*symlink)(struct inode *, struct dentry *, const char *);
  int (*mkdir)(struct inode *, struct dentry *, umode_t );
  int (*rmdir)(struct inode *, struct dentry *);
  int (*mknod)(struct inode *, struct dentry *, umode_t , dev_t );
  int (*rename)(struct inode *, struct dentry *, struct inode *, struct dentry *);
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
  int (*freeze_fs)(struct super_block *);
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
  int (*bdev_try_to_free_page)(struct super_block *, struct page *, gfp_t );
  long int (*nr_cached_objects)(struct super_block *, int);
  long int (*free_cached_objects)(struct super_block *, long, int);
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
struct return_instance ;
struct uprobe ;
struct uprobe_task {
  enum uprobe_task_state state;
  struct arch_uprobe_task autask;
  struct return_instance *return_instances;
  unsigned int depth;
  struct uprobe *active_uprobe;
  unsigned long xol_vaddr;
  unsigned long vaddr;
} ;
struct xol_area {
  wait_queue_head_t wq;
  atomic_t slot_count;
  unsigned long *bitmap;
  struct page *page;
  unsigned long vaddr;
} ;
struct uprobes_state {
  struct xol_area *xol_area;
} ;
union __anonunion_ldv_20187_152 {
  unsigned long index;
  void *freelist;
  bool pfmemalloc;
} ;
struct __anonstruct_ldv_20197_156 {
  unsigned short inuse;
  unsigned short objects;
  unsigned char frozen;
} ;
union __anonunion_ldv_20199_155 {
  atomic_t _mapcount;
  struct __anonstruct_ldv_20197_156 ldv_20197;
  int units;
} ;
struct __anonstruct_ldv_20201_154 {
  union __anonunion_ldv_20199_155 ldv_20199;
  atomic_t _count;
} ;
union __anonunion_ldv_20202_153 {
  unsigned long counters;
  struct __anonstruct_ldv_20201_154 ldv_20201;
} ;
struct __anonstruct_ldv_20203_151 {
  union __anonunion_ldv_20187_152 ldv_20187;
  union __anonunion_ldv_20202_153 ldv_20202;
} ;
struct __anonstruct_ldv_20210_158 {
  struct page *next;
  int pages;
  int pobjects;
} ;
struct slab ;
union __anonunion_ldv_20214_157 {
  struct list_head lru;
  struct __anonstruct_ldv_20210_158 ldv_20210;
  struct list_head list;
  struct slab *slab_page;
} ;
union __anonunion_ldv_20219_159 {
  unsigned long private;
  struct kmem_cache *slab_cache;
  struct page *first_page;
} ;
struct page {
  unsigned long flags;
  struct address_space *mapping;
  struct __anonstruct_ldv_20203_151 ldv_20203;
  union __anonunion_ldv_20214_157 ldv_20214;
  union __anonunion_ldv_20219_159 ldv_20219;
  unsigned long debug_flags;
} ;
struct page_frag {
  struct page *page;
  __u32 offset;
  __u32 size;
} ;
struct __anonstruct_linear_161 {
  struct rb_node rb;
  unsigned long rb_subtree_last;
} ;
union __anonunion_shared_160 {
  struct __anonstruct_linear_161 linear;
  struct list_head nonlinear;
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
  union __anonunion_shared_160 shared;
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
  atomic_long_t count[3U];
} ;
struct kioctx_table ;
struct linux_binfmt ;
struct mmu_notifier_mm ;
struct mm_struct {
  struct vm_area_struct *mmap;
  struct rb_root mm_rb;
  struct vm_area_struct *mmap_cache;
  unsigned long int (*get_unmapped_area)(struct file *, unsigned long, unsigned long, unsigned long, unsigned long);
  unsigned long mmap_base;
  unsigned long mmap_legacy_base;
  unsigned long task_size;
  unsigned long highest_vm_end;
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
  unsigned long pinned_vm;
  unsigned long shared_vm;
  unsigned long exec_vm;
  unsigned long stack_vm;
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
  unsigned long saved_auxv[44U];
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
  pgtable_t pmd_huge_pte;
  struct cpumask cpumask_allocation;
  unsigned long numa_next_scan;
  unsigned long numa_next_reset;
  unsigned long numa_scan_offset;
  int numa_scan_seq;
  int first_nid;
  struct uprobes_state uprobes_state;
} ;
typedef unsigned long cputime_t;
struct sem_undo_list ;
struct sysv_sem {
  struct sem_undo_list *undo_list;
} ;
struct __anonstruct_sigset_t_162 {
  unsigned long sig[1U];
} ;
typedef struct __anonstruct_sigset_t_162 sigset_t;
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
struct __anonstruct__kill_164 {
  __kernel_pid_t _pid;
  __kernel_uid32_t _uid;
} ;
struct __anonstruct__timer_165 {
  __kernel_timer_t _tid;
  int _overrun;
  char _pad[0U];
  sigval_t _sigval;
  int _sys_private;
} ;
struct __anonstruct__rt_166 {
  __kernel_pid_t _pid;
  __kernel_uid32_t _uid;
  sigval_t _sigval;
} ;
struct __anonstruct__sigchld_167 {
  __kernel_pid_t _pid;
  __kernel_uid32_t _uid;
  int _status;
  __kernel_clock_t _utime;
  __kernel_clock_t _stime;
} ;
struct __anonstruct__sigfault_168 {
  void *_addr;
  short _addr_lsb;
} ;
struct __anonstruct__sigpoll_169 {
  long _band;
  int _fd;
} ;
struct __anonstruct__sigsys_170 {
  void *_call_addr;
  int _syscall;
  unsigned int _arch;
} ;
union __anonunion__sifields_163 {
  int _pad[28U];
  struct __anonstruct__kill_164 _kill;
  struct __anonstruct__timer_165 _timer;
  struct __anonstruct__rt_166 _rt;
  struct __anonstruct__sigchld_167 _sigchld;
  struct __anonstruct__sigfault_168 _sigfault;
  struct __anonstruct__sigpoll_169 _sigpoll;
  struct __anonstruct__sigsys_170 _sigsys;
} ;
struct siginfo {
  int si_signo;
  int si_errno;
  int si_code;
  union __anonunion__sifields_163 _sifields;
} ;
typedef struct siginfo siginfo_t;
struct user_struct ;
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
struct seccomp_filter ;
struct seccomp {
  int mode;
  struct seccomp_filter *filter;
} ;
struct plist_head {
  struct list_head node_list;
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
  unsigned long backtrace[12U];
  unsigned int count;
  unsigned long time;
  unsigned long max;
} ;
struct nsproxy ;
typedef int32_t key_serial_t;
typedef uint32_t key_perm_t;
struct key ;
struct signal_struct ;
struct key_type ;
struct keyring_list ;
union __anonunion_ldv_21884_175 {
  struct list_head graveyard_link;
  struct rb_node serial_node;
} ;
struct key_user ;
union __anonunion_ldv_21893_176 {
  time_t expiry;
  time_t revoked_at;
} ;
union __anonunion_type_data_177 {
  struct list_head link;
  unsigned long x[2U];
  void *p[2U];
  int reject_error;
} ;
union __anonunion_payload_178 {
  unsigned long value;
  void *rcudata;
  void *data;
  struct keyring_list *subscriptions;
} ;
struct key {
  atomic_t usage;
  key_serial_t serial;
  union __anonunion_ldv_21884_175 ldv_21884;
  struct key_type *type;
  struct rw_semaphore sem;
  struct key_user *user;
  void *security;
  union __anonunion_ldv_21893_176 ldv_21893;
  time_t last_used_at;
  kuid_t uid;
  kgid_t gid;
  key_perm_t perm;
  unsigned short quotalen;
  unsigned short datalen;
  unsigned long flags;
  char *description;
  union __anonunion_type_data_177 type_data;
  union __anonunion_payload_178 payload;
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
struct futex_pi_state ;
struct robust_list_head ;
struct bio_list ;
struct fs_struct ;
struct perf_event_context ;
struct blk_plug ;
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
struct thread_group_cputimer {
  struct task_cputime cputime;
  int running;
  raw_spinlock_t lock;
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
  struct rw_semaphore group_rwsem;
  oom_flags_t oom_flags;
  short oom_score_adj;
  short oom_score_adj_min;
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
  kuid_t uid;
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
struct load_weight {
  unsigned long weight;
  unsigned long inv_weight;
} ;
struct sched_avg {
  u32 runnable_avg_sum;
  u32 runnable_avg_period;
  u64 last_runnable_update;
  s64 decay_count;
  unsigned long load_avg_contrib;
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
struct mem_cgroup ;
struct memcg_batch_info {
  int do_batch;
  struct mem_cgroup *memcg;
  unsigned long nr_pages;
  unsigned long memsw_nr_pages;
} ;
struct memcg_oom_info {
  unsigned char may_oom;
  unsigned char in_memcg_oom;
  unsigned char oom_locked;
  int wakeups;
  struct mem_cgroup *wait_on_memcg;
} ;
struct sched_class ;
struct css_set ;
struct compat_robust_list_head ;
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
  int on_rq;
  int prio;
  int static_prio;
  int normal_prio;
  unsigned int rt_priority;
  const struct sched_class *sched_class;
  struct sched_entity se;
  struct sched_rt_entity rt;
  struct task_group *sched_task_group;
  struct hlist_head preempt_notifiers;
  unsigned char fpu_counter;
  unsigned int policy;
  int nr_cpus_allowed;
  cpumask_t cpus_allowed;
  struct sched_info sched_info;
  struct list_head tasks;
  struct plist_node pushable_tasks;
  struct mm_struct *mm;
  struct mm_struct *active_mm;
  unsigned char brk_randomized;
  int exit_state;
  int exit_code;
  int exit_signal;
  int pdeath_signal;
  unsigned int jobctl;
  unsigned int personality;
  unsigned char did_exec;
  unsigned char in_execve;
  unsigned char in_iowait;
  unsigned char no_new_privs;
  unsigned char sched_reset_on_fork;
  unsigned char sched_contributes_to_load;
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
  struct pid_link pids[3U];
  struct list_head thread_group;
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
  struct timespec start_time;
  struct timespec real_start_time;
  unsigned long min_flt;
  unsigned long maj_flt;
  struct task_cputime cputime_expires;
  struct list_head cpu_timers[3U];
  const struct cred *real_cred;
  const struct cred *cred;
  char comm[16U];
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
  int numa_migrate_seq;
  unsigned int numa_scan_period;
  u64 node_stamp;
  struct callback_head numa_work;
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
  unsigned long trace;
  unsigned long trace_recursion;
  struct memcg_batch_info memcg_batch;
  unsigned int memcg_kmem_skip_account;
  struct memcg_oom_info memcg_oom;
  struct uprobe_task *utask;
  unsigned int sequential_io;
  unsigned int sequential_io_avg;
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
  int extralen;
  unsigned char *extra;
  struct usb_host_endpoint *endpoint;
  char *string;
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
  unsigned char sysfs_files_created;
  unsigned char ep_devs_created;
  unsigned char unregistering;
  unsigned char needs_remote_wakeup;
  unsigned char needs_altsetting0;
  unsigned char needs_binding;
  unsigned char reset_running;
  unsigned char resetting_device;
  struct device dev;
  struct device *usb_dev;
  atomic_t pm_usage_cnt;
  struct work_struct reset_ws;
} ;
struct usb_interface_cache {
  unsigned int num_altsetting;
  struct kref ref;
  struct usb_host_interface altsetting[0U];
} ;
struct usb_host_config {
  struct usb_config_descriptor desc;
  char *string;
  struct usb_interface_assoc_descriptor *intf_assoc[16U];
  struct usb_interface *interface[32U];
  struct usb_interface_cache *intf_cache[32U];
  unsigned char *extra;
  int extralen;
} ;
struct usb_host_bos {
  struct usb_bos_descriptor *desc;
  struct usb_ext_cap_descriptor *ext_cap;
  struct usb_ss_cap_descriptor *ss_cap;
  struct usb_ss_container_id_descriptor *ss_id;
} ;
struct usb_devmap {
  unsigned long devicemap[2U];
} ;
struct mon_bus ;
struct usb_bus {
  struct device *controller;
  int busnum;
  const char *bus_name;
  u8 uses_dma;
  u8 uses_pio_for_control;
  u8 otg_port;
  unsigned char is_b_host;
  unsigned char b_hnp_enable;
  unsigned char no_stop_on_short;
  unsigned char no_sg_constraint;
  unsigned int sg_tablesize;
  int devnum_next;
  struct usb_devmap devmap;
  struct usb_device *root_hub;
  struct usb_bus *hs_companion;
  struct list_head bus_list;
  int bandwidth_allocated;
  int bandwidth_int_reqs;
  int bandwidth_isoc_reqs;
  unsigned int resuming_ports;
  struct mon_bus *mon_bus;
  int monitored;
} ;
struct usb_tt ;
enum usb_device_removable {
  USB_DEVICE_REMOVABLE_UNKNOWN = 0,
  USB_DEVICE_REMOVABLE = 1,
  USB_DEVICE_FIXED = 2
} ;
struct usb2_lpm_parameters {
  unsigned int besl;
  int timeout;
} ;
struct usb3_lpm_parameters {
  unsigned int mel;
  unsigned int pel;
  unsigned int sel;
  int timeout;
} ;
struct usb_device {
  int devnum;
  char devpath[16U];
  u32 route;
  enum usb_device_state state;
  enum usb_device_speed speed;
  struct usb_tt *tt;
  int ttport;
  unsigned int toggle[2U];
  struct usb_device *parent;
  struct usb_bus *bus;
  struct usb_host_endpoint ep0;
  struct device dev;
  struct usb_device_descriptor descriptor;
  struct usb_host_bos *bos;
  struct usb_host_config *config;
  struct usb_host_config *actconfig;
  struct usb_host_endpoint *ep_in[16U];
  struct usb_host_endpoint *ep_out[16U];
  char **rawdescriptors;
  unsigned short bus_mA;
  u8 portnum;
  u8 level;
  unsigned char can_submit;
  unsigned char persist_enabled;
  unsigned char have_langid;
  unsigned char authorized;
  unsigned char authenticated;
  unsigned char wusb;
  unsigned char lpm_capable;
  unsigned char usb2_hw_lpm_capable;
  unsigned char usb2_hw_lpm_besl_capable;
  unsigned char usb2_hw_lpm_enabled;
  unsigned char usb3_lpm_enabled;
  int string_langid;
  char *product;
  char *manufacturer;
  char *serial;
  struct list_head filelist;
  int maxchild;
  u32 quirks;
  atomic_t urbnum;
  unsigned long active_duration;
  unsigned long connect_time;
  unsigned char do_remote_wakeup;
  unsigned char reset_resume;
  unsigned char port_is_suspended;
  struct wusb_dev *wusb_dev;
  int slot_id;
  enum usb_device_removable removable;
  struct usb2_lpm_parameters l1_params;
  struct usb3_lpm_parameters u1_params;
  struct usb3_lpm_parameters u2_params;
  unsigned int lpm_disable_count;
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
  int (*probe)(struct usb_interface *, const struct usb_device_id *);
  void (*disconnect)(struct usb_interface *);
  int (*unlocked_ioctl)(struct usb_interface *, unsigned int, void *);
  int (*suspend)(struct usb_interface *, pm_message_t );
  int (*resume)(struct usb_interface *);
  int (*reset_resume)(struct usb_interface *);
  int (*pre_reset)(struct usb_interface *);
  int (*post_reset)(struct usb_interface *);
  const struct usb_device_id *id_table;
  struct usb_dynids dynids;
  struct usbdrv_wrap drvwrap;
  unsigned char no_dynamic_id;
  unsigned char supports_autosuspend;
  unsigned char disable_hub_initiated_lpm;
  unsigned char soft_unbind;
} ;
struct usb_class_driver {
  char *name;
  char * (*devnode)(struct device *, umode_t *);
  const struct file_operations *fops;
  int minor_base;
} ;
typedef unsigned char cc_t;
typedef unsigned int speed_t;
typedef unsigned int tcflag_t;
struct ktermios {
  tcflag_t c_iflag;
  tcflag_t c_oflag;
  tcflag_t c_cflag;
  tcflag_t c_lflag;
  cc_t c_line;
  cc_t c_cc[19U];
  speed_t c_ispeed;
  speed_t c_ospeed;
} ;
struct winsize {
  unsigned short ws_row;
  unsigned short ws_col;
  unsigned short ws_xpixel;
  unsigned short ws_ypixel;
} ;
struct termiox {
  __u16 x_hflag;
  __u16 x_cflag;
  __u16 x_rflag[5U];
  __u16 x_sflag;
} ;
struct cdev {
  struct kobject kobj;
  struct module *owner;
  const struct file_operations *ops;
  struct list_head list;
  dev_t dev;
  unsigned int count;
} ;
struct tty_driver ;
struct serial_icounter_struct ;
struct tty_operations {
  struct tty_struct * (*lookup)(struct tty_driver *, struct inode *, int);
  int (*install)(struct tty_driver *, struct tty_struct *);
  void (*remove)(struct tty_driver *, struct tty_struct *);
  int (*open)(struct tty_struct *, struct file *);
  void (*close)(struct tty_struct *, struct file *);
  void (*shutdown)(struct tty_struct *);
  void (*cleanup)(struct tty_struct *);
  int (*write)(struct tty_struct *, const unsigned char *, int);
  int (*put_char)(struct tty_struct *, unsigned char);
  void (*flush_chars)(struct tty_struct *);
  int (*write_room)(struct tty_struct *);
  int (*chars_in_buffer)(struct tty_struct *);
  int (*ioctl)(struct tty_struct *, unsigned int, unsigned long);
  long int (*compat_ioctl)(struct tty_struct *, unsigned int, unsigned long);
  void (*set_termios)(struct tty_struct *, struct ktermios *);
  void (*throttle)(struct tty_struct *);
  void (*unthrottle)(struct tty_struct *);
  void (*stop)(struct tty_struct *);
  void (*start)(struct tty_struct *);
  void (*hangup)(struct tty_struct *);
  int (*break_ctl)(struct tty_struct *, int);
  void (*flush_buffer)(struct tty_struct *);
  void (*set_ldisc)(struct tty_struct *);
  void (*wait_until_sent)(struct tty_struct *, int);
  void (*send_xchar)(struct tty_struct *, char);
  int (*tiocmget)(struct tty_struct *);
  int (*tiocmset)(struct tty_struct *, unsigned int, unsigned int);
  int (*resize)(struct tty_struct *, struct winsize *);
  int (*set_termiox)(struct tty_struct *, struct termiox *);
  int (*get_icount)(struct tty_struct *, struct serial_icounter_struct *);
  int (*poll_init)(struct tty_driver *, int, char *);
  int (*poll_get_char)(struct tty_driver *, int);
  void (*poll_put_char)(struct tty_driver *, int, char);
  const struct file_operations *proc_fops;
} ;
struct tty_port ;
struct tty_driver {
  int magic;
  struct kref kref;
  struct cdev *cdevs;
  struct module *owner;
  const char *driver_name;
  const char *name;
  int name_base;
  int major;
  int minor_start;
  unsigned int num;
  short type;
  short subtype;
  struct ktermios init_termios;
  unsigned long flags;
  struct proc_dir_entry *proc_entry;
  struct tty_driver *other;
  struct tty_struct **ttys;
  struct tty_port **ports;
  struct ktermios **termios;
  void *driver_state;
  const struct tty_operations *ops;
  struct list_head tty_drivers;
} ;
struct ld_semaphore {
  long count;
  raw_spinlock_t wait_lock;
  unsigned int wait_readers;
  struct list_head read_wait;
  struct list_head write_wait;
  struct lockdep_map dep_map;
} ;
struct tty_ldisc_ops {
  int magic;
  char *name;
  int num;
  int flags;
  int (*open)(struct tty_struct *);
  void (*close)(struct tty_struct *);
  void (*flush_buffer)(struct tty_struct *);
  ssize_t  (*chars_in_buffer)(struct tty_struct *);
  ssize_t  (*read)(struct tty_struct *, struct file *, unsigned char *, size_t );
  ssize_t  (*write)(struct tty_struct *, struct file *, const unsigned char *, size_t );
  int (*ioctl)(struct tty_struct *, struct file *, unsigned int, unsigned long);
  long int (*compat_ioctl)(struct tty_struct *, struct file *, unsigned int, unsigned long);
  void (*set_termios)(struct tty_struct *, struct ktermios *);
  unsigned int (*poll)(struct tty_struct *, struct file *, struct poll_table_struct *);
  int (*hangup)(struct tty_struct *);
  void (*receive_buf)(struct tty_struct *, const unsigned char *, char *, int);
  void (*write_wakeup)(struct tty_struct *);
  void (*dcd_change)(struct tty_struct *, unsigned int);
  void (*fasync)(struct tty_struct *, int);
  int (*receive_buf2)(struct tty_struct *, const unsigned char *, char *, int);
  struct module *owner;
  int refcount;
} ;
struct tty_ldisc {
  struct tty_ldisc_ops *ops;
  struct tty_struct *tty;
} ;
union __anonunion_ldv_24659_180 {
  struct tty_buffer *next;
  struct llist_node free;
} ;
struct tty_buffer {
  union __anonunion_ldv_24659_180 ldv_24659;
  int used;
  int size;
  int commit;
  int read;
  unsigned long data[0U];
} ;
struct tty_bufhead {
  struct tty_buffer *head;
  struct work_struct work;
  struct mutex lock;
  atomic_t priority;
  struct tty_buffer sentinel;
  struct llist_head free;
  atomic_t memory_used;
  struct tty_buffer *tail;
} ;
struct tty_port_operations {
  int (*carrier_raised)(struct tty_port *);
  void (*dtr_rts)(struct tty_port *, int);
  void (*shutdown)(struct tty_port *);
  void (*drop)(struct tty_port *);
  int (*activate)(struct tty_port *, struct tty_struct *);
  void (*destruct)(struct tty_port *);
} ;
struct tty_port {
  struct tty_bufhead buf;
  struct tty_struct *tty;
  struct tty_struct *itty;
  const struct tty_port_operations *ops;
  spinlock_t lock;
  int blocked_open;
  int count;
  wait_queue_head_t open_wait;
  wait_queue_head_t close_wait;
  wait_queue_head_t delta_msr_wait;
  unsigned long flags;
  unsigned char console;
  unsigned char low_latency;
  struct mutex mutex;
  struct mutex buf_mutex;
  unsigned char *xmit_buf;
  unsigned int close_delay;
  unsigned int closing_wait;
  int drain_delay;
  struct kref kref;
} ;
struct tty_struct {
  int magic;
  struct kref kref;
  struct device *dev;
  struct tty_driver *driver;
  const struct tty_operations *ops;
  int index;
  struct ld_semaphore ldisc_sem;
  struct tty_ldisc *ldisc;
  struct mutex atomic_write_lock;
  struct mutex legacy_mutex;
  struct mutex throttle_mutex;
  struct rw_semaphore termios_rwsem;
  struct mutex winsize_mutex;
  spinlock_t ctrl_lock;
  struct ktermios termios;
  struct ktermios termios_locked;
  struct termiox *termiox;
  char name[64U];
  struct pid *pgrp;
  struct pid *session;
  unsigned long flags;
  int count;
  struct winsize winsize;
  unsigned char stopped;
  unsigned char hw_stopped;
  unsigned char flow_stopped;
  unsigned char packet;
  unsigned char ctrl_status;
  unsigned int receive_room;
  int flow_change;
  struct tty_struct *link;
  struct fasync_struct *fasync;
  int alt_speed;
  wait_queue_head_t write_wait;
  wait_queue_head_t read_wait;
  struct work_struct hangup_work;
  void *disc_data;
  void *driver_data;
  struct list_head tty_files;
  unsigned char closing;
  unsigned char *write_buf;
  int write_cnt;
  struct work_struct SAK_work;
  struct tty_port *port;
} ;
struct kmem_cache_cpu {
  void **freelist;
  unsigned long tid;
  struct page *page;
  struct page *partial;
  unsigned int stat[26U];
} ;
struct kmem_cache_order_objects {
  unsigned long x;
} ;
struct memcg_cache_params ;
struct kmem_cache_node ;
struct kmem_cache {
  struct kmem_cache_cpu *cpu_slab;
  unsigned long flags;
  unsigned long min_partial;
  int size;
  int object_size;
  int offset;
  int cpu_partial;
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
  struct memcg_cache_params *memcg_params;
  int max_attr_size;
  int remote_node_defrag_ratio;
  struct kmem_cache_node *node[1024U];
} ;
struct __anonstruct_ldv_25401_182 {
  struct mem_cgroup *memcg;
  struct list_head list;
  struct kmem_cache *root_cache;
  bool dead;
  atomic_t nr_pages;
  struct work_struct destroy;
} ;
union __anonunion_ldv_25402_181 {
  struct kmem_cache *memcg_caches[0U];
  struct __anonstruct_ldv_25401_182 ldv_25401;
} ;
struct memcg_cache_params {
  bool is_root_cache;
  union __anonunion_ldv_25402_181 ldv_25402;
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
struct kernel_param ;
struct kernel_param_ops {
  unsigned int flags;
  int (*set)(const char *, const struct kernel_param *);
  int (*get)(char *, const struct kernel_param *);
  void (*free)(void *);
} ;
struct kparam_string ;
struct kparam_array ;
union __anonunion_ldv_25918_187 {
  void *arg;
  const struct kparam_string *str;
  const struct kparam_array *arr;
} ;
struct kernel_param {
  const char *name;
  const struct kernel_param_ops *ops;
  u16 perm;
  s16 level;
  union __anonunion_ldv_25918_187 ldv_25918;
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
struct tracepoint ;
struct tracepoint_func {
  void *func;
  void *data;
} ;
struct tracepoint {
  const char *name;
  struct static_key key;
  void (*regfunc)();
  void (*unregfunc)();
  struct tracepoint_func *funcs;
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
enum module_state {
  MODULE_STATE_LIVE = 0,
  MODULE_STATE_COMING = 1,
  MODULE_STATE_GOING = 2,
  MODULE_STATE_UNFORMED = 3
} ;
struct module_ref {
  unsigned long incs;
  unsigned long decs;
} ;
struct module_sect_attrs ;
struct module_notes_attrs ;
struct ftrace_event_call ;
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
  struct list_head source_list;
  struct list_head target_list;
  struct task_struct *waiter;
  void (*exit)();
  struct module_ref *refptr;
  ctor_fn_t  (**ctors)();
  unsigned int num_ctors;
} ;
struct usb_idmouse {
  struct usb_device *udev;
  struct usb_interface *interface;
  unsigned char *bulk_in_buffer;
  size_t bulk_in_size;
  size_t orig_bi_size;
  __u8 bulk_in_endpointAddr;
  int open;
  int present;
  struct mutex lock;
} ;
typedef int ldv_func_ret_type;
struct urb ;
long int ldv__builtin_expect(long exp, long c);
void * __memcpy(void *, const void *, size_t );
void * memset(void *, int, size_t );
int usb_endpoint_dir_in(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_xfer_bulk(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_is_bulk_in(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_maxp(const struct usb_endpoint_descriptor *epd);
extern struct module __this_module;
int variable_test_bit(long nr, const volatile unsigned long *addr);
int __dynamic_dev_dbg(struct _ddebug *, const struct device *, const char *, ...);
void __bad_percpu_size();
extern struct task_struct *current_task;
struct task_struct * get_current();
int test_ti_thread_flag(struct thread_info *ti, int flag);
void __mutex_init(struct mutex *, const char *, struct lock_class_key *);
void mutex_lock_nested(struct mutex *, unsigned int);
void mutex_unlock(struct mutex *);
int dev_err(const struct device *, const char *, ...);
int _dev_info(const struct device *, const char *, ...);
unsigned int iminor(const struct inode *inode);
loff_t  default_llseek(struct file *, loff_t , int);
ssize_t  simple_read_from_buffer(void *, size_t , loff_t *, const void *, size_t );
int test_tsk_thread_flag(struct task_struct *tsk, int flag);
int signal_pending(struct task_struct *p);
void * ldv_usb_get_intfdata_2(struct usb_interface *intf);
void ldv_usb_set_intfdata_5(struct usb_interface *intf, void *data);
struct usb_device * interface_to_usbdev(struct usb_interface *intf);
int ldv_usb_autopm_get_interface_3(struct usb_interface *ldv_func_arg1);
void ldv_usb_autopm_put_interface_4(struct usb_interface *ldv_func_arg1);
struct usb_interface * usb_find_interface(struct usb_driver *, int);
int usb_register_driver(struct usb_driver *, struct module *, const char *);
int ldv_usb_register_driver_9(struct usb_driver *ldv_func_arg1, struct module *ldv_func_arg2, const char *ldv_func_arg3);
void usb_deregister(struct usb_driver *);
void ldv_usb_deregister_10(struct usb_driver *arg);
int usb_register_dev(struct usb_interface *, struct usb_class_driver *);
void usb_deregister_dev(struct usb_interface *, struct usb_class_driver *);
int usb_control_msg(struct usb_device *, unsigned int, __u8 , __u8 , __u16 , __u16 , void *, __u16 , int);
int usb_bulk_msg(struct usb_device *, unsigned int, void *, int, int *, int);
unsigned int __create_pipe(struct usb_device *dev, unsigned int endpoint);
struct usb_device * ldv_interface_to_usbdev();
int ldv_get_interface(struct usb_interface *intf);
void ldv_put_interface();
void * ldv_usb_get_intfdata();
void ldv_usb_set_intfdata(void *data);
void kfree(const void *);
void * __kmalloc(size_t , gfp_t );
void * kmalloc(size_t size, gfp_t flags);
void * kzalloc(size_t size, gfp_t flags);
void * malloc(size_t size);
void * calloc(size_t nmemb, size_t size);
int __VERIFIER_nondet_int();
size_t  __VERIFIER_nondet_size_t();
loff_t  __VERIFIER_nondet_loff_t();
unsigned long int __VERIFIER_nondet_ulong();
void * __VERIFIER_nondet_pointer();
void __VERIFIER_assume(int expression);
void * ldv_malloc(size_t size);
void * ldv_zalloc(size_t size);
int ldv_undef_int();
void * ldv_undef_ptr();
unsigned long int ldv_undef_ulong();
void ldv_error();
void ldv_stop();
void ldv__builtin_trap();
int LDV_IN_INTERRUPT = 1;
int ldv_state_variable_2 = 0;
struct usb_interface *idmouse_driver_group1 = 0;
int ref_cnt = 0;
int ldv_state_variable_1 = 0;
struct file *idmouse_fops_group2 = 0;
int usb_counter = 0;
struct inode *idmouse_fops_group1 = 0;
int ldv_state_variable_0 = 0;
void ldv_usb_driver_1();
void ldv_file_operations_2();
const struct usb_device_id idmouse_table[3U] = { { 3U, 1665U, 5U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0UL }, { 3U, 1665U, 16U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0U, 0UL } };
const struct usb_device_id __mod_usb_device_table = {  };
struct mutex open_disc_mutex = { { 1 }, { { { { { 0U } }, 3735899821U, 4294967295U, (void *)-1, { 0, { 0, 0 }, "open_disc_mutex.wait_lock", 0, 0UL } } } }, { &(open_disc_mutex.wait_list), &(open_disc_mutex.wait_list) }, 0, 0, (void *)(&open_disc_mutex), { 0, { 0, 0 }, "open_disc_mutex", 0, 0UL } };
ssize_t  idmouse_read(struct file *file, char *buffer, size_t count, loff_t *ppos);
int idmouse_open(struct inode *inode, struct file *file);
int idmouse_release(struct inode *inode, struct file *file);
int idmouse_probe(struct usb_interface *interface, const struct usb_device_id *id);
void idmouse_disconnect(struct usb_interface *interface);
int idmouse_suspend(struct usb_interface *intf, pm_message_t message);
int idmouse_resume(struct usb_interface *intf);
const struct file_operations idmouse_fops = { &__this_module, &default_llseek, &idmouse_read, 0, 0, 0, 0, 0, 0, 0, 0, &idmouse_open, 0, &idmouse_release, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
struct usb_class_driver idmouse_class = { (char *)"idmouse%d", 0, &idmouse_fops, 132 };
struct usb_driver idmouse_driver = { "idmouse", &idmouse_probe, &idmouse_disconnect, 0, &idmouse_suspend, &idmouse_resume, &idmouse_resume, 0, 0, (const struct usb_device_id *)(&idmouse_table), { { { { { { 0U } }, 0U, 0U, 0, { 0, { 0, 0 }, 0, 0, 0UL } } } }, { 0, 0 } }, { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 0 }, 0U, 1U, 0U, 0U };
int idmouse_create_image(struct usb_idmouse *dev);
void idmouse_delete(struct usb_idmouse *dev);
int idmouse_driver_init();
void idmouse_driver_exit();
int ldv_retval_2 = 0;
int ldv_retval_0 = 0;
int ldv_retval_5 = 0;
int ldv_retval_4 = 0;
void ldv_initialize();
int ldv_retval_1 = 0;
void ldv_check_final_state();
int ldv_retval_3 = 0;
int main();
void ldv_stop___0();
int INTERF_STATE = 0;
int SERIAL_STATE = 0;
void *usb_intfdata = 0;
struct urb *usb_urb = 0;
struct usb_device *usb_dev = 0;
int dev_counter = 0;
int completeFnIntCounter = 0;
int completeFnBulkCounter = 0;
void (*completeFnInt)(struct urb *) = 0;
void (*completeFnBulk)(struct urb *) = 0;
void ldv_usb_put_intf();
struct urb * ldv_alloc_urb();
void ldv_free_urb(struct urb *urb);
void ldv_fill_int_urb(struct urb *urb, void (*complete_fn)(struct urb *));
void ldv_fill_bulk_urb(struct urb *urb, void (*complete_fn)(struct urb *));
int ldv_submit_urb(struct urb *urb);
struct usb_device * ldv_get_dev(struct usb_device *data);
void ldv_put_dev(struct usb_device *data);
int ldv_serial_register();
void ldv_serial_deregister();
extern void __VERIFIER_error(void);
int main_0();
void * ldv_zalloc_1(size_t size);
void * ldv_zalloc_2(size_t size);
void * ldv_zalloc_3(size_t size);
int idmouse_open_4(struct inode *inode, struct file *file);
unsigned int iminor_5(const struct inode *inode);
void * ldv_usb_get_intfdata_2_6(struct usb_interface *intf);
void * ldv_usb_get_intfdata_7();
int ldv_usb_autopm_get_interface_3_8(struct usb_interface *ldv_func_arg1);
int ldv_get_interface_9(struct usb_interface *intf);
int ldv_undef_int_10();
ssize_t  idmouse_read_11(struct file *file, char *buffer, size_t count, loff_t *ppos);
int idmouse_release_12(struct inode *inode, struct file *file);
void idmouse_delete_13(struct usb_idmouse *dev);
int idmouse_driver_init_14();
int ldv_usb_register_driver_9_15(struct usb_driver *ldv_func_arg1, struct module *ldv_func_arg2, const char *ldv_func_arg3);
void ldv_usb_driver_1_16();
void * ldv_zalloc_17(size_t size);
void ldv_file_operations_2_18();
void * ldv_zalloc_19(size_t size);
void * ldv_zalloc_20(size_t size);
int idmouse_resume_21(struct usb_interface *intf);
int idmouse_suspend_22(struct usb_interface *intf, pm_message_t message);
void idmouse_disconnect_23(struct usb_interface *interface);
void * ldv_usb_get_intfdata_2_24(struct usb_interface *intf);
void * ldv_usb_get_intfdata_25();
void ldv_usb_set_intfdata_5_26(struct usb_interface *intf, void *data);
void ldv_usb_set_intfdata_27(void *data);
void idmouse_delete_28(struct usb_idmouse *dev);
void idmouse_disconnect_29(struct usb_interface *interface);
void * ldv_usb_get_intfdata_2_30(struct usb_interface *intf);
void * ldv_usb_get_intfdata_31();
void ldv_usb_set_intfdata_5_32(struct usb_interface *intf, void *data);
void ldv_usb_set_intfdata_33(void *data);
void idmouse_delete_34(struct usb_idmouse *dev);
int idmouse_resume_35(struct usb_interface *intf);
int idmouse_probe_36(struct usb_interface *interface, const struct usb_device_id *id);
struct usb_device * interface_to_usbdev_37(struct usb_interface *intf);
struct usb_device * ldv_interface_to_usbdev_38();
void * ldv_undef_ptr_39();
void * kzalloc_40(size_t size, gfp_t flags);
void * kmalloc_41(size_t size, gfp_t flags);
int usb_endpoint_is_bulk_in_42(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_xfer_bulk_43(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_dir_in_44(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_maxp_45(const struct usb_endpoint_descriptor *epd);
void * kmalloc_46(size_t size, gfp_t flags);
void ldv_usb_set_intfdata_5_47(struct usb_interface *intf, void *data);
void ldv_usb_set_intfdata_48(void *data);
void ldv_usb_set_intfdata_5_49(struct usb_interface *intf, void *data);
void ldv_usb_set_intfdata_50(void *data);
void idmouse_delete_51(struct usb_idmouse *dev);
void idmouse_delete_52(struct usb_idmouse *dev);
void idmouse_delete_53(struct usb_idmouse *dev);
int idmouse_open_54(struct inode *inode, struct file *file);
unsigned int iminor_55(const struct inode *inode);
void * ldv_usb_get_intfdata_2_56(struct usb_interface *intf);
void * ldv_usb_get_intfdata_57();
int ldv_usb_autopm_get_interface_3_58(struct usb_interface *ldv_func_arg1);
int ldv_get_interface_59(struct usb_interface *intf);
int ldv_undef_int_60();
ssize_t  idmouse_read_61(struct file *file, char *buffer, size_t count, loff_t *ppos);
int idmouse_release_62(struct inode *inode, struct file *file);
void idmouse_delete_63(struct usb_idmouse *dev);
int idmouse_driver_init_64();
int ldv_usb_register_driver_9_65(struct usb_driver *ldv_func_arg1, struct module *ldv_func_arg2, const char *ldv_func_arg3);
void ldv_usb_driver_1_66();
void * ldv_zalloc_67(size_t size);
void ldv_file_operations_2_68();
void * ldv_zalloc_69(size_t size);
void * ldv_zalloc_70(size_t size);
int idmouse_resume_71(struct usb_interface *intf);
int idmouse_suspend_72(struct usb_interface *intf, pm_message_t message);
void idmouse_disconnect_73(struct usb_interface *interface);
void * ldv_usb_get_intfdata_2_74(struct usb_interface *intf);
void * ldv_usb_get_intfdata_75();
void ldv_usb_set_intfdata_5_76(struct usb_interface *intf, void *data);
void ldv_usb_set_intfdata_77(void *data);
void idmouse_delete_78(struct usb_idmouse *dev);
void idmouse_disconnect_79(struct usb_interface *interface);
void * ldv_usb_get_intfdata_2_80(struct usb_interface *intf);
void * ldv_usb_get_intfdata_81();
void ldv_usb_set_intfdata_5_82(struct usb_interface *intf, void *data);
void ldv_usb_set_intfdata_83(void *data);
void idmouse_delete_84(struct usb_idmouse *dev);
int idmouse_resume_85(struct usb_interface *intf);
int idmouse_probe_86(struct usb_interface *interface, const struct usb_device_id *id);
struct usb_device * interface_to_usbdev_87(struct usb_interface *intf);
struct usb_device * ldv_interface_to_usbdev_88();
void * ldv_undef_ptr_89();
void * kzalloc_90(size_t size, gfp_t flags);
void * kmalloc_91(size_t size, gfp_t flags);
int usb_endpoint_is_bulk_in_92(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_xfer_bulk_93(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_dir_in_94(const struct usb_endpoint_descriptor *epd);
int usb_endpoint_maxp_95(const struct usb_endpoint_descriptor *epd);
void * kmalloc_96(size_t size, gfp_t flags);
void ldv_usb_set_intfdata_5_97(struct usb_interface *intf, void *data);
void ldv_usb_set_intfdata_98(void *data);
void ldv_usb_set_intfdata_5_99(struct usb_interface *intf, void *data);
void ldv_usb_set_intfdata_100(void *data);
void idmouse_delete_101(struct usb_idmouse *dev);
void idmouse_delete_102(struct usb_idmouse *dev);
void idmouse_delete_103(struct usb_idmouse *dev);
int idmouse_open_104(struct inode *inode, struct file *file);
unsigned int iminor_105(const struct inode *inode);
void * ldv_usb_get_intfdata_2_106(struct usb_interface *intf);
void * ldv_usb_get_intfdata_107();
int ldv_usb_autopm_get_interface_3_108(struct usb_interface *ldv_func_arg1);
int ldv_get_interface_109(struct usb_interface *intf);
int ldv_undef_int_110();
int idmouse_create_image_111(struct usb_idmouse *dev);
unsigned int __create_pipe_112(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_113(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_114(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_115(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_116(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_117(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_118(struct usb_device *dev, unsigned int endpoint);
struct task_struct * get_current_119();
int signal_pending_120(struct task_struct *p);
int test_tsk_thread_flag_121(struct task_struct *tsk, int flag);
int test_ti_thread_flag_122(struct thread_info *ti, int flag);
int variable_test_bit_123(long nr, const volatile unsigned long *addr);
long int ldv__builtin_expect_124(long exp, long c);
unsigned int __create_pipe_125(struct usb_device *dev, unsigned int endpoint);
long int ldv__builtin_expect_126(long exp, long c);
void ldv_usb_autopm_put_interface_4_127(struct usb_interface *ldv_func_arg1);
void ldv_put_interface_128();
int idmouse_open_129(struct inode *inode, struct file *file);
unsigned int iminor_130(const struct inode *inode);
void * ldv_usb_get_intfdata_2_131(struct usb_interface *intf);
void * ldv_usb_get_intfdata_132();
int ldv_usb_autopm_get_interface_3_133(struct usb_interface *ldv_func_arg1);
int ldv_get_interface_134(struct usb_interface *intf);
int ldv_undef_int_135();
int idmouse_create_image_136(struct usb_idmouse *dev);
unsigned int __create_pipe_137(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_138(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_139(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_140(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_141(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_142(struct usb_device *dev, unsigned int endpoint);
unsigned int __create_pipe_143(struct usb_device *dev, unsigned int endpoint);
struct task_struct * get_current_144();
int signal_pending_145(struct task_struct *p);
int test_tsk_thread_flag_146(struct task_struct *tsk, int flag);
int test_ti_thread_flag_147(struct thread_info *ti, int flag);
int variable_test_bit_148(long nr, const volatile unsigned long *addr);
long int ldv__builtin_expect_149(long exp, long c);
unsigned int __create_pipe_150(struct usb_device *dev, unsigned int endpoint);
long int ldv__builtin_expect_151(long exp, long c);
void ldv_usb_autopm_put_interface_4_152(struct usb_interface *ldv_func_arg1);
void ldv_put_interface_153();
void ldv_error_154();
int main_0() {
  struct usb_device_id *ldvarg1;
  void *tmp;
  struct pm_message ldvarg0;
  loff_t *ldvarg4;
  void *tmp___0;
  long long ldvarg3;
  long long tmp___1;
  unsigned long ldvarg5;
  unsigned long tmp___2;
  int ldvarg2;
  int tmp___3;
  char *ldvarg6;
  void *tmp___4;
  int tmp___5;
  int tmp___6;
  int tmp___7;
  int tmp___8;
  tmp = ldv_zalloc_1(32UL);
  ldvarg1 = (struct usb_device_id *)tmp;
  tmp___0 = ldv_zalloc_2(8UL);
  ldvarg4 = (loff_t *)tmp___0;
  tmp___1 = __VERIFIER_nondet_loff_t();
  ldvarg3 = tmp___1;
  tmp___2 = __VERIFIER_nondet_size_t();
  ldvarg5 = tmp___2;
  tmp___3 = __VERIFIER_nondet_int();
  ldvarg2 = tmp___3;
  tmp___4 = ldv_zalloc_3(1UL);
  ldvarg6 = (char *)tmp___4;
  ldv_initialize();
  memset((void *)(&ldvarg0), 0, 4UL);
  ldv_state_variable_1 = 0;
  ref_cnt = 0;
  ldv_state_variable_0 = 1;
  ldv_state_variable_2 = 0;
  tmp___5 = __VERIFIER_nondet_int();
  if (tmp___5 == 0) {
    __CPROVER_assume(tmp___5 == 0);
    if (ldv_state_variable_1 != 0) {
      __CPROVER_assume(ldv_state_variable_1 != 0);
      tmp___6 = __VERIFIER_nondet_int();
      if (tmp___6 == 0) {
        __CPROVER_assume(tmp___6 == 0);
        if (ldv_state_variable_1 == 1) {
          __CPROVER_assume(ldv_state_variable_1 == 1);
          ldv_retval_3 = idmouse_probe_36(idmouse_driver_group1, (const struct usb_device_id *)ldvarg1);
          if (ldv_retval_3 == 0) {
            __CPROVER_assume(ldv_retval_3 == 0);
            ldv_state_variable_1 = 2;
            ref_cnt = ref_cnt + 1;
            goto label_4146;
          }

          else if (!(ldv_retval_3 == 0)) {
            __CPROVER_assume(!(ldv_retval_3 == 0));
            goto label_4146;
          }

          label_4146: ;
          goto label_4148;
        }

        else if (!(ldv_state_variable_1 == 1)) {
          __CPROVER_assume(!(ldv_state_variable_1 == 1));
          goto label_4148;
        }

        label_4148: ;
        goto label_4150;
      }

      else if (!(tmp___6 == 0)) {
        __CPROVER_assume(!(tmp___6 == 0));
        if (tmp___6 == 1) {
          __CPROVER_assume(tmp___6 == 1);
          if (ldv_state_variable_1 == 3) {
            __CPROVER_assume(ldv_state_variable_1 == 3);
            ldv_retval_2 = idmouse_resume_35(idmouse_driver_group1);
            if (ldv_retval_2 == 0) {
              __CPROVER_assume(ldv_retval_2 == 0);
              ldv_state_variable_1 = 2;
              goto label_3997;
            }

            else if (!(ldv_retval_2 == 0)) {
              __CPROVER_assume(!(ldv_retval_2 == 0));
              goto label_3997;
            }

            label_3997: ;
            goto label_3999;
          }

          else if (!(ldv_state_variable_1 == 3)) {
            __CPROVER_assume(!(ldv_state_variable_1 == 3));
            goto label_3999;
          }

          label_3999: ;
          goto label_4150;
        }

        else if (!(tmp___6 == 1)) {
          __CPROVER_assume(!(tmp___6 == 1));
          if (tmp___6 == 2) {
            __CPROVER_assume(tmp___6 == 2);
            if (ldv_state_variable_1 == 3) {
              __CPROVER_assume(ldv_state_variable_1 == 3);
              if (usb_counter == 0) {
                __CPROVER_assume(usb_counter == 0);
                idmouse_disconnect_23(idmouse_driver_group1);
                ldv_state_variable_1 = 1;
                ref_cnt = ref_cnt - 1;
                goto label_3939;
              }

              else if (!(usb_counter == 0)) {
                __CPROVER_assume(!(usb_counter == 0));
                goto label_3901;
                label_3901: ;
                goto label_3939;
              }

            }

            else if (!(ldv_state_variable_1 == 3)) {
              __CPROVER_assume(!(ldv_state_variable_1 == 3));
              goto label_3901;
            }

            label_3939: ;
            if (ldv_state_variable_1 == 2) {
              __CPROVER_assume(ldv_state_variable_1 == 2);
              if (usb_counter == 0) {
                __CPROVER_assume(usb_counter == 0);
                idmouse_disconnect_29(idmouse_driver_group1);
                ldv_state_variable_1 = 1;
                ref_cnt = ref_cnt - 1;
                goto label_3982;
              }

              else if (!(usb_counter == 0)) {
                __CPROVER_assume(!(usb_counter == 0));
                goto label_3944;
                label_3944: ;
                goto label_3982;
              }

            }

            else if (!(ldv_state_variable_1 == 2)) {
              __CPROVER_assume(!(ldv_state_variable_1 == 2));
              goto label_3944;
            }

            label_3982: ;
            goto label_4150;
          }

          else if (!(tmp___6 == 2)) {
            __CPROVER_assume(!(tmp___6 == 2));
            if (tmp___6 == 3) {
              __CPROVER_assume(tmp___6 == 3);
              if (ldv_state_variable_1 == 2) {
                __CPROVER_assume(ldv_state_variable_1 == 2);
                ldv_retval_1 = idmouse_suspend_22(idmouse_driver_group1, ldvarg0);
                if (ldv_retval_1 == 0) {
                  __CPROVER_assume(ldv_retval_1 == 0);
                  ldv_state_variable_1 = 3;
                  goto label_3892;
                }

                else if (!(ldv_retval_1 == 0)) {
                  __CPROVER_assume(!(ldv_retval_1 == 0));
                  goto label_3892;
                }

                label_3892: ;
                goto label_3894;
              }

              else if (!(ldv_state_variable_1 == 2)) {
                __CPROVER_assume(!(ldv_state_variable_1 == 2));
                goto label_3894;
              }

              label_3894: ;
              goto label_4150;
            }

            else if (!(tmp___6 == 3)) {
              __CPROVER_assume(!(tmp___6 == 3));
              __CPROVER_assume(tmp___6 == 4);
              if (ldv_state_variable_1 == 3) {
                __CPROVER_assume(ldv_state_variable_1 == 3);
                ldv_retval_0 = idmouse_resume_21(idmouse_driver_group1);
                if (ldv_retval_0 == 0) {
                  __CPROVER_assume(ldv_retval_0 == 0);
                  ldv_state_variable_1 = 2;
                  goto label_3876;
                }

                else if (!(ldv_retval_0 == 0)) {
                  __CPROVER_assume(!(ldv_retval_0 == 0));
                  goto label_3876;
                }

                label_3876: ;
                goto label_3878;
              }

              else if (!(ldv_state_variable_1 == 3)) {
                __CPROVER_assume(!(ldv_state_variable_1 == 3));
                goto label_3878;
              }

              label_3878: ;
              goto label_4150;
            }

          }

        }

      }

      label_4150: ;
      goto label_4152;
    }

    else if (!(ldv_state_variable_1 != 0)) {
      __CPROVER_assume(!(ldv_state_variable_1 != 0));
      goto label_4152;
    }

    label_4152: ;
    goto label_4154;
  }

  else if (!(tmp___5 == 0)) {
    __CPROVER_assume(!(tmp___5 == 0));
    if (tmp___5 == 1) {
      __CPROVER_assume(tmp___5 == 1);
      if (ldv_state_variable_0 != 0) {
        __CPROVER_assume(ldv_state_variable_0 != 0);
        tmp___7 = __VERIFIER_nondet_int();
        if (tmp___7 == 0) {
          __CPROVER_assume(tmp___7 == 0);
          if (ldv_state_variable_0 == 3) {
            __CPROVER_assume(ldv_state_variable_0 == 3);
            __CPROVER_assume(!(ref_cnt == 0));
            goto label_3786;
          }

          else if (!(ldv_state_variable_0 == 3)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 3));
            goto label_3786;
          }

          label_3786: ;
          goto label_3789;
        }

        else if (!(tmp___7 == 0)) {
          __CPROVER_assume(!(tmp___7 == 0));
          __CPROVER_assume(tmp___7 == 1);
          if (ldv_state_variable_0 == 1) {
            __CPROVER_assume(ldv_state_variable_0 == 1);
            ldv_retval_4 = idmouse_driver_init_14();
            if (ldv_retval_4 == 0) {
              __CPROVER_assume(ldv_retval_4 == 0);
              ldv_state_variable_0 = 3;
              ldv_state_variable_2 = 1;
              ldv_file_operations_2_18();
              goto label_3773;
            }

            else if (!(ldv_retval_4 == 0)) {
              __CPROVER_assume(!(ldv_retval_4 == 0));
              goto label_3773;
            }

            label_3773: ;
            __CPROVER_assume(!(ldv_retval_4 != 0));
            goto label_3778;
          }

          else if (!(ldv_state_variable_0 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 1));
            goto label_3778;
          }

          label_3778: ;
          goto label_3789;
        }

        label_3789: ;
        goto label_3791;
      }

      else if (!(ldv_state_variable_0 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_0 != 0));
        goto label_3791;
      }

      label_3791: ;
      goto label_4154;
    }

    else if (!(tmp___5 == 1)) {
      __CPROVER_assume(!(tmp___5 == 1));
      __CPROVER_assume(tmp___5 == 2);
      if (ldv_state_variable_2 != 0) {
        __CPROVER_assume(ldv_state_variable_2 != 0);
        tmp___8 = __VERIFIER_nondet_int();
        if (tmp___8 == 0) {
          __CPROVER_assume(tmp___8 == 0);
          if (ldv_state_variable_2 == 2) {
            __CPROVER_assume(ldv_state_variable_2 == 2);
            idmouse_release_12(idmouse_fops_group1, idmouse_fops_group2);
            ldv_state_variable_2 = 1;
            ref_cnt = ref_cnt - 1;
            goto label_3692;
          }

          else if (!(ldv_state_variable_2 == 2)) {
            __CPROVER_assume(!(ldv_state_variable_2 == 2));
            goto label_3692;
          }

          label_3692: ;
          goto label_3694;
        }

        else if (!(tmp___8 == 0)) {
          __CPROVER_assume(!(tmp___8 == 0));
          if (tmp___8 == 1) {
            __CPROVER_assume(tmp___8 == 1);
            if (ldv_state_variable_2 == 2) {
              __CPROVER_assume(ldv_state_variable_2 == 2);
              idmouse_read_11(idmouse_fops_group2, ldvarg6, ldvarg5, ldvarg4);
              ldv_state_variable_2 = 2;
              goto label_3658;
            }

            else if (!(ldv_state_variable_2 == 2)) {
              __CPROVER_assume(!(ldv_state_variable_2 == 2));
              goto label_3658;
            }

            label_3658: ;
            goto label_3694;
          }

          else if (!(tmp___8 == 1)) {
            __CPROVER_assume(!(tmp___8 == 1));
            if (tmp___8 == 2) {
              __CPROVER_assume(tmp___8 == 2);
              if (ldv_state_variable_2 == 2) {
                __CPROVER_assume(ldv_state_variable_2 == 2);
                default_llseek(idmouse_fops_group2, ldvarg3, ldvarg2);
                ldv_state_variable_2 = 2;
                goto label_3640;
              }

              else if (!(ldv_state_variable_2 == 2)) {
                __CPROVER_assume(!(ldv_state_variable_2 == 2));
                goto label_3640;
              }

              label_3640: ;
              goto label_3694;
            }

            else if (!(tmp___8 == 2)) {
              __CPROVER_assume(!(tmp___8 == 2));
              __CPROVER_assume(tmp___8 == 3);
              if (ldv_state_variable_2 == 1) {
                __CPROVER_assume(ldv_state_variable_2 == 1);
                ldv_retval_5 = idmouse_open_4(idmouse_fops_group1, idmouse_fops_group2);
                if (ldv_retval_5 == 0) {
                  __CPROVER_assume(ldv_retval_5 == 0);
                  ldv_state_variable_2 = 2;
                  ref_cnt = ref_cnt + 1;
                  goto label_3631;
                }

                else if (!(ldv_retval_5 == 0)) {
                  __CPROVER_assume(!(ldv_retval_5 == 0));
                  goto label_3631;
                }

                label_3631: ;
                goto label_3633;
              }

              else if (!(ldv_state_variable_2 == 1)) {
                __CPROVER_assume(!(ldv_state_variable_2 == 1));
                goto label_3633;
              }

              label_3633: ;
              goto label_3694;
            }

          }

        }

        label_3694: ;
        goto label_3696;
      }

      else if (!(ldv_state_variable_2 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_2 != 0));
        goto label_3696;
      }

      label_3696: ;
      goto label_4154;
    }

  }

  label_4154: ;
  tmp___5 = __VERIFIER_nondet_int();
  if (tmp___5 == 0) {
    __CPROVER_assume(tmp___5 == 0);
    if (ldv_state_variable_1 != 0) {
      __CPROVER_assume(ldv_state_variable_1 != 0);
      tmp___6 = __VERIFIER_nondet_int();
      if (tmp___6 == 0) {
        __CPROVER_assume(tmp___6 == 0);
        if (ldv_state_variable_1 == 1) {
          __CPROVER_assume(ldv_state_variable_1 == 1);
          ldv_retval_3 = idmouse_probe_86(idmouse_driver_group1, (const struct usb_device_id *)ldvarg1);
          if (ldv_retval_3 == 0) {
            __CPROVER_assume(ldv_retval_3 == 0);
            ldv_state_variable_1 = 2;
            ref_cnt = ref_cnt + 1;
            goto label_4861;
          }

          else if (!(ldv_retval_3 == 0)) {
            __CPROVER_assume(!(ldv_retval_3 == 0));
            goto label_4861;
          }

          label_4861: ;
          goto label_4863;
        }

        else if (!(ldv_state_variable_1 == 1)) {
          __CPROVER_assume(!(ldv_state_variable_1 == 1));
          goto label_4863;
        }

        label_4863: ;
        goto label_4865;
      }

      else if (!(tmp___6 == 0)) {
        __CPROVER_assume(!(tmp___6 == 0));
        if (tmp___6 == 1) {
          __CPROVER_assume(tmp___6 == 1);
          if (ldv_state_variable_1 == 3) {
            __CPROVER_assume(ldv_state_variable_1 == 3);
            ldv_retval_2 = idmouse_resume_85(idmouse_driver_group1);
            if (ldv_retval_2 == 0) {
              __CPROVER_assume(ldv_retval_2 == 0);
              ldv_state_variable_1 = 2;
              goto label_4709;
            }

            else if (!(ldv_retval_2 == 0)) {
              __CPROVER_assume(!(ldv_retval_2 == 0));
              goto label_4709;
            }

            label_4709: ;
            goto label_4711;
          }

          else if (!(ldv_state_variable_1 == 3)) {
            __CPROVER_assume(!(ldv_state_variable_1 == 3));
            goto label_4711;
          }

          label_4711: ;
          goto label_4865;
        }

        else if (!(tmp___6 == 1)) {
          __CPROVER_assume(!(tmp___6 == 1));
          if (tmp___6 == 2) {
            __CPROVER_assume(tmp___6 == 2);
            if (ldv_state_variable_1 == 3) {
              __CPROVER_assume(ldv_state_variable_1 == 3);
              if (usb_counter == 0) {
                __CPROVER_assume(usb_counter == 0);
                idmouse_disconnect_73(idmouse_driver_group1);
                ldv_state_variable_1 = 1;
                ref_cnt = ref_cnt - 1;
                goto label_4651;
              }

              else if (!(usb_counter == 0)) {
                __CPROVER_assume(!(usb_counter == 0));
                goto label_4613;
                label_4613: ;
                goto label_4651;
              }

            }

            else if (!(ldv_state_variable_1 == 3)) {
              __CPROVER_assume(!(ldv_state_variable_1 == 3));
              goto label_4613;
            }

            label_4651: ;
            if (ldv_state_variable_1 == 2) {
              __CPROVER_assume(ldv_state_variable_1 == 2);
              if (usb_counter == 0) {
                __CPROVER_assume(usb_counter == 0);
                idmouse_disconnect_79(idmouse_driver_group1);
                ldv_state_variable_1 = 1;
                ref_cnt = ref_cnt - 1;
                goto label_4694;
              }

              else if (!(usb_counter == 0)) {
                __CPROVER_assume(!(usb_counter == 0));
                goto label_4656;
                label_4656: ;
                goto label_4694;
              }

            }

            else if (!(ldv_state_variable_1 == 2)) {
              __CPROVER_assume(!(ldv_state_variable_1 == 2));
              goto label_4656;
            }

            label_4694: ;
            goto label_4865;
          }

          else if (!(tmp___6 == 2)) {
            __CPROVER_assume(!(tmp___6 == 2));
            if (tmp___6 == 3) {
              __CPROVER_assume(tmp___6 == 3);
              if (ldv_state_variable_1 == 2) {
                __CPROVER_assume(ldv_state_variable_1 == 2);
                ldv_retval_1 = idmouse_suspend_72(idmouse_driver_group1, ldvarg0);
                if (ldv_retval_1 == 0) {
                  __CPROVER_assume(ldv_retval_1 == 0);
                  ldv_state_variable_1 = 3;
                  goto label_4604;
                }

                else if (!(ldv_retval_1 == 0)) {
                  __CPROVER_assume(!(ldv_retval_1 == 0));
                  goto label_4604;
                }

                label_4604: ;
                goto label_4606;
              }

              else if (!(ldv_state_variable_1 == 2)) {
                __CPROVER_assume(!(ldv_state_variable_1 == 2));
                goto label_4606;
              }

              label_4606: ;
              goto label_4865;
            }

            else if (!(tmp___6 == 3)) {
              __CPROVER_assume(!(tmp___6 == 3));
              __CPROVER_assume(tmp___6 == 4);
              if (ldv_state_variable_1 == 3) {
                __CPROVER_assume(ldv_state_variable_1 == 3);
                ldv_retval_0 = idmouse_resume_71(idmouse_driver_group1);
                if (ldv_retval_0 == 0) {
                  __CPROVER_assume(ldv_retval_0 == 0);
                  ldv_state_variable_1 = 2;
                  goto label_4588;
                }

                else if (!(ldv_retval_0 == 0)) {
                  __CPROVER_assume(!(ldv_retval_0 == 0));
                  goto label_4588;
                }

                label_4588: ;
                goto label_4590;
              }

              else if (!(ldv_state_variable_1 == 3)) {
                __CPROVER_assume(!(ldv_state_variable_1 == 3));
                goto label_4590;
              }

              label_4590: ;
              goto label_4865;
            }

          }

        }

      }

      label_4865: ;
      goto label_4867;
    }

    else if (!(ldv_state_variable_1 != 0)) {
      __CPROVER_assume(!(ldv_state_variable_1 != 0));
      goto label_4867;
    }

    label_4867: ;
    goto label_4869;
  }

  else if (!(tmp___5 == 0)) {
    __CPROVER_assume(!(tmp___5 == 0));
    if (tmp___5 == 1) {
      __CPROVER_assume(tmp___5 == 1);
      if (ldv_state_variable_0 != 0) {
        __CPROVER_assume(ldv_state_variable_0 != 0);
        tmp___7 = __VERIFIER_nondet_int();
        if (tmp___7 == 0) {
          __CPROVER_assume(tmp___7 == 0);
          if (ldv_state_variable_0 == 3) {
            __CPROVER_assume(ldv_state_variable_0 == 3);
            __CPROVER_assume(!(ref_cnt == 0));
            goto label_4495;
          }

          else if (!(ldv_state_variable_0 == 3)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 3));
            goto label_4495;
          }

          label_4495: ;
          goto label_4498;
        }

        else if (!(tmp___7 == 0)) {
          __CPROVER_assume(!(tmp___7 == 0));
          __CPROVER_assume(tmp___7 == 1);
          if (ldv_state_variable_0 == 1) {
            __CPROVER_assume(ldv_state_variable_0 == 1);
            ldv_retval_4 = idmouse_driver_init_64();
            if (ldv_retval_4 == 0) {
              __CPROVER_assume(ldv_retval_4 == 0);
              ldv_state_variable_0 = 3;
              ldv_state_variable_2 = 1;
              ldv_file_operations_2_68();
              goto label_4482;
            }

            else if (!(ldv_retval_4 == 0)) {
              __CPROVER_assume(!(ldv_retval_4 == 0));
              goto label_4482;
            }

            label_4482: ;
            __CPROVER_assume(!(ldv_retval_4 != 0));
            goto label_4487;
          }

          else if (!(ldv_state_variable_0 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 1));
            goto label_4487;
          }

          label_4487: ;
          goto label_4498;
        }

        label_4498: ;
        goto label_4500;
      }

      else if (!(ldv_state_variable_0 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_0 != 0));
        goto label_4500;
      }

      label_4500: ;
      goto label_4869;
    }

    else if (!(tmp___5 == 1)) {
      __CPROVER_assume(!(tmp___5 == 1));
      __CPROVER_assume(tmp___5 == 2);
      if (ldv_state_variable_2 != 0) {
        __CPROVER_assume(ldv_state_variable_2 != 0);
        tmp___8 = __VERIFIER_nondet_int();
        if (tmp___8 == 0) {
          __CPROVER_assume(tmp___8 == 0);
          if (ldv_state_variable_2 == 2) {
            __CPROVER_assume(ldv_state_variable_2 == 2);
            idmouse_release_62(idmouse_fops_group1, idmouse_fops_group2);
            ldv_state_variable_2 = 1;
            ref_cnt = ref_cnt - 1;
            goto label_4401;
          }

          else if (!(ldv_state_variable_2 == 2)) {
            __CPROVER_assume(!(ldv_state_variable_2 == 2));
            goto label_4401;
          }

          label_4401: ;
          goto label_4403;
        }

        else if (!(tmp___8 == 0)) {
          __CPROVER_assume(!(tmp___8 == 0));
          if (tmp___8 == 1) {
            __CPROVER_assume(tmp___8 == 1);
            if (ldv_state_variable_2 == 2) {
              __CPROVER_assume(ldv_state_variable_2 == 2);
              idmouse_read_61(idmouse_fops_group2, ldvarg6, ldvarg5, ldvarg4);
              ldv_state_variable_2 = 2;
              goto label_4367;
            }

            else if (!(ldv_state_variable_2 == 2)) {
              __CPROVER_assume(!(ldv_state_variable_2 == 2));
              goto label_4367;
            }

            label_4367: ;
            goto label_4403;
          }

          else if (!(tmp___8 == 1)) {
            __CPROVER_assume(!(tmp___8 == 1));
            if (tmp___8 == 2) {
              __CPROVER_assume(tmp___8 == 2);
              if (ldv_state_variable_2 == 2) {
                __CPROVER_assume(ldv_state_variable_2 == 2);
                default_llseek(idmouse_fops_group2, ldvarg3, ldvarg2);
                ldv_state_variable_2 = 2;
                goto label_4349;
              }

              else if (!(ldv_state_variable_2 == 2)) {
                __CPROVER_assume(!(ldv_state_variable_2 == 2));
                goto label_4349;
              }

              label_4349: ;
              goto label_4403;
            }

            else if (!(tmp___8 == 2)) {
              __CPROVER_assume(!(tmp___8 == 2));
              __CPROVER_assume(tmp___8 == 3);
              if (ldv_state_variable_2 == 1) {
                __CPROVER_assume(ldv_state_variable_2 == 1);
                ldv_retval_5 = idmouse_open_54(idmouse_fops_group1, idmouse_fops_group2);
                if (ldv_retval_5 == 0) {
                  __CPROVER_assume(ldv_retval_5 == 0);
                  ldv_state_variable_2 = 2;
                  ref_cnt = ref_cnt + 1;
                  goto label_4340;
                }

                else if (!(ldv_retval_5 == 0)) {
                  __CPROVER_assume(!(ldv_retval_5 == 0));
                  goto label_4340;
                }

                label_4340: ;
                goto label_4342;
              }

              else if (!(ldv_state_variable_2 == 1)) {
                __CPROVER_assume(!(ldv_state_variable_2 == 1));
                goto label_4342;
              }

              label_4342: ;
              goto label_4403;
            }

          }

        }

        label_4403: ;
        goto label_4405;
      }

      else if (!(ldv_state_variable_2 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_2 != 0));
        goto label_4405;
      }

      label_4405: ;
      goto label_4869;
    }

  }

  label_4869: ;
  tmp___5 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___5 == 0));
  __CPROVER_assume(!(tmp___5 == 1));
  __CPROVER_assume(tmp___5 == 2);
  __CPROVER_assume(ldv_state_variable_2 != 0);
  tmp___8 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___8 == 0));
  __CPROVER_assume(!(tmp___8 == 1));
  __CPROVER_assume(!(tmp___8 == 2));
  __CPROVER_assume(tmp___8 == 3);
  __CPROVER_assume(ldv_state_variable_2 == 1);
  ldv_retval_5 = idmouse_open_104(idmouse_fops_group1, idmouse_fops_group2);
  if (ldv_retval_5 == 0) {
    __CPROVER_assume(ldv_retval_5 == 0);
    ldv_state_variable_2 = 2;
    ref_cnt = ref_cnt + 1;
    goto label_83411;
  }

  else if (!(ldv_retval_5 == 0)) {
    __CPROVER_assume(!(ldv_retval_5 == 0));
    goto label_83411;
  }

  label_83411: ;
  tmp___5 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___5 == 0));
  __CPROVER_assume(!(tmp___5 == 1));
  __CPROVER_assume(tmp___5 == 2);
  __CPROVER_assume(ldv_state_variable_2 != 0);
  tmp___8 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___8 == 0));
  __CPROVER_assume(!(tmp___8 == 1));
  __CPROVER_assume(!(tmp___8 == 2));
  __CPROVER_assume(tmp___8 == 3);
  __CPROVER_assume(ldv_state_variable_2 == 1);
  ldv_retval_5 = idmouse_open_129(idmouse_fops_group1, idmouse_fops_group2);
}

void * ldv_zalloc_1(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return (void *)0;
    goto label_340;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1UL, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_340;
  }

  label_340: ;
}

void * ldv_zalloc_2(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return (void *)0;
    goto label_352;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1UL, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_352;
  }

  label_352: ;
}

void * ldv_zalloc_3(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return (void *)0;
    goto label_364;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1UL, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_364;
  }

  label_364: ;
}

int idmouse_open_4(struct inode *inode, struct file *file) {
  struct usb_idmouse *dev;
  struct usb_interface *interface;
  int result;
  unsigned int tmp;
  void *tmp___0;
  tmp = iminor_5((const struct inode *)inode);
  interface = usb_find_interface(&idmouse_driver, (int)tmp);
  if (((unsigned long)interface) == ((unsigned long)((struct usb_interface *)0))) {
    __CPROVER_assume(((unsigned long)interface) == ((unsigned long)((struct usb_interface *)0)));
    return -19;
    goto label_3624;
  }

  else if (!(((unsigned long)interface) == ((unsigned long)((struct usb_interface *)0)))) {
    __CPROVER_assume(!(((unsigned long)interface) == ((unsigned long)((struct usb_interface *)0))));
    mutex_lock_nested(&open_disc_mutex, 0U);
    tmp___0 = ldv_usb_get_intfdata_2_6(interface);
    dev = (struct usb_idmouse *)tmp___0;
    if (((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))) {
      __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)));
      mutex_unlock(&open_disc_mutex);
      return -19;
      goto label_3624;
    }

    else if (!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)))) {
      __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))));
      mutex_lock_nested(&(dev->lock), 0U);
      mutex_unlock(&open_disc_mutex);
      if ((dev->open) != 0) {
        __CPROVER_assume((dev->open) != 0);
        result = -16;
        goto label_3617;
      }

      else if (!((dev->open) != 0)) {
        __CPROVER_assume(!((dev->open) != 0));
        result = ldv_usb_autopm_get_interface_3_8(interface);
        __CPROVER_assume(result != 0);
        goto label_3617;
      }

      label_3617: ;
      mutex_unlock(&(dev->lock));
      return result;
      goto label_3624;
    }

  }

  label_3624: ;
}

unsigned int iminor_5(const struct inode *inode) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(inode->i_rdev);
  return __CPAchecker_TMP_0 & 1048575U;
}

void * ldv_usb_get_intfdata_2_6(struct usb_interface *intf) {
  void *tmp;
  tmp = ldv_usb_get_intfdata_7();
  return tmp;
}

void * ldv_usb_get_intfdata_7() {
  return usb_intfdata;
}

int ldv_usb_autopm_get_interface_3_8(struct usb_interface *ldv_func_arg1) {
  int tmp;
  tmp = ldv_get_interface_9(ldv_func_arg1);
  return tmp;
}

int ldv_get_interface_9(struct usb_interface *intf) {
  int res;
  int tmp;
  tmp = ldv_undef_int_10();
  res = tmp;
  __CPROVER_assume(res <= 0);
  if (res == 0) {
    __CPROVER_assume(res == 0);
    INTERF_STATE = INTERF_STATE + 1;
    goto label_3528;
  }

  else if (!(res == 0)) {
    __CPROVER_assume(!(res == 0));
    goto label_3528;
  }

  label_3528: ;
  return res;
}

int ldv_undef_int_10() {
  int tmp;
  tmp = __VERIFIER_nondet_int();
  return tmp;
}

ssize_t  idmouse_read_11(struct file *file, char *buffer, size_t count, loff_t *ppos) {
  struct usb_idmouse *dev;
  int result;
  long tmp;
  struct usb_idmouse *__CPAchecker_TMP_0 = (struct usb_idmouse *)(file->private_data);
  dev = __CPAchecker_TMP_0;
  mutex_lock_nested(&(dev->lock), 0U);
  if ((dev->present) == 0) {
    __CPROVER_assume((dev->present) == 0);
    mutex_unlock(&(dev->lock));
    return -19L;
    goto label_3654;
  }

  else if (!((dev->present) == 0)) {
    __CPROVER_assume(!((dev->present) == 0));
    const void *__CPAchecker_TMP_1 = (const void *)(dev->bulk_in_buffer);
    tmp = simple_read_from_buffer((void *)buffer, count, ppos, __CPAchecker_TMP_1, 65040UL);
    result = (int)tmp;
    mutex_unlock(&(dev->lock));
    return (ssize_t )result;
    goto label_3654;
  }

  label_3654: ;
}

int idmouse_release_12(struct inode *inode, struct file *file) {
  struct usb_idmouse *dev;
  struct usb_idmouse *__CPAchecker_TMP_0 = (struct usb_idmouse *)(file->private_data);
  dev = __CPAchecker_TMP_0;
  if (((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))) {
    __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)));
    return -19;
    goto label_3688;
  }

  else if (!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)))) {
    __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))));
    mutex_lock_nested(&open_disc_mutex, 0U);
    mutex_lock_nested(&(dev->lock), 0U);
    if ((dev->open) <= 0) {
      __CPROVER_assume((dev->open) <= 0);
      mutex_unlock(&(dev->lock));
      mutex_unlock(&open_disc_mutex);
      return -19;
      goto label_3688;
    }

    else if (!((dev->open) <= 0)) {
      __CPROVER_assume(!((dev->open) <= 0));
      dev->open = (dev->open) - 1;
      if ((dev->present) == 0) {
        __CPROVER_assume((dev->present) == 0);
        mutex_unlock(&(dev->lock));
        mutex_unlock(&open_disc_mutex);
        idmouse_delete_13(dev);
        goto label_3682;
      }

      else if (!((dev->present) == 0)) {
        __CPROVER_assume(!((dev->present) == 0));
        mutex_unlock(&(dev->lock));
        mutex_unlock(&open_disc_mutex);
        goto label_3682;
      }

      label_3682: ;
      return 0;
      goto label_3688;
    }

  }

  label_3688: ;
}

void idmouse_delete_13(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

int idmouse_driver_init_14() {
  int tmp;
  tmp = ldv_usb_register_driver_9_15(&idmouse_driver, &__this_module, "idmouse");
  return tmp;
}

int ldv_usb_register_driver_9_15(struct usb_driver *ldv_func_arg1, struct module *ldv_func_arg2, const char *ldv_func_arg3) {
  int ldv_func_res;
  int tmp;
  tmp = usb_register_driver(ldv_func_arg1, ldv_func_arg2, ldv_func_arg3);
  ldv_func_res = tmp;
  ldv_state_variable_1 = 1;
  usb_counter = 0;
  ldv_usb_driver_1_16();
  return ldv_func_res;
}

void ldv_usb_driver_1_16() {
  void *tmp;
  tmp = ldv_zalloc_17(1520UL);
  idmouse_driver_group1 = (struct usb_interface *)tmp;
  return;
}

void * ldv_zalloc_17(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return (void *)0;
    goto label_3731;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1UL, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_3731;
  }

  label_3731: ;
}

void ldv_file_operations_2_18() {
  void *tmp;
  void *tmp___0;
  tmp = ldv_zalloc_19(1032UL);
  idmouse_fops_group1 = (struct inode *)tmp;
  tmp___0 = ldv_zalloc_20(360UL);
  idmouse_fops_group2 = (struct file *)tmp___0;
  return;
}

void * ldv_zalloc_19(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return (void *)0;
    goto label_3755;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1UL, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_3755;
  }

  label_3755: ;
}

void * ldv_zalloc_20(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return (void *)0;
    goto label_3767;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1UL, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_3767;
  }

  label_3767: ;
}

int idmouse_resume_21(struct usb_interface *intf) {
  return 0;
}

int idmouse_suspend_22(struct usb_interface *intf, pm_message_t message) {
  return 0;
}

void idmouse_disconnect_23(struct usb_interface *interface) {
  struct usb_idmouse *dev;
  void *tmp;
  tmp = ldv_usb_get_intfdata_2_24(interface);
  dev = (struct usb_idmouse *)tmp;
  usb_deregister_dev(interface, &idmouse_class);
  mutex_lock_nested(&open_disc_mutex, 0U);
  ldv_usb_set_intfdata_5_26(interface, (void *)0);
  mutex_lock_nested(&(dev->lock), 0U);
  mutex_unlock(&open_disc_mutex);
  dev->present = 0;
  if ((dev->open) == 0) {
    __CPROVER_assume((dev->open) == 0);
    mutex_unlock(&(dev->lock));
    idmouse_delete_28(dev);
    goto label_3933;
  }

  else if (!((dev->open) == 0)) {
    __CPROVER_assume(!((dev->open) == 0));
    mutex_unlock(&(dev->lock));
    goto label_3933;
  }

  label_3933: ;
  _dev_info((const struct device *)(&(interface->dev)), "disconnected\n");
  return;
}

void * ldv_usb_get_intfdata_2_24(struct usb_interface *intf) {
  void *tmp;
  tmp = ldv_usb_get_intfdata_25();
  return tmp;
}

void * ldv_usb_get_intfdata_25() {
  return usb_intfdata;
}

void ldv_usb_set_intfdata_5_26(struct usb_interface *intf, void *data) {
  ldv_usb_set_intfdata_27(data);
  return;
}

void ldv_usb_set_intfdata_27(void *data) {
  usb_intfdata = data;
  return;
}

void idmouse_delete_28(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

void idmouse_disconnect_29(struct usb_interface *interface) {
  struct usb_idmouse *dev;
  void *tmp;
  tmp = ldv_usb_get_intfdata_2_30(interface);
  dev = (struct usb_idmouse *)tmp;
  usb_deregister_dev(interface, &idmouse_class);
  mutex_lock_nested(&open_disc_mutex, 0U);
  ldv_usb_set_intfdata_5_32(interface, (void *)0);
  mutex_lock_nested(&(dev->lock), 0U);
  mutex_unlock(&open_disc_mutex);
  dev->present = 0;
  if ((dev->open) == 0) {
    __CPROVER_assume((dev->open) == 0);
    mutex_unlock(&(dev->lock));
    idmouse_delete_34(dev);
    goto label_3976;
  }

  else if (!((dev->open) == 0)) {
    __CPROVER_assume(!((dev->open) == 0));
    mutex_unlock(&(dev->lock));
    goto label_3976;
  }

  label_3976: ;
  _dev_info((const struct device *)(&(interface->dev)), "disconnected\n");
  return;
}

void * ldv_usb_get_intfdata_2_30(struct usb_interface *intf) {
  void *tmp;
  tmp = ldv_usb_get_intfdata_31();
  return tmp;
}

void * ldv_usb_get_intfdata_31() {
  return usb_intfdata;
}

void ldv_usb_set_intfdata_5_32(struct usb_interface *intf, void *data) {
  ldv_usb_set_intfdata_33(data);
  return;
}

void ldv_usb_set_intfdata_33(void *data) {
  usb_intfdata = data;
  return;
}

void idmouse_delete_34(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

int idmouse_resume_35(struct usb_interface *intf) {
  return 0;
}

int idmouse_probe_36(struct usb_interface *interface, const struct usb_device_id *id) {
  struct usb_device *udev;
  struct usb_device *tmp;
  struct usb_idmouse *dev;
  struct usb_host_interface *iface_desc;
  struct usb_endpoint_descriptor *endpoint;
  int result;
  void *tmp___0;
  struct lock_class_key __key;
  int tmp___1;
  void *tmp___2;
  int tmp___3;
  tmp = interface_to_usbdev_37(interface);
  udev = tmp;
  iface_desc = interface->altsetting;
  if (((unsigned int)(iface_desc->desc.bInterfaceClass)) != 10U) {
    __CPROVER_assume(((unsigned int)(iface_desc->desc.bInterfaceClass)) != 10U);
    return -19;
    goto label_4139;
  }

  else if (!(((unsigned int)(iface_desc->desc.bInterfaceClass)) != 10U)) {
    __CPROVER_assume(!(((unsigned int)(iface_desc->desc.bInterfaceClass)) != 10U));
    tmp___0 = kzalloc_40(224UL, 208U);
    dev = (struct usb_idmouse *)tmp___0;
    if (((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))) {
      __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)));
      return -12;
      goto label_4139;
    }

    else if (!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)))) {
      __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))));
      __mutex_init(&(dev->lock), "&dev->lock", &__key);
      dev->udev = udev;
      dev->interface = interface;
      endpoint = &(iface_desc->endpoint->desc);
      unsigned int __CPAchecker_TMP_0 = (unsigned int)(dev->bulk_in_endpointAddr);
      if (__CPAchecker_TMP_0 == 0U) {
        __CPROVER_assume(__CPAchecker_TMP_0 == 0U);
        tmp___3 = usb_endpoint_is_bulk_in_42((const struct usb_endpoint_descriptor *)endpoint);
        if (tmp___3 != 0) {
          __CPROVER_assume(tmp___3 != 0);
          tmp___1 = usb_endpoint_maxp_45((const struct usb_endpoint_descriptor *)endpoint);
          dev->orig_bi_size = (size_t )tmp___1;
          dev->bulk_in_size = 512UL;
          dev->bulk_in_endpointAddr = endpoint->bEndpointAddress;
          tmp___2 = kmalloc_46((dev->bulk_in_size) + 65040UL, 208U);
          dev->bulk_in_buffer = (unsigned char *)tmp___2;
          unsigned long __CPAchecker_TMP_1 = (unsigned long)(dev->bulk_in_buffer);
          if (__CPAchecker_TMP_1 == ((unsigned long)((unsigned char *)0U))) {
            __CPROVER_assume(__CPAchecker_TMP_1 == ((unsigned long)((unsigned char *)0U)));
            dev_err((const struct device *)(&(interface->dev)), "Unable to allocate input buffer.\n");
            idmouse_delete_53(dev);
            return -12;
            goto label_4139;
          }

          else if (!(__CPAchecker_TMP_1 == ((unsigned long)((unsigned char *)0U)))) {
            __CPROVER_assume(!(__CPAchecker_TMP_1 == ((unsigned long)((unsigned char *)0U))));
            goto label_4087;
            label_4087: ;
            goto label_4089;
            label_4089: ;
            unsigned int __CPAchecker_TMP_2 = (unsigned int)(dev->bulk_in_endpointAddr);
            if (__CPAchecker_TMP_2 == 0U) {
              __CPROVER_assume(__CPAchecker_TMP_2 == 0U);
              dev_err((const struct device *)(&(interface->dev)), "Unable to find bulk-in endpoint.\n");
              idmouse_delete_52(dev);
              return -19;
              goto label_4139;
            }

            else if (!(__CPAchecker_TMP_2 == 0U)) {
              __CPROVER_assume(!(__CPAchecker_TMP_2 == 0U));
              dev->present = 1;
              ldv_usb_set_intfdata_5_47(interface, (void *)dev);
              result = usb_register_dev(interface, &idmouse_class);
              if (result != 0) {
                __CPROVER_assume(result != 0);
                dev_err((const struct device *)(&(interface->dev)), "Unble to allocate minor number.\n");
                ldv_usb_set_intfdata_5_49(interface, (void *)0);
                idmouse_delete_51(dev);
                return result;
                goto label_4139;
              }

              else if (!(result != 0)) {
                __CPROVER_assume(!(result != 0));
                _dev_info((const struct device *)(&(interface->dev)), "%s now attached\n", (char *)"Siemens ID Mouse FingerTIP Sensor Driver");
                return 0;
                goto label_4139;
              }

            }

          }

        }

        else if (!(tmp___3 != 0)) {
          __CPROVER_assume(!(tmp___3 != 0));
          goto label_4087;
        }

      }

      else if (!(__CPAchecker_TMP_0 == 0U)) {
        __CPROVER_assume(!(__CPAchecker_TMP_0 == 0U));
        goto label_4089;
      }

    }

  }

  label_4139: ;
}

struct usb_device * interface_to_usbdev_37(struct usb_interface *intf) {
  struct usb_device *tmp;
  tmp = ldv_interface_to_usbdev_38();
  return tmp;
}

struct usb_device * ldv_interface_to_usbdev_38() {
  void *result;
  void *tmp;
  tmp = ldv_undef_ptr_39();
  result = tmp;
  __CPROVER_assume(((unsigned long)result) != ((unsigned long)((void *)0)));
  return result;
}

void * ldv_undef_ptr_39() {
  void *tmp;
  tmp = __VERIFIER_nondet_pointer();
  return tmp;
}

void * kzalloc_40(size_t size, gfp_t flags) {
  void *tmp;
  tmp = kmalloc_41(size, flags | 32768U);
  return tmp;
}

void * kmalloc_41(size_t size, gfp_t flags) {
  void *tmp___2;
  tmp___2 = __kmalloc(size, flags);
  return tmp___2;
}

int usb_endpoint_is_bulk_in_42(const struct usb_endpoint_descriptor *epd) {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = usb_endpoint_xfer_bulk_43(epd);
  if (tmp != 0) {
    __CPROVER_assume(tmp != 0);
    tmp___0 = usb_endpoint_dir_in_44(epd);
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      tmp___1 = 1;
      goto label_4065;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp___1 = 0;
      goto label_4065;
    }

    label_4065: ;
    goto label_4067;
  }

  else if (!(tmp != 0)) {
    __CPROVER_assume(!(tmp != 0));
    tmp___1 = 0;
    goto label_4067;
  }

  label_4067: ;
  return tmp___1;
}

int usb_endpoint_xfer_bulk_43(const struct usb_endpoint_descriptor *epd) {
  int __CPAchecker_TMP_0 = (int)(epd->bmAttributes);
  return (__CPAchecker_TMP_0 & 3) == 2;
}

int usb_endpoint_dir_in_44(const struct usb_endpoint_descriptor *epd) {
  signed char __CPAchecker_TMP_0 = (signed char)(epd->bEndpointAddress);
  return ((int)__CPAchecker_TMP_0) < 0;
}

int usb_endpoint_maxp_45(const struct usb_endpoint_descriptor *epd) {
  int __CPAchecker_TMP_0 = (int)(epd->wMaxPacketSize);
  return __CPAchecker_TMP_0;
}

void * kmalloc_46(size_t size, gfp_t flags) {
  void *tmp___2;
  tmp___2 = __kmalloc(size, flags);
  return tmp___2;
}

void ldv_usb_set_intfdata_5_47(struct usb_interface *intf, void *data) {
  ldv_usb_set_intfdata_48(data);
  return;
}

void ldv_usb_set_intfdata_48(void *data) {
  usb_intfdata = data;
  return;
}

void ldv_usb_set_intfdata_5_49(struct usb_interface *intf, void *data) {
  ldv_usb_set_intfdata_50(data);
  return;
}

void ldv_usb_set_intfdata_50(void *data) {
  usb_intfdata = data;
  return;
}

void idmouse_delete_51(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

void idmouse_delete_52(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

void idmouse_delete_53(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

int idmouse_open_54(struct inode *inode, struct file *file) {
  struct usb_idmouse *dev;
  struct usb_interface *interface;
  int result;
  unsigned int tmp;
  void *tmp___0;
  tmp = iminor_55((const struct inode *)inode);
  interface = usb_find_interface(&idmouse_driver, (int)tmp);
  if (((unsigned long)interface) == ((unsigned long)((struct usb_interface *)0))) {
    __CPROVER_assume(((unsigned long)interface) == ((unsigned long)((struct usb_interface *)0)));
    return -19;
    goto label_4333;
  }

  else if (!(((unsigned long)interface) == ((unsigned long)((struct usb_interface *)0)))) {
    __CPROVER_assume(!(((unsigned long)interface) == ((unsigned long)((struct usb_interface *)0))));
    mutex_lock_nested(&open_disc_mutex, 0U);
    tmp___0 = ldv_usb_get_intfdata_2_56(interface);
    dev = (struct usb_idmouse *)tmp___0;
    if (((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))) {
      __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)));
      mutex_unlock(&open_disc_mutex);
      return -19;
      goto label_4333;
    }

    else if (!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)))) {
      __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))));
      mutex_lock_nested(&(dev->lock), 0U);
      mutex_unlock(&open_disc_mutex);
      if ((dev->open) != 0) {
        __CPROVER_assume((dev->open) != 0);
        result = -16;
        goto label_4326;
      }

      else if (!((dev->open) != 0)) {
        __CPROVER_assume(!((dev->open) != 0));
        result = ldv_usb_autopm_get_interface_3_58(interface);
        __CPROVER_assume(result != 0);
        goto label_4326;
      }

      label_4326: ;
      mutex_unlock(&(dev->lock));
      return result;
      goto label_4333;
    }

  }

  label_4333: ;
}

unsigned int iminor_55(const struct inode *inode) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(inode->i_rdev);
  return __CPAchecker_TMP_0 & 1048575U;
}

void * ldv_usb_get_intfdata_2_56(struct usb_interface *intf) {
  void *tmp;
  tmp = ldv_usb_get_intfdata_57();
  return tmp;
}

void * ldv_usb_get_intfdata_57() {
  return usb_intfdata;
}

int ldv_usb_autopm_get_interface_3_58(struct usb_interface *ldv_func_arg1) {
  int tmp;
  tmp = ldv_get_interface_59(ldv_func_arg1);
  return tmp;
}

int ldv_get_interface_59(struct usb_interface *intf) {
  int res;
  int tmp;
  tmp = ldv_undef_int_60();
  res = tmp;
  __CPROVER_assume(res <= 0);
  if (res == 0) {
    __CPROVER_assume(res == 0);
    INTERF_STATE = INTERF_STATE + 1;
    goto label_4237;
  }

  else if (!(res == 0)) {
    __CPROVER_assume(!(res == 0));
    goto label_4237;
  }

  label_4237: ;
  return res;
}

int ldv_undef_int_60() {
  int tmp;
  tmp = __VERIFIER_nondet_int();
  return tmp;
}

ssize_t  idmouse_read_61(struct file *file, char *buffer, size_t count, loff_t *ppos) {
  struct usb_idmouse *dev;
  int result;
  long tmp;
  struct usb_idmouse *__CPAchecker_TMP_0 = (struct usb_idmouse *)(file->private_data);
  dev = __CPAchecker_TMP_0;
  mutex_lock_nested(&(dev->lock), 0U);
  if ((dev->present) == 0) {
    __CPROVER_assume((dev->present) == 0);
    mutex_unlock(&(dev->lock));
    return -19L;
    goto label_4363;
  }

  else if (!((dev->present) == 0)) {
    __CPROVER_assume(!((dev->present) == 0));
    const void *__CPAchecker_TMP_1 = (const void *)(dev->bulk_in_buffer);
    tmp = simple_read_from_buffer((void *)buffer, count, ppos, __CPAchecker_TMP_1, 65040UL);
    result = (int)tmp;
    mutex_unlock(&(dev->lock));
    return (ssize_t )result;
    goto label_4363;
  }

  label_4363: ;
}

int idmouse_release_62(struct inode *inode, struct file *file) {
  struct usb_idmouse *dev;
  struct usb_idmouse *__CPAchecker_TMP_0 = (struct usb_idmouse *)(file->private_data);
  dev = __CPAchecker_TMP_0;
  if (((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))) {
    __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)));
    return -19;
    goto label_4397;
  }

  else if (!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)))) {
    __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))));
    mutex_lock_nested(&open_disc_mutex, 0U);
    mutex_lock_nested(&(dev->lock), 0U);
    if ((dev->open) <= 0) {
      __CPROVER_assume((dev->open) <= 0);
      mutex_unlock(&(dev->lock));
      mutex_unlock(&open_disc_mutex);
      return -19;
      goto label_4397;
    }

    else if (!((dev->open) <= 0)) {
      __CPROVER_assume(!((dev->open) <= 0));
      dev->open = (dev->open) - 1;
      if ((dev->present) == 0) {
        __CPROVER_assume((dev->present) == 0);
        mutex_unlock(&(dev->lock));
        mutex_unlock(&open_disc_mutex);
        idmouse_delete_63(dev);
        goto label_4391;
      }

      else if (!((dev->present) == 0)) {
        __CPROVER_assume(!((dev->present) == 0));
        mutex_unlock(&(dev->lock));
        mutex_unlock(&open_disc_mutex);
        goto label_4391;
      }

      label_4391: ;
      return 0;
      goto label_4397;
    }

  }

  label_4397: ;
}

void idmouse_delete_63(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

int idmouse_driver_init_64() {
  int tmp;
  tmp = ldv_usb_register_driver_9_65(&idmouse_driver, &__this_module, "idmouse");
  return tmp;
}

int ldv_usb_register_driver_9_65(struct usb_driver *ldv_func_arg1, struct module *ldv_func_arg2, const char *ldv_func_arg3) {
  int ldv_func_res;
  int tmp;
  tmp = usb_register_driver(ldv_func_arg1, ldv_func_arg2, ldv_func_arg3);
  ldv_func_res = tmp;
  ldv_state_variable_1 = 1;
  usb_counter = 0;
  ldv_usb_driver_1_66();
  return ldv_func_res;
}

void ldv_usb_driver_1_66() {
  void *tmp;
  tmp = ldv_zalloc_67(1520UL);
  idmouse_driver_group1 = (struct usb_interface *)tmp;
  return;
}

void * ldv_zalloc_67(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return (void *)0;
    goto label_4440;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1UL, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_4440;
  }

  label_4440: ;
}

void ldv_file_operations_2_68() {
  void *tmp;
  void *tmp___0;
  tmp = ldv_zalloc_69(1032UL);
  idmouse_fops_group1 = (struct inode *)tmp;
  tmp___0 = ldv_zalloc_70(360UL);
  idmouse_fops_group2 = (struct file *)tmp___0;
  return;
}

void * ldv_zalloc_69(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return (void *)0;
    goto label_4464;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1UL, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_4464;
  }

  label_4464: ;
}

void * ldv_zalloc_70(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return (void *)0;
    goto label_4476;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1UL, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_4476;
  }

  label_4476: ;
}

int idmouse_resume_71(struct usb_interface *intf) {
  return 0;
}

int idmouse_suspend_72(struct usb_interface *intf, pm_message_t message) {
  return 0;
}

void idmouse_disconnect_73(struct usb_interface *interface) {
  struct usb_idmouse *dev;
  void *tmp;
  tmp = ldv_usb_get_intfdata_2_74(interface);
  dev = (struct usb_idmouse *)tmp;
  usb_deregister_dev(interface, &idmouse_class);
  mutex_lock_nested(&open_disc_mutex, 0U);
  ldv_usb_set_intfdata_5_76(interface, (void *)0);
  mutex_lock_nested(&(dev->lock), 0U);
  mutex_unlock(&open_disc_mutex);
  dev->present = 0;
  if ((dev->open) == 0) {
    __CPROVER_assume((dev->open) == 0);
    mutex_unlock(&(dev->lock));
    idmouse_delete_78(dev);
    goto label_4645;
  }

  else if (!((dev->open) == 0)) {
    __CPROVER_assume(!((dev->open) == 0));
    mutex_unlock(&(dev->lock));
    goto label_4645;
  }

  label_4645: ;
  _dev_info((const struct device *)(&(interface->dev)), "disconnected\n");
  return;
}

void * ldv_usb_get_intfdata_2_74(struct usb_interface *intf) {
  void *tmp;
  tmp = ldv_usb_get_intfdata_75();
  return tmp;
}

void * ldv_usb_get_intfdata_75() {
  return usb_intfdata;
}

void ldv_usb_set_intfdata_5_76(struct usb_interface *intf, void *data) {
  ldv_usb_set_intfdata_77(data);
  return;
}

void ldv_usb_set_intfdata_77(void *data) {
  usb_intfdata = data;
  return;
}

void idmouse_delete_78(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

void idmouse_disconnect_79(struct usb_interface *interface) {
  struct usb_idmouse *dev;
  void *tmp;
  tmp = ldv_usb_get_intfdata_2_80(interface);
  dev = (struct usb_idmouse *)tmp;
  usb_deregister_dev(interface, &idmouse_class);
  mutex_lock_nested(&open_disc_mutex, 0U);
  ldv_usb_set_intfdata_5_82(interface, (void *)0);
  mutex_lock_nested(&(dev->lock), 0U);
  mutex_unlock(&open_disc_mutex);
  dev->present = 0;
  if ((dev->open) == 0) {
    __CPROVER_assume((dev->open) == 0);
    mutex_unlock(&(dev->lock));
    idmouse_delete_84(dev);
    goto label_4688;
  }

  else if (!((dev->open) == 0)) {
    __CPROVER_assume(!((dev->open) == 0));
    mutex_unlock(&(dev->lock));
    goto label_4688;
  }

  label_4688: ;
  _dev_info((const struct device *)(&(interface->dev)), "disconnected\n");
  return;
}

void * ldv_usb_get_intfdata_2_80(struct usb_interface *intf) {
  void *tmp;
  tmp = ldv_usb_get_intfdata_81();
  return tmp;
}

void * ldv_usb_get_intfdata_81() {
  return usb_intfdata;
}

void ldv_usb_set_intfdata_5_82(struct usb_interface *intf, void *data) {
  ldv_usb_set_intfdata_83(data);
  return;
}

void ldv_usb_set_intfdata_83(void *data) {
  usb_intfdata = data;
  return;
}

void idmouse_delete_84(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

int idmouse_resume_85(struct usb_interface *intf) {
  return 0;
}

int idmouse_probe_86(struct usb_interface *interface, const struct usb_device_id *id) {
  struct usb_device *udev;
  struct usb_device *tmp;
  struct usb_idmouse *dev;
  struct usb_host_interface *iface_desc;
  struct usb_endpoint_descriptor *endpoint;
  int result;
  void *tmp___0;
  struct lock_class_key __key;
  int tmp___1;
  void *tmp___2;
  int tmp___3;
  tmp = interface_to_usbdev_87(interface);
  udev = tmp;
  iface_desc = interface->altsetting;
  if (((unsigned int)(iface_desc->desc.bInterfaceClass)) != 10U) {
    __CPROVER_assume(((unsigned int)(iface_desc->desc.bInterfaceClass)) != 10U);
    return -19;
    goto label_4854;
  }

  else if (!(((unsigned int)(iface_desc->desc.bInterfaceClass)) != 10U)) {
    __CPROVER_assume(!(((unsigned int)(iface_desc->desc.bInterfaceClass)) != 10U));
    tmp___0 = kzalloc_90(224UL, 208U);
    dev = (struct usb_idmouse *)tmp___0;
    if (((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))) {
      __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)));
      return -12;
      goto label_4854;
    }

    else if (!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0)))) {
      __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))));
      __mutex_init(&(dev->lock), "&dev->lock", &__key);
      dev->udev = udev;
      dev->interface = interface;
      endpoint = &(iface_desc->endpoint->desc);
      unsigned int __CPAchecker_TMP_0 = (unsigned int)(dev->bulk_in_endpointAddr);
      if (__CPAchecker_TMP_0 == 0U) {
        __CPROVER_assume(__CPAchecker_TMP_0 == 0U);
        tmp___3 = usb_endpoint_is_bulk_in_92((const struct usb_endpoint_descriptor *)endpoint);
        if (tmp___3 != 0) {
          __CPROVER_assume(tmp___3 != 0);
          tmp___1 = usb_endpoint_maxp_95((const struct usb_endpoint_descriptor *)endpoint);
          dev->orig_bi_size = (size_t )tmp___1;
          dev->bulk_in_size = 512UL;
          dev->bulk_in_endpointAddr = endpoint->bEndpointAddress;
          tmp___2 = kmalloc_96((dev->bulk_in_size) + 65040UL, 208U);
          dev->bulk_in_buffer = (unsigned char *)tmp___2;
          unsigned long __CPAchecker_TMP_1 = (unsigned long)(dev->bulk_in_buffer);
          if (__CPAchecker_TMP_1 == ((unsigned long)((unsigned char *)0U))) {
            __CPROVER_assume(__CPAchecker_TMP_1 == ((unsigned long)((unsigned char *)0U)));
            dev_err((const struct device *)(&(interface->dev)), "Unable to allocate input buffer.\n");
            idmouse_delete_103(dev);
            return -12;
            goto label_4854;
          }

          else if (!(__CPAchecker_TMP_1 == ((unsigned long)((unsigned char *)0U)))) {
            __CPROVER_assume(!(__CPAchecker_TMP_1 == ((unsigned long)((unsigned char *)0U))));
            goto label_4802;
            label_4802: ;
            goto label_4804;
            label_4804: ;
            unsigned int __CPAchecker_TMP_2 = (unsigned int)(dev->bulk_in_endpointAddr);
            if (__CPAchecker_TMP_2 == 0U) {
              __CPROVER_assume(__CPAchecker_TMP_2 == 0U);
              dev_err((const struct device *)(&(interface->dev)), "Unable to find bulk-in endpoint.\n");
              idmouse_delete_102(dev);
              return -19;
              goto label_4854;
            }

            else if (!(__CPAchecker_TMP_2 == 0U)) {
              __CPROVER_assume(!(__CPAchecker_TMP_2 == 0U));
              dev->present = 1;
              ldv_usb_set_intfdata_5_97(interface, (void *)dev);
              result = usb_register_dev(interface, &idmouse_class);
              if (result != 0) {
                __CPROVER_assume(result != 0);
                dev_err((const struct device *)(&(interface->dev)), "Unble to allocate minor number.\n");
                ldv_usb_set_intfdata_5_99(interface, (void *)0);
                idmouse_delete_101(dev);
                return result;
                goto label_4854;
              }

              else if (!(result != 0)) {
                __CPROVER_assume(!(result != 0));
                _dev_info((const struct device *)(&(interface->dev)), "%s now attached\n", (char *)"Siemens ID Mouse FingerTIP Sensor Driver");
                return 0;
                goto label_4854;
              }

            }

          }

        }

        else if (!(tmp___3 != 0)) {
          __CPROVER_assume(!(tmp___3 != 0));
          goto label_4802;
        }

      }

      else if (!(__CPAchecker_TMP_0 == 0U)) {
        __CPROVER_assume(!(__CPAchecker_TMP_0 == 0U));
        goto label_4804;
      }

    }

  }

  label_4854: ;
}

struct usb_device * interface_to_usbdev_87(struct usb_interface *intf) {
  struct usb_device *tmp;
  tmp = ldv_interface_to_usbdev_88();
  return tmp;
}

struct usb_device * ldv_interface_to_usbdev_88() {
  void *result;
  void *tmp;
  tmp = ldv_undef_ptr_89();
  result = tmp;
  __CPROVER_assume(((unsigned long)result) != ((unsigned long)((void *)0)));
  return result;
}

void * ldv_undef_ptr_89() {
  void *tmp;
  tmp = __VERIFIER_nondet_pointer();
  return tmp;
}

void * kzalloc_90(size_t size, gfp_t flags) {
  void *tmp;
  tmp = kmalloc_91(size, flags | 32768U);
  return tmp;
}

void * kmalloc_91(size_t size, gfp_t flags) {
  void *tmp___2;
  tmp___2 = __kmalloc(size, flags);
  return tmp___2;
}

int usb_endpoint_is_bulk_in_92(const struct usb_endpoint_descriptor *epd) {
  int tmp;
  int tmp___0;
  int tmp___1;
  tmp = usb_endpoint_xfer_bulk_93(epd);
  if (tmp != 0) {
    __CPROVER_assume(tmp != 0);
    tmp___0 = usb_endpoint_dir_in_94(epd);
    if (tmp___0 != 0) {
      __CPROVER_assume(tmp___0 != 0);
      tmp___1 = 1;
      goto label_4780;
    }

    else if (!(tmp___0 != 0)) {
      __CPROVER_assume(!(tmp___0 != 0));
      tmp___1 = 0;
      goto label_4780;
    }

    label_4780: ;
    goto label_4782;
  }

  else if (!(tmp != 0)) {
    __CPROVER_assume(!(tmp != 0));
    tmp___1 = 0;
    goto label_4782;
  }

  label_4782: ;
  return tmp___1;
}

int usb_endpoint_xfer_bulk_93(const struct usb_endpoint_descriptor *epd) {
  int __CPAchecker_TMP_0 = (int)(epd->bmAttributes);
  return (__CPAchecker_TMP_0 & 3) == 2;
}

int usb_endpoint_dir_in_94(const struct usb_endpoint_descriptor *epd) {
  signed char __CPAchecker_TMP_0 = (signed char)(epd->bEndpointAddress);
  return ((int)__CPAchecker_TMP_0) < 0;
}

int usb_endpoint_maxp_95(const struct usb_endpoint_descriptor *epd) {
  int __CPAchecker_TMP_0 = (int)(epd->wMaxPacketSize);
  return __CPAchecker_TMP_0;
}

void * kmalloc_96(size_t size, gfp_t flags) {
  void *tmp___2;
  tmp___2 = __kmalloc(size, flags);
  return tmp___2;
}

void ldv_usb_set_intfdata_5_97(struct usb_interface *intf, void *data) {
  ldv_usb_set_intfdata_98(data);
  return;
}

void ldv_usb_set_intfdata_98(void *data) {
  usb_intfdata = data;
  return;
}

void ldv_usb_set_intfdata_5_99(struct usb_interface *intf, void *data) {
  ldv_usb_set_intfdata_100(data);
  return;
}

void ldv_usb_set_intfdata_100(void *data) {
  usb_intfdata = data;
  return;
}

void idmouse_delete_101(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

void idmouse_delete_102(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

void idmouse_delete_103(struct usb_idmouse *dev) {
  const void *__CPAchecker_TMP_0 = (const void *)(dev->bulk_in_buffer);
  kfree(__CPAchecker_TMP_0);
  kfree((const void *)dev);
  return;
}

int idmouse_open_104(struct inode *inode, struct file *file) {
  struct usb_idmouse *dev;
  struct usb_interface *interface;
  int result;
  unsigned int tmp;
  void *tmp___0;
  tmp = iminor_105((const struct inode *)inode);
  interface = usb_find_interface(&idmouse_driver, (int)tmp);
  __CPROVER_assume(!(((unsigned long)interface) == ((unsigned long)((struct usb_interface *)0))));
  mutex_lock_nested(&open_disc_mutex, 0U);
  tmp___0 = ldv_usb_get_intfdata_2_106(interface);
  dev = (struct usb_idmouse *)tmp___0;
  __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))));
  mutex_lock_nested(&(dev->lock), 0U);
  mutex_unlock(&open_disc_mutex);
  __CPROVER_assume(!((dev->open) != 0));
  result = ldv_usb_autopm_get_interface_3_108(interface);
  __CPROVER_assume(!(result != 0));
  result = idmouse_create_image_111(dev);
  if (result != 0) {
    __CPROVER_assume(result != 0);
    goto label_82835;
  }

  else if (!(result != 0)) {
    __CPROVER_assume(!(result != 0));
    ldv_usb_autopm_put_interface_4_127(interface);
    dev->open = (dev->open) + 1;
    file->private_data = (void *)dev;
    goto label_82835;
  }

  label_82835: ;
  mutex_unlock(&(dev->lock));
  return result;
}

unsigned int iminor_105(const struct inode *inode) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(inode->i_rdev);
  return __CPAchecker_TMP_0 & 1048575U;
}

void * ldv_usb_get_intfdata_2_106(struct usb_interface *intf) {
  void *tmp;
  tmp = ldv_usb_get_intfdata_107();
  return tmp;
}

void * ldv_usb_get_intfdata_107() {
  return usb_intfdata;
}

int ldv_usb_autopm_get_interface_3_108(struct usb_interface *ldv_func_arg1) {
  int tmp;
  tmp = ldv_get_interface_109(ldv_func_arg1);
  return tmp;
}

int ldv_get_interface_109(struct usb_interface *intf) {
  int res;
  int tmp;
  tmp = ldv_undef_int_110();
  res = tmp;
  __CPROVER_assume(res <= 0);
  if (res == 0) {
    __CPROVER_assume(res == 0);
    INTERF_STATE = INTERF_STATE + 1;
    goto label_4955;
  }

  else if (!(res == 0)) {
    __CPROVER_assume(!(res == 0));
    goto label_4955;
  }

  label_4955: ;
  return res;
}

int ldv_undef_int_110() {
  int tmp;
  tmp = __VERIFIER_nondet_int();
  return tmp;
}

int idmouse_create_image_111(struct usb_idmouse *dev) {
  int bytes_read;
  int bulk_read;
  int result;
  unsigned long __len;
  void *__ret;
  unsigned int tmp;
  unsigned int tmp___0;
  unsigned int tmp___1;
  unsigned int tmp___2;
  unsigned int tmp___3;
  unsigned int tmp___4;
  unsigned int tmp___5;
  struct task_struct *tmp___6;
  int tmp___7;
  unsigned int tmp___8;
  struct _ddebug descriptor;
  long tmp___9;
  __len = 15UL;
  if (__len > 63UL) {
    __CPROVER_assume(__len > 63UL);
    void *__CPAchecker_TMP_0 = (void *)(dev->bulk_in_buffer);
    __ret = __memcpy(__CPAchecker_TMP_0, (const void *)"P5 225 289 255 ", __len);
    goto label_4972;
  }

  else if (!(__len > 63UL)) {
    __CPROVER_assume(!(__len > 63UL));
    void *__CPAchecker_TMP_1 = (void *)(dev->bulk_in_buffer);
    __ret = __builtin_memcpy(__CPAchecker_TMP_1, (const void *)"P5 225 289 255 ", __len);
    goto label_4972;
  }

  label_4972: ;
  bytes_read = 15;
  tmp = __create_pipe_112(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp | 2147483648U, 34, 66, 0, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  tmp___0 = __create_pipe_113(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp___0 | 2147483648U, 35, 66, 1, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  tmp___1 = __create_pipe_114(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp___1 | 2147483648U, 33, 66, 0, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  tmp___2 = __create_pipe_115(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp___2 | 2147483648U, 33, 66, 0, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  tmp___3 = __create_pipe_116(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp___3 | 2147483648U, 32, 66, 0, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  tmp___4 = __create_pipe_117(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp___4 | 2147483648U, 32, 66, 0, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  if (((unsigned int)bytes_read) <= 65039U) {
    __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
    unsigned int __CPAchecker_TMP_2 = (unsigned int)(dev->bulk_in_endpointAddr);
    tmp___5 = __create_pipe_118(dev->udev, __CPAchecker_TMP_2);
    void *__CPAchecker_TMP_3 = (void *)(dev->bulk_in_buffer);
    int __CPAchecker_TMP_4 = (int)(dev->bulk_in_size);
    result = usb_bulk_msg(dev->udev, tmp___5 | 3221225600U, __CPAchecker_TMP_3 + ((unsigned long)bytes_read), __CPAchecker_TMP_4, &bulk_read, 5000);
    if (result < 0) {
      __CPROVER_assume(result < 0);
      if ((dev->bulk_in_size) != (dev->orig_bi_size)) {
        __CPROVER_assume((dev->bulk_in_size) != (dev->orig_bi_size));
        dev->bulk_in_size = dev->orig_bi_size;
        result = -11;
        goto label_5076;
      }

      else if (!((dev->bulk_in_size) != (dev->orig_bi_size))) {
        __CPROVER_assume(!((dev->bulk_in_size) != (dev->orig_bi_size)));
        goto label_5076;
      }

      label_5076: ;
      goto label_5078;
    }

    else if (!(result < 0)) {
      __CPROVER_assume(!(result < 0));
      tmp___6 = get_current_119();
      tmp___7 = signal_pending_120(tmp___6);
      __CPROVER_assume(tmp___7 != 0);
      result = -4;
      goto label_5078;
    }

  }

  else if (!(((unsigned int)bytes_read) <= 65039U)) {
    __CPROVER_assume(!(((unsigned int)bytes_read) <= 65039U));
    goto label_5078;
  }

  label_5078: ;
  tmp___8 = __create_pipe_125(dev->udev, 0U);
  usb_control_msg(dev->udev, tmp___8 | 2147483648U, 34, 66, 0, 0, (void *)0, 0, 1000);
  bytes_read = 239;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(!(((unsigned int)bytes_read) <= 65039U));
  bytes_read = 64815;
  if (((unsigned int)bytes_read) <= 65038U) {
    __CPROVER_assume(((unsigned int)bytes_read) <= 65038U);
    __CPROVER_assume(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 255U);
    return -11;
    goto label_80919;
  }

  else if (!(((unsigned int)bytes_read) <= 65038U)) {
    __CPROVER_assume(!(((unsigned int)bytes_read) <= 65038U));
    descriptor.modname = "idmouse";
    descriptor.function = "idmouse_create_image";
    descriptor.filename = "/work/ldvuser/mutilin/launch/work/current--X--drivers--X--defaultlinux-3.12-rc1.tar.xz--X--144_2a--X--cpachecker/linux-3.12-rc1.tar.xz/csd_deg_dscv/8225/dscv_tempdir/dscv/ri/144_2a/drivers/usb/misc/idmouse.o.c.prepared";
    descriptor.format = "read %d bytes fingerprint data\n";
    descriptor.lineno = 246U;
    descriptor.flags = 0U;
    tmp___9 = ldv__builtin_expect_126(((long)(descriptor.flags)) & 1L, 0L);
    if (tmp___9 != 0L) {
      __CPROVER_assume(tmp___9 != 0L);
      __dynamic_dev_dbg(&descriptor, (const struct device *)(&(dev->interface->dev)), "read %d bytes fingerprint data\n", bytes_read);
      goto label_80909;
    }

    else if (!(tmp___9 != 0L)) {
      __CPROVER_assume(!(tmp___9 != 0L));
      goto label_80909;
    }

    label_80909: ;
    return result;
    goto label_80919;
  }

  label_80919: ;
}

unsigned int __create_pipe_112(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_113(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_114(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_115(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_116(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_117(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_118(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

struct task_struct * get_current_119() {
  struct task_struct *pfo_ret__;
  return pfo_ret__;
}

int signal_pending_120(struct task_struct *p) {
  int tmp;
  long tmp___0;
  tmp = test_tsk_thread_flag_121(p, 2);
  tmp___0 = ldv__builtin_expect_124(tmp != 0, 0L);
  return (int)tmp___0;
}

int test_tsk_thread_flag_121(struct task_struct *tsk, int flag) {
  int tmp;
  struct thread_info *__CPAchecker_TMP_0 = (struct thread_info *)(tsk->stack);
  tmp = test_ti_thread_flag_122(__CPAchecker_TMP_0, flag);
  return tmp;
}

int test_ti_thread_flag_122(struct thread_info *ti, int flag) {
  int tmp;
  tmp = variable_test_bit_123((long)flag, (const volatile unsigned long *)(&(ti->flags)));
  return tmp;
}

int variable_test_bit_123(long nr, const volatile unsigned long *addr) {
  int oldbit;
  return oldbit;
}

long int ldv__builtin_expect_124(long exp, long c) {
  return exp;
}

unsigned int __create_pipe_125(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

long int ldv__builtin_expect_126(long exp, long c) {
  return exp;
}

void ldv_usb_autopm_put_interface_4_127(struct usb_interface *ldv_func_arg1) {
  ldv_put_interface_128();
  return;
}

void ldv_put_interface_128() {
  __CPROVER_assume(INTERF_STATE > 0);
  INTERF_STATE = INTERF_STATE - 1;
  return;
}

int idmouse_open_129(struct inode *inode, struct file *file) {
  struct usb_idmouse *dev;
  struct usb_interface *interface;
  int result;
  unsigned int tmp;
  void *tmp___0;
  tmp = iminor_130((const struct inode *)inode);
  interface = usb_find_interface(&idmouse_driver, (int)tmp);
  __CPROVER_assume(!(((unsigned long)interface) == ((unsigned long)((struct usb_interface *)0))));
  mutex_lock_nested(&open_disc_mutex, 0U);
  tmp___0 = ldv_usb_get_intfdata_2_131(interface);
  dev = (struct usb_idmouse *)tmp___0;
  __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct usb_idmouse *)0))));
  mutex_lock_nested(&(dev->lock), 0U);
  mutex_unlock(&open_disc_mutex);
  __CPROVER_assume(!((dev->open) != 0));
  result = ldv_usb_autopm_get_interface_3_133(interface);
  __CPROVER_assume(!(result != 0));
  result = idmouse_create_image_136(dev);
  __CPROVER_assume(!(result != 0));
  ldv_usb_autopm_put_interface_4_152(interface);
}

unsigned int iminor_130(const struct inode *inode) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(inode->i_rdev);
  return __CPAchecker_TMP_0 & 1048575U;
}

void * ldv_usb_get_intfdata_2_131(struct usb_interface *intf) {
  void *tmp;
  tmp = ldv_usb_get_intfdata_132();
  return tmp;
}

void * ldv_usb_get_intfdata_132() {
  return usb_intfdata;
}

int ldv_usb_autopm_get_interface_3_133(struct usb_interface *ldv_func_arg1) {
  int tmp;
  tmp = ldv_get_interface_134(ldv_func_arg1);
  return tmp;
}

int ldv_get_interface_134(struct usb_interface *intf) {
  int res;
  int tmp;
  tmp = ldv_undef_int_135();
  res = tmp;
  __CPROVER_assume(res <= 0);
  if (res == 0) {
    __CPROVER_assume(res == 0);
    INTERF_STATE = INTERF_STATE + 1;
    goto label_83879;
  }

  else if (!(res == 0)) {
    __CPROVER_assume(!(res == 0));
    goto label_83879;
  }

  label_83879: ;
  return res;
}

int ldv_undef_int_135() {
  int tmp;
  tmp = __VERIFIER_nondet_int();
  return tmp;
}

int idmouse_create_image_136(struct usb_idmouse *dev) {
  int bytes_read;
  int bulk_read;
  int result;
  unsigned long __len;
  void *__ret;
  unsigned int tmp;
  unsigned int tmp___0;
  unsigned int tmp___1;
  unsigned int tmp___2;
  unsigned int tmp___3;
  unsigned int tmp___4;
  unsigned int tmp___5;
  struct task_struct *tmp___6;
  int tmp___7;
  unsigned int tmp___8;
  struct _ddebug descriptor;
  long tmp___9;
  __len = 15UL;
  if (__len > 63UL) {
    __CPROVER_assume(__len > 63UL);
    void *__CPAchecker_TMP_0 = (void *)(dev->bulk_in_buffer);
    __ret = __memcpy(__CPAchecker_TMP_0, (const void *)"P5 225 289 255 ", __len);
    goto label_83896;
  }

  else if (!(__len > 63UL)) {
    __CPROVER_assume(!(__len > 63UL));
    void *__CPAchecker_TMP_1 = (void *)(dev->bulk_in_buffer);
    __ret = __builtin_memcpy(__CPAchecker_TMP_1, (const void *)"P5 225 289 255 ", __len);
    goto label_83896;
  }

  label_83896: ;
  bytes_read = 15;
  tmp = __create_pipe_137(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp | 2147483648U, 34, 66, 0, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  tmp___0 = __create_pipe_138(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp___0 | 2147483648U, 35, 66, 1, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  tmp___1 = __create_pipe_139(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp___1 | 2147483648U, 33, 66, 0, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  tmp___2 = __create_pipe_140(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp___2 | 2147483648U, 33, 66, 0, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  tmp___3 = __create_pipe_141(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp___3 | 2147483648U, 32, 66, 0, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  tmp___4 = __create_pipe_142(dev->udev, 0U);
  result = usb_control_msg(dev->udev, tmp___4 | 2147483648U, 32, 66, 0, 0, (void *)0, 0, 1000);
  __CPROVER_assume(!(result < 0));
  if (((unsigned int)bytes_read) <= 65039U) {
    __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
    unsigned int __CPAchecker_TMP_2 = (unsigned int)(dev->bulk_in_endpointAddr);
    tmp___5 = __create_pipe_143(dev->udev, __CPAchecker_TMP_2);
    void *__CPAchecker_TMP_3 = (void *)(dev->bulk_in_buffer);
    int __CPAchecker_TMP_4 = (int)(dev->bulk_in_size);
    result = usb_bulk_msg(dev->udev, tmp___5 | 3221225600U, __CPAchecker_TMP_3 + ((unsigned long)bytes_read), __CPAchecker_TMP_4, &bulk_read, 5000);
    if (result < 0) {
      __CPROVER_assume(result < 0);
      if ((dev->bulk_in_size) != (dev->orig_bi_size)) {
        __CPROVER_assume((dev->bulk_in_size) != (dev->orig_bi_size));
        dev->bulk_in_size = dev->orig_bi_size;
        result = -11;
        goto label_84000;
      }

      else if (!((dev->bulk_in_size) != (dev->orig_bi_size))) {
        __CPROVER_assume(!((dev->bulk_in_size) != (dev->orig_bi_size)));
        goto label_84000;
      }

      label_84000: ;
      goto label_84002;
    }

    else if (!(result < 0)) {
      __CPROVER_assume(!(result < 0));
      tmp___6 = get_current_144();
      tmp___7 = signal_pending_145(tmp___6);
      __CPROVER_assume(tmp___7 != 0);
      result = -4;
      goto label_84002;
    }

  }

  else if (!(((unsigned int)bytes_read) <= 65039U)) {
    __CPROVER_assume(!(((unsigned int)bytes_read) <= 65039U));
    goto label_84002;
  }

  label_84002: ;
  tmp___8 = __create_pipe_150(dev->udev, 0U);
  usb_control_msg(dev->udev, tmp___8 | 2147483648U, 34, 66, 0, 0, (void *)0, 0, 1000);
  bytes_read = 239;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(((unsigned int)bytes_read) <= 65039U);
  __CPROVER_assume(!(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 0U));
  bytes_read = bytes_read + 225;
  __CPROVER_assume(!(((unsigned int)bytes_read) <= 65039U));
  bytes_read = 64815;
  if (((unsigned int)bytes_read) <= 65038U) {
    __CPROVER_assume(((unsigned int)bytes_read) <= 65038U);
    __CPROVER_assume(((unsigned int)(*((dev->bulk_in_buffer) + ((unsigned long)bytes_read)))) != 255U);
    return -11;
    goto label_84397;
  }

  else if (!(((unsigned int)bytes_read) <= 65038U)) {
    __CPROVER_assume(!(((unsigned int)bytes_read) <= 65038U));
    descriptor.modname = "idmouse";
    descriptor.function = "idmouse_create_image";
    descriptor.filename = "/work/ldvuser/mutilin/launch/work/current--X--drivers--X--defaultlinux-3.12-rc1.tar.xz--X--144_2a--X--cpachecker/linux-3.12-rc1.tar.xz/csd_deg_dscv/8225/dscv_tempdir/dscv/ri/144_2a/drivers/usb/misc/idmouse.o.c.prepared";
    descriptor.format = "read %d bytes fingerprint data\n";
    descriptor.lineno = 246U;
    descriptor.flags = 0U;
    tmp___9 = ldv__builtin_expect_151(((long)(descriptor.flags)) & 1L, 0L);
    if (tmp___9 != 0L) {
      __CPROVER_assume(tmp___9 != 0L);
      __dynamic_dev_dbg(&descriptor, (const struct device *)(&(dev->interface->dev)), "read %d bytes fingerprint data\n", bytes_read);
      goto label_84387;
    }

    else if (!(tmp___9 != 0L)) {
      __CPROVER_assume(!(tmp___9 != 0L));
      goto label_84387;
    }

    label_84387: ;
    return result;
    goto label_84397;
  }

  label_84397: ;
}

unsigned int __create_pipe_137(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_138(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_139(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_140(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_141(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_142(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

unsigned int __create_pipe_143(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

struct task_struct * get_current_144() {
  struct task_struct *pfo_ret__;
  return pfo_ret__;
}

int signal_pending_145(struct task_struct *p) {
  int tmp;
  long tmp___0;
  tmp = test_tsk_thread_flag_146(p, 2);
  tmp___0 = ldv__builtin_expect_149(tmp != 0, 0L);
  return (int)tmp___0;
}

int test_tsk_thread_flag_146(struct task_struct *tsk, int flag) {
  int tmp;
  struct thread_info *__CPAchecker_TMP_0 = (struct thread_info *)(tsk->stack);
  tmp = test_ti_thread_flag_147(__CPAchecker_TMP_0, flag);
  return tmp;
}

int test_ti_thread_flag_147(struct thread_info *ti, int flag) {
  int tmp;
  tmp = variable_test_bit_148((long)flag, (const volatile unsigned long *)(&(ti->flags)));
  return tmp;
}

int variable_test_bit_148(long nr, const volatile unsigned long *addr) {
  int oldbit;
  return oldbit;
}

long int ldv__builtin_expect_149(long exp, long c) {
  return exp;
}

unsigned int __create_pipe_150(struct usb_device *dev, unsigned int endpoint) {
  return ((unsigned int)((dev->devnum) << 8)) | (endpoint << 15);
}

long int ldv__builtin_expect_151(long exp, long c) {
  return exp;
}

void ldv_usb_autopm_put_interface_4_152(struct usb_interface *ldv_func_arg1) {
  ldv_put_interface_153();
}

void ldv_put_interface_153() {
  __CPROVER_assume(!(INTERF_STATE > 0));
  ldv_error_154();
}

void ldv_error_154() {
  __VERIFIER_error(); // target state
  __VERIFIER_error();
}
