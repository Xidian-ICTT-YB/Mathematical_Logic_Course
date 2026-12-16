void __VERIFIER_error();
typedef signed char __s8;
typedef short __s16;
typedef unsigned short __u16;
typedef int __s32;
typedef unsigned int __u32;
typedef unsigned long long __u64;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef unsigned short umode_t;
typedef unsigned short __kernel_mode_t;
typedef unsigned int __kernel_size_t;
typedef int __kernel_ssize_t;
typedef long __kernel_time_t;
typedef int __kernel_clockid_t;
typedef unsigned int __kernel_uid32_t;
typedef unsigned int __kernel_gid32_t;
typedef long long __kernel_loff_t;
typedef __u32 __kernel_dev_t;
typedef __kernel_dev_t dev_t;
typedef __kernel_mode_t mode_t;
typedef __kernel_clockid_t clockid_t;
typedef _Bool bool;
typedef __kernel_uid32_t uid_t;
typedef __kernel_gid32_t gid_t;
typedef __kernel_loff_t loff_t;
typedef __kernel_size_t size_t;
typedef __kernel_ssize_t ssize_t;
typedef __kernel_time_t time_t;
typedef u64 sector_t;
typedef u64 blkcnt_t;
typedef unsigned int gfp_t;
typedef unsigned int fmode_t;
typedef u32 phys_addr_t;
typedef phys_addr_t resource_size_t;
struct __anonstruct_atomic_t_6 {
  int counter;
} ;
typedef struct __anonstruct_atomic_t_6 atomic_t;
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
struct outer_cache_fns {
  void (*inv_range)(unsigned long, unsigned long);
  void (*clean_range)(unsigned long, unsigned long);
  void (*flush_range)(unsigned long, unsigned long);
  void (*flush_all)();
  void (*inv_all)();
  void (*disable)();
  void (*sync)();
  void (*set_debug)(unsigned long);
} ;
struct task_struct ;
typedef void (*ctor_fn_t)();
struct completion ;
struct pid ;
struct timespec ;
struct __anonstruct_arch_spinlock_t_11 {
  volatile unsigned int slock;
} ;
typedef struct __anonstruct_arch_spinlock_t_11 arch_spinlock_t;
struct __anonstruct_arch_rwlock_t_12 {
} ;
typedef struct __anonstruct_arch_rwlock_t_12 arch_rwlock_t;
struct lockdep_map ;
typedef atomic_t atomic_long_t;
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
struct raw_spinlock {
  arch_spinlock_t raw_lock;
  unsigned int magic;
  unsigned int owner_cpu;
  void *owner;
  struct lockdep_map dep_map;
} ;
typedef struct raw_spinlock raw_spinlock_t;
struct __anonstruct_ldv_2856_15 {
  u8 __padding[16U];
  struct lockdep_map dep_map;
} ;
union __anonunion_ldv_2857_14 {
  struct raw_spinlock rlock;
  struct __anonstruct_ldv_2856_15 ldv_2856;
} ;
struct spinlock {
  union __anonunion_ldv_2857_14 ldv_2857;
} ;
typedef struct spinlock spinlock_t;
struct __anonstruct_rwlock_t_16 {
  arch_rwlock_t raw_lock;
  unsigned int magic;
  unsigned int owner_cpu;
  void *owner;
  struct lockdep_map dep_map;
} ;
typedef struct __anonstruct_rwlock_t_16 rwlock_t;
struct __wait_queue_head {
  spinlock_t lock;
  struct list_head task_list;
} ;
typedef struct __wait_queue_head wait_queue_head_t;
struct seqcount {
  unsigned int sequence;
} ;
typedef struct seqcount seqcount_t;
struct page ;
struct vm_area_struct ;
struct mutex {
  atomic_t count;
  spinlock_t wait_lock;
  struct list_head wait_list;
  struct task_struct *owner;
  const char *name;
  void *magic;
  struct lockdep_map dep_map;
} ;
struct rw_semaphore ;
struct rw_semaphore {
  __s32 activity;
  spinlock_t wait_lock;
  struct list_head wait_list;
  struct lockdep_map dep_map;
} ;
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
struct work_struct ;
struct work_struct {
  atomic_long_t data;
  struct list_head entry;
  void (*func)(struct work_struct *);
  struct lockdep_map lockdep_map;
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
  void * (*grab_current_ns)();
  const void * (*netlink_ns)(struct sock *);
  const void * (*initial_ns)();
  void (*drop_ns)(void *);
} ;
struct module ;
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
struct file ;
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
enum irqreturn {
  IRQ_NONE = 0,
  IRQ_HANDLED = 1,
  IRQ_WAKE_THREAD = 2
} ;
typedef enum irqreturn irqreturn_t;
struct platform_device ;
struct device ;
struct rtc_time ;
struct rtc_wkalrm ;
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
struct completion {
  unsigned int done;
  wait_queue_head_t wait;
} ;
struct rcu_head {
  struct rcu_head *next;
  void (*func)(struct rcu_head *);
} ;
struct cred ;
typedef __u32 Elf32_Addr;
typedef __u16 Elf32_Half;
typedef __u32 Elf32_Word;
struct elf32_sym {
  Elf32_Word st_name;
  Elf32_Addr st_value;
  Elf32_Word st_size;
  unsigned char st_info;
  unsigned char st_other;
  Elf32_Half st_shndx;
} ;
typedef struct elf32_sym Elf32_Sym;
struct kernel_param ;
struct kernel_param_ops {
  int (*set)(const char *, const struct kernel_param *);
  int (*get)(char *, const struct kernel_param *);
  void (*free)(void *);
} ;
struct kparam_string ;
struct kparam_array ;
union __anonunion_ldv_8098_24 {
  void *arg;
  const struct kparam_string *str;
  const struct kparam_array *arr;
} ;
struct kernel_param {
  const char *name;
  const struct kernel_param_ops *ops;
  u16 perm;
  u16 flags;
  union __anonunion_ldv_8098_24 ldv_8098;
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
struct unwind_table ;
struct mod_arch_specific {
  struct unwind_table *unwind[5U];
} ;
struct kernel_symbol {
  unsigned long value;
  const char *name;
} ;
struct module_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct module_attribute *, struct module *, char *);
  ssize_t  (*store)(struct module_attribute *, struct module *, const char *, size_t );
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
struct module_ref {
  unsigned int incs;
  unsigned int decs;
} ;
struct module_sect_attrs ;
struct module_notes_attrs ;
struct ftrace_event_call ;
struct module {
  enum module_state state;
  struct list_head list;
  char name[60U];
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
  Elf32_Sym *symtab;
  Elf32_Sym *core_symtab;
  unsigned int num_symtab;
  unsigned int core_num_syms;
  char *strtab;
  char *core_strtab;
  struct module_sect_attrs *sect_attrs;
  struct module_notes_attrs *notes_attrs;
  char *args;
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
struct seq_file ;
struct rtc_time {
  int tm_sec;
  int tm_min;
  int tm_hour;
  int tm_mday;
  int tm_mon;
  int tm_year;
  int tm_wday;
  int tm_yday;
  int tm_isdst;
} ;
struct rtc_wkalrm {
  unsigned char enabled;
  unsigned char pending;
  struct rtc_time time;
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
  unsigned long active_bases;
  ktime_t expires_next;
  int hres_active;
  int hang_detected;
  unsigned long nr_events;
  unsigned long nr_retries;
  unsigned long nr_hangs;
  ktime_t max_hang_time;
  struct hrtimer_clock_base clock_base[3U];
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
struct klist_node ;
struct klist_node {
  void *n_klist;
  struct list_head n_node;
  struct kref n_ref;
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
struct dev_pm_info {
  pm_message_t power_state;
  unsigned char can_wakeup;
  unsigned char async_suspend;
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
  unsigned char disable_depth;
  unsigned char ignore_children;
  unsigned char idle_notification;
  unsigned char request_pending;
  unsigned char deferred_resume;
  unsigned char run_wake;
  unsigned char runtime_auto;
  unsigned char no_callbacks;
  unsigned char irq_safe;
  unsigned char use_autosuspend;
  unsigned char timer_autosuspends;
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
struct dev_archdata {
} ;
struct pdev_archdata {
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
  ssize_t  (*show)(struct bus_type *, char *);
  ssize_t  (*store)(struct bus_type *, const char *, size_t );
} ;
struct device_attribute ;
struct driver_attribute ;
struct bus_type {
  const char *name;
  struct bus_attribute *bus_attrs;
  struct device_attribute *dev_attrs;
  struct driver_attribute *drv_attrs;
  int (*match)(struct device *, struct device_driver *);
  int (*uevent)(struct device *, struct kobj_uevent_env *);
  int (*probe)(struct device *);
  int (*remove)(struct device *);
  void (*shutdown)(struct device *);
  int (*suspend)(struct device *, pm_message_t );
  int (*resume)(struct device *);
  const struct dev_pm_ops *pm;
  struct subsys_private *p;
} ;
struct of_device_id ;
struct device_driver {
  const char *name;
  struct bus_type *bus;
  struct module *owner;
  const char *mod_name;
  bool suppress_bind_attrs;
  const struct of_device_id *of_match_table;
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
  struct bin_attribute *dev_bin_attrs;
  struct kobject *dev_kobj;
  int (*dev_uevent)(struct device *, struct kobj_uevent_env *);
  char * (*devnode)(struct device *, mode_t *);
  void (*class_release)(struct class *);
  void (*dev_release)(struct device *);
  int (*suspend)(struct device *, pm_message_t );
  int (*resume)(struct device *);
  const struct kobj_ns_type_operations *ns_type;
  const void * (*namespace)(struct device *);
  const struct dev_pm_ops *pm;
  struct subsys_private *p;
} ;
struct device_type ;
struct class_attribute {
  struct attribute attr;
  ssize_t  (*show)(struct class *, struct class_attribute *, char *);
  ssize_t  (*store)(struct class *, struct class_attribute *, const char *, size_t );
} ;
struct device_type {
  const char *name;
  const struct attribute_group **groups;
  int (*uevent)(struct device *, struct kobj_uevent_env *);
  char * (*devnode)(struct device *, mode_t *);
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
  void (*release)(struct device *);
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
  unsigned char active;
} ;
struct seq_operations ;
struct path ;
struct inode ;
struct dentry ;
struct seq_file {
  char *buf;
  size_t size;
  size_t from;
  size_t count;
  loff_t index;
  loff_t read_pos;
  u64 version;
  struct mutex lock;
  const struct seq_operations *op;
  void *private;
} ;
struct seq_operations {
  void * (*start)(struct seq_file *, loff_t *);
  void (*stop)(struct seq_file *, void *);
  void * (*next)(struct seq_file *, void *, loff_t *);
  int (*show)(struct seq_file *, void *);
} ;
struct file_operations ;
struct cdev {
  struct kobject kobj;
  struct module *owner;
  const struct file_operations *ops;
  struct list_head list;
  dev_t dev;
  unsigned int count;
} ;
struct backing_dev_info ;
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
struct vfsmount ;
struct qstr {
  unsigned int hash;
  unsigned int len;
  const unsigned char *name;
} ;
struct dentry_operations ;
struct super_block ;
union __anonunion_d_u_26 {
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
  unsigned char d_iname[40U];
  unsigned int d_count;
  spinlock_t d_lock;
  const struct dentry_operations *d_op;
  struct super_block *d_sb;
  unsigned long d_time;
  void *d_fsdata;
  struct list_head d_lru;
  union __anonunion_d_u_26 d_u;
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
  struct hlist_head tasks[3U];
  struct rcu_head rcu;
  struct upid numbers[1U];
} ;
struct fiemap_extent {
  __u64 fe_logical;
  __u64 fe_physical;
  __u64 fe_length;
  __u64 fe_reserved64[2U];
  __u32 fe_flags;
  __u32 fe_reserved[3U];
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
  struct inode *files[2U];
  struct mem_dqinfo info[2U];
  const struct quota_format_ops *ops[2U];
} ;
struct address_space ;
struct writeback_control ;
union __anonunion_arg_29 {
  char *buf;
  void *data;
} ;
struct __anonstruct_read_descriptor_t_28 {
  size_t written;
  size_t count;
  union __anonunion_arg_29 arg;
  int error;
} ;
typedef struct __anonstruct_read_descriptor_t_28 read_descriptor_t;
struct address_space_operations {
  int (*writepage)(struct page *, struct writeback_control *);
  int (*readpage)(struct file *, struct page *);
  int (*writepages)(struct address_space *, struct writeback_control *);
  int (*set_page_dirty)(struct page *);
  int (*readpages)(struct file *, struct address_space *, struct list_head *, unsigned int);
  int (*write_begin)(struct file *, struct address_space *, loff_t , unsigned int, unsigned int, struct page **, void **);
  int (*write_end)(struct file *, struct address_space *, loff_t , unsigned int, unsigned int, struct page *, void *);
  sector_t  (*bmap)(struct address_space *, sector_t );
  void (*invalidatepage)(struct page *, unsigned long);
  int (*releasepage)(struct page *, gfp_t );
  void (*freepage)(struct page *);
  ssize_t  (*direct_IO)(int, struct kiocb *, const struct iovec *, loff_t , unsigned long);
  int (*get_xip_mem)(struct address_space *, unsigned long, int, void **, unsigned long *);
  int (*migratepage)(struct address_space *, struct page *, struct page *);
  int (*launder_page)(struct page *);
  int (*is_partially_uptodate)(struct page *, read_descriptor_t *, unsigned long);
  int (*error_remove_page)(struct address_space *, struct page *);
} ;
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
union __anonunion_ldv_13031_30 {
  struct list_head i_dentry;
  struct rcu_head i_rcu;
} ;
struct file_lock ;
union __anonunion_ldv_13056_31 {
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
  union __anonunion_ldv_13031_30 ldv_13031;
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
  struct dquot *i_dquot[2U];
  struct list_head i_devices;
  union __anonunion_ldv_13056_31 ldv_13056;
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
union __anonunion_f_u_32 {
  struct list_head fu_list;
  struct rcu_head fu_rcuhead;
} ;
struct file {
  union __anonunion_f_u_32 f_u;
  struct path f_path;
  const struct file_operations *f_op;
  spinlock_t f_lock;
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
struct __anonstruct_afs_34 {
  struct list_head link;
  int state;
} ;
union __anonunion_fl_u_33 {
  struct nfs_lock_info nfs_fl;
  struct nfs4_lock_info nfs4_fl;
  struct __anonstruct_afs_34 afs;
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
  union __anonunion_fl_u_33 fl_u;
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
  struct list_head s_files;
  struct list_head s_dentry_lru;
  int s_nr_dentry_unused;
  struct block_device *s_bdev;
  struct backing_dev_info *s_bdi;
  struct mtd_info *s_mtd;
  struct list_head s_instances;
  struct quota_info s_dquot;
  int s_frozen;
  wait_queue_head_t s_wait_unfrozen;
  char s_id[32U];
  u8 s_uuid[16U];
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
  int (*flush)(struct file *, fl_owner_t );
  int (*release)(struct inode *, struct file *);
  int (*fsync)(struct file *, int);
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
  int (*getattr)(struct vfsmount *, struct dentry *, struct kstat *);
  int (*setxattr)(struct dentry *, const char *, const void *, size_t , int);
  ssize_t  (*getxattr)(struct dentry *, const char *, void *, size_t );
  ssize_t  (*listxattr)(struct dentry *, char *, size_t );
  int (*removexattr)(struct dentry *, const char *);
  void (*truncate_range)(struct inode *, loff_t , loff_t );
  int (*fiemap)(struct inode *, struct fiemap_extent_info *, u64 , u64 );
} ;
struct super_operations {
  struct inode * (*alloc_inode)(struct super_block *);
  void (*destroy_inode)(struct inode *);
  void (*dirty_inode)(struct inode *, int);
  int (*write_inode)(struct inode *, struct writeback_control *);
  int (*drop_inode)(struct inode *);
  void (*evict_inode)(struct inode *);
  void (*put_super)(struct super_block *);
  void (*write_super)(struct super_block *);
  int (*sync_fs)(struct super_block *, int);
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
struct exception_table_entry {
  unsigned long insn;
  unsigned long fixup;
} ;
struct poll_table_struct {
  void (*qproc)(struct file *, wait_queue_head_t *, struct poll_table_struct *);
  unsigned long key;
} ;
struct rtc_class_ops {
  int (*open)(struct device *);
  void (*release)(struct device *);
  int (*ioctl)(struct device *, unsigned int, unsigned long);
  int (*read_time)(struct device *, struct rtc_time *);
  int (*set_time)(struct device *, struct rtc_time *);
  int (*read_alarm)(struct device *, struct rtc_wkalrm *);
  int (*set_alarm)(struct device *, struct rtc_wkalrm *);
  int (*proc)(struct device *, struct seq_file *);
  int (*set_mmss)(struct device *, unsigned long);
  int (*read_callback)(struct device *, int);
  int (*alarm_irq_enable)(struct device *, unsigned int);
} ;
struct rtc_task {
  void (*func)(void *);
  void *private_data;
} ;
struct rtc_timer {
  struct rtc_task task;
  struct timerqueue_node node;
  ktime_t period;
  int enabled;
} ;
struct rtc_device {
  struct device dev;
  struct module *owner;
  int id;
  char name[20U];
  const struct rtc_class_ops *ops;
  struct mutex ops_lock;
  struct cdev char_dev;
  unsigned long flags;
  unsigned long irq_data;
  spinlock_t irq_lock;
  wait_queue_head_t irq_queue;
  struct fasync_struct *async_queue;
  struct rtc_task *irq_task;
  spinlock_t irq_task_lock;
  int irq_freq;
  int max_user_freq;
  struct timerqueue_head timerqueue;
  struct rtc_timer aie_timer;
  struct rtc_timer uie_rtctimer;
  struct hrtimer pie_timer;
  int pie_enabled;
  struct work_struct irqwork;
  struct work_struct uie_task;
  struct timer_list uie_timer;
  unsigned int oldsecs;
  unsigned char uie_irq_active;
  unsigned char stop_uie_polling;
  unsigned char uie_task_active;
  unsigned char uie_timer_active;
} ;
typedef unsigned long kernel_ulong_t;
struct of_device_id {
  char name[32U];
  char type[32U];
  char compatible[128U];
  void *data;
} ;
struct platform_device_id {
  char name[20U];
  kernel_ulong_t driver_data;
} ;
struct mfd_cell ;
struct platform_device {
  const char *name;
  int id;
  struct device dev;
  u32 num_resources;
  struct resource *resource;
  const struct platform_device_id *id_entry;
  struct mfd_cell *mfd_cell;
  struct pdev_archdata archdata;
} ;
struct platform_driver {
  int (*probe)(struct platform_device *);
  int (*remove)(struct platform_device *);
  void (*shutdown)(struct platform_device *);
  int (*suspend)(struct platform_device *, pm_message_t );
  int (*resume)(struct platform_device *);
  struct device_driver driver;
  const struct platform_device_id *id_table;
} ;
struct tegra_rtc_info {
  struct platform_device *pdev;
  struct rtc_device *rtc_dev;
  void *rtc_base;
  int tegra_rtc_irq;
  spinlock_t tegra_rtc_lock;
} ;
typedef struct rtc_device *ldv_func_ret_type;
typedef int ldv_func_ret_type___0;
long int ldv__builtin_expect(long exp, long c);
long int ldv_is_err(const void *ptr);
long int ldv_ptr_err(const void *ptr);
extern struct outer_cache_fns outer_cache;
void outer_sync();
void * ldv_malloc(size_t size);
void * ldv_zalloc(size_t size);
void * memset(void *, int, size_t );
void _raw_spin_unlock_irqrestore(raw_spinlock_t *, unsigned long);
void ldv_spin_unlock_irqrestore_9(spinlock_t *lock, unsigned long flags);
void spin_unlock_irqrestore(spinlock_t *lock, unsigned long flags);
void ldv_spin_lock_check();
void kfree(const void *);
const char * kobject_name(const struct kobject *kobj);
void * ldv_kzalloc_22(size_t size, gfp_t flags);
void * malloc(size_t size);
void * calloc(size_t nmemb, size_t size);
int __VERIFIER_nondet_int();
unsigned int __VERIFIER_nondet_uint();
unsigned long int __VERIFIER_nondet_ulong();
void * __VERIFIER_nondet_pointer();
void __VERIFIER_assume(int expression);
int ldv_undef_int();
void * ldv_undef_ptr();
unsigned long int ldv_undef_ulong();
void ldv_error();
void ldv_stop();
void ldv__builtin_trap();
int ldv_irq_1_2 = 0;
int LDV_IN_INTERRUPT = 1;
int ldv_irq_1_3 = 0;
struct platform_device *tegra_rtc_driver_group0 = 0;
void *ldv_irq_data_1_1 = 0;
int ldv_irq_1_1 = 0;
int ldv_irq_1_0 = 0;
int ldv_irq_line_1_3 = 0;
void *ldv_irq_data_1_0 = 0;
int ldv_state_variable_0 = 0;
struct device *tegra_rtc_ops_group1 = 0;
int ldv_state_variable_3 = 0;
int ldv_irq_line_1_0 = 0;
int ldv_state_variable_2 = 0;
void *ldv_irq_data_1_3 = 0;
int ref_cnt = 0;
int ldv_irq_line_1_1 = 0;
struct rtc_time *tegra_rtc_ops_group0 = 0;
void *ldv_irq_data_1_2 = 0;
int ldv_state_variable_1 = 0;
int ldv_irq_line_1_2 = 0;
struct rtc_wkalrm *tegra_rtc_ops_group2 = 0;
int ldv_irq_1(int state, int line, void *data);
void activate_suitable_irq_1(int line, void *data);
int reg_check_1(irqreturn_t  (*handler)(int, void *));
void choose_interrupt_1();
void ldv_initialize_rtc_class_ops_3();
void ldv_initialize_platform_driver_2();
void disable_suitable_irq_1(int line, void *data);
extern struct module __this_module;
void * tegra_ioremap(unsigned long, size_t , unsigned int);
void tegra_iounmap(volatile void *);
void __const_udelay(unsigned long);
int request_threaded_irq(unsigned int, irqreturn_t  (*)(int, void *), irqreturn_t  (*)(int, void *), unsigned long, const char *, void *);
int request_irq(unsigned int irq, irqreturn_t  (*handler)(int, void *), unsigned long flags, const char *name, void *dev);
int ldv_request_irq_24(unsigned int irq, irqreturn_t  (*handler)(int, void *), unsigned long flags, const char *name, void *dev);
void free_irq(unsigned int, void *);
void ldv_free_irq_26(unsigned int ldv_func_arg1, void *ldv_func_arg2);
int irq_set_irq_wake(unsigned int, unsigned int);
int enable_irq_wake(unsigned int irq);
int disable_irq_wake(unsigned int irq);
int rtc_valid_tm(struct rtc_time *);
int rtc_tm_to_time(struct rtc_time *, unsigned long *);
void rtc_time_to_tm(unsigned long, struct rtc_time *);
extern struct resource iomem_resource;
resource_size_t  resource_size(const struct resource *res);
struct resource * __request_region(struct resource *, resource_size_t , resource_size_t , const char *, int);
void __release_region(struct resource *, resource_size_t , resource_size_t );
bool  device_may_wakeup(struct device *dev);
int device_init_wakeup(struct device *, bool );
const char * dev_name(const struct device *dev);
void * dev_get_drvdata(const struct device *);
int dev_set_drvdata(struct device *, void *);
int dev_err(const struct device *, const char *, ...);
int dev_notice(const struct device *, const char *, ...);
int seq_printf(struct seq_file *, const char *, ...);
long int PTR_ERR(const void *ptr);
long int IS_ERR(const void *ptr);
struct rtc_device * rtc_device_register(const char *, struct device *, const struct rtc_class_ops *, struct module *);
struct rtc_device * ldv_rtc_device_register_23(const char *ldv_func_arg1, struct device *ldv_func_arg2, const struct rtc_class_ops *ldv_func_arg3, struct module *ldv_func_arg4);
void rtc_device_unregister(struct rtc_device *);
void ldv_rtc_device_unregister_25(struct rtc_device *rtc);
void ldv_rtc_device_unregister_27(struct rtc_device *rtc);
void rtc_update_irq(struct rtc_device *, unsigned long, unsigned long);
struct resource * platform_get_resource(struct platform_device *, unsigned int, unsigned int);
int platform_get_irq(struct platform_device *, unsigned int);
void platform_driver_unregister(struct platform_driver *);
int platform_driver_probe(struct platform_driver *, int (*)(struct platform_device *));
void * platform_get_drvdata(const struct platform_device *pdev);
void platform_set_drvdata(struct platform_device *pdev, void *data);
u32  tegra_rtc_check_busy(struct tegra_rtc_info *info);
int tegra_rtc_wait_while_busy(struct device *dev);
int tegra_rtc_read_time(struct device *dev, struct rtc_time *tm);
int tegra_rtc_set_time(struct device *dev, struct rtc_time *tm);
int tegra_rtc_read_alarm(struct device *dev, struct rtc_wkalrm *alarm);
int tegra_rtc_alarm_irq_enable(struct device *dev, unsigned int enabled);
int tegra_rtc_set_alarm(struct device *dev, struct rtc_wkalrm *alarm);
int tegra_rtc_proc(struct device *dev, struct seq_file *seq);
irqreturn_t  tegra_rtc_irq_handler(int irq, void *data);
struct rtc_class_ops tegra_rtc_ops = { 0, 0, 0, &tegra_rtc_read_time, &tegra_rtc_set_time, &tegra_rtc_read_alarm, &tegra_rtc_set_alarm, &tegra_rtc_proc, 0, 0, &tegra_rtc_alarm_irq_enable };
int tegra_rtc_probe(struct platform_device *pdev);
int tegra_rtc_remove(struct platform_device *pdev);
int tegra_rtc_suspend(struct platform_device *pdev, pm_message_t state);
int tegra_rtc_resume(struct platform_device *pdev);
void tegra_rtc_shutdown(struct platform_device *pdev);
struct platform_driver tegra_rtc_driver = { 0, &tegra_rtc_remove, &tegra_rtc_shutdown, &tegra_rtc_suspend, &tegra_rtc_resume, { "tegra_rtc", 0, &__this_module, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 0 };
int tegra_rtc_init();
void tegra_rtc_exit();
int ldv_retval_2 = 0;
int ldv_retval_0 = 0;
void ldv_initialize();
int ldv_retval_1 = 0;
void ldv_check_final_state();
int ldv_probe_2();
int ldv_probe_3();
int ldv_release_3();
int main();
void * ldv_err_ptr(long error);
long int ldv_is_err_or_null(const void *ptr);
int ldv_init = 0;
void ldv_spin_lock_init();
extern void __VERIFIER_error(void);
int main_0();
void * ldv_zalloc_1(size_t size);
int tegra_rtc_resume_2(struct platform_device *pdev);
void * platform_get_drvdata_3(const struct platform_device *pdev);
bool  device_may_wakeup_4(struct device *dev);
int disable_irq_wake_5(unsigned int irq);
int tegra_rtc_remove_6(struct platform_device *pdev);
void * platform_get_drvdata_7(const struct platform_device *pdev);
void ldv_free_irq_26_8(unsigned int ldv_func_arg1, void *ldv_func_arg2);
void disable_suitable_irq_1_9(int line, void *data);
void ldv_rtc_device_unregister_27_10(struct rtc_device *rtc);
resource_size_t  resource_size_11(const struct resource *res);
void platform_set_drvdata_12(struct platform_device *pdev, void *data);
int tegra_rtc_remove_13(struct platform_device *pdev);
void * platform_get_drvdata_14(const struct platform_device *pdev);
void ldv_free_irq_26_15(unsigned int ldv_func_arg1, void *ldv_func_arg2);
void disable_suitable_irq_1_16(int line, void *data);
void ldv_rtc_device_unregister_27_17(struct rtc_device *rtc);
resource_size_t  resource_size_18(const struct resource *res);
void platform_set_drvdata_19(struct platform_device *pdev, void *data);
int tegra_rtc_remove_20(struct platform_device *pdev);
void * platform_get_drvdata_21(const struct platform_device *pdev);
void ldv_free_irq_26_22(unsigned int ldv_func_arg1, void *ldv_func_arg2);
void disable_suitable_irq_1_23(int line, void *data);
void ldv_rtc_device_unregister_27_24(struct rtc_device *rtc);
resource_size_t  resource_size_25(const struct resource *res);
void platform_set_drvdata_26(struct platform_device *pdev, void *data);
int tegra_rtc_proc_27(struct device *dev, struct seq_file *seq);
const char * dev_name_28(const struct device *dev);
const char * kobject_name_29(const struct kobject *kobj);
int tegra_rtc_proc_30(struct device *dev, struct seq_file *seq);
const char * dev_name_31(const struct device *dev);
const char * kobject_name_32(const struct kobject *kobj);
int tegra_rtc_read_time_33(struct device *dev, struct rtc_time *tm);
void ldv_spin_lock_check_34();
void spin_unlock_irqrestore_35(spinlock_t *lock, unsigned long flags);
void ldv_spin_lock_check_36();
void ldv_spin_unlock_irqrestore_9_37(spinlock_t *lock, unsigned long flags);
int tegra_rtc_read_time_38(struct device *dev, struct rtc_time *tm);
void ldv_spin_lock_check_39();
void spin_unlock_irqrestore_40(spinlock_t *lock, unsigned long flags);
void ldv_spin_lock_check_41();
void ldv_spin_unlock_irqrestore_9_42(spinlock_t *lock, unsigned long flags);
int tegra_rtc_set_time_43(struct device *dev, struct rtc_time *tm);
int tegra_rtc_set_time_44(struct device *dev, struct rtc_time *tm);
int tegra_rtc_read_alarm_45(struct device *dev, struct rtc_wkalrm *alarm);
int tegra_rtc_init_46();
void ldv_initialize_platform_driver_2_47();
void * ldv_zalloc_48(size_t size);
void choose_interrupt_1_49();
int ldv_irq_1_50(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_51(int irq, void *data);
int ldv_irq_1_52(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_53(int irq, void *data);
int ldv_irq_1_54(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_55(int irq, void *data);
int ldv_irq_1_56(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_57(int irq, void *data);
int tegra_rtc_resume_58(struct platform_device *pdev);
void * platform_get_drvdata_59(const struct platform_device *pdev);
bool  device_may_wakeup_60(struct device *dev);
int disable_irq_wake_61(unsigned int irq);
int tegra_rtc_remove_62(struct platform_device *pdev);
void * platform_get_drvdata_63(const struct platform_device *pdev);
void ldv_free_irq_26_64(unsigned int ldv_func_arg1, void *ldv_func_arg2);
void disable_suitable_irq_1_65(int line, void *data);
void ldv_rtc_device_unregister_27_66(struct rtc_device *rtc);
resource_size_t  resource_size_67(const struct resource *res);
void platform_set_drvdata_68(struct platform_device *pdev, void *data);
int tegra_rtc_remove_69(struct platform_device *pdev);
void * platform_get_drvdata_70(const struct platform_device *pdev);
void ldv_free_irq_26_71(unsigned int ldv_func_arg1, void *ldv_func_arg2);
void disable_suitable_irq_1_72(int line, void *data);
void ldv_rtc_device_unregister_27_73(struct rtc_device *rtc);
resource_size_t  resource_size_74(const struct resource *res);
void platform_set_drvdata_75(struct platform_device *pdev, void *data);
int tegra_rtc_remove_76(struct platform_device *pdev);
void * platform_get_drvdata_77(const struct platform_device *pdev);
void ldv_free_irq_26_78(unsigned int ldv_func_arg1, void *ldv_func_arg2);
void disable_suitable_irq_1_79(int line, void *data);
void ldv_rtc_device_unregister_27_80(struct rtc_device *rtc);
resource_size_t  resource_size_81(const struct resource *res);
void platform_set_drvdata_82(struct platform_device *pdev, void *data);
int tegra_rtc_proc_83(struct device *dev, struct seq_file *seq);
const char * dev_name_84(const struct device *dev);
const char * kobject_name_85(const struct kobject *kobj);
int tegra_rtc_proc_86(struct device *dev, struct seq_file *seq);
const char * dev_name_87(const struct device *dev);
const char * kobject_name_88(const struct kobject *kobj);
int tegra_rtc_read_time_89(struct device *dev, struct rtc_time *tm);
void ldv_spin_lock_check_90();
void spin_unlock_irqrestore_91(spinlock_t *lock, unsigned long flags);
void ldv_spin_lock_check_92();
void ldv_spin_unlock_irqrestore_9_93(spinlock_t *lock, unsigned long flags);
int tegra_rtc_read_time_94(struct device *dev, struct rtc_time *tm);
void ldv_spin_lock_check_95();
void spin_unlock_irqrestore_96(spinlock_t *lock, unsigned long flags);
void ldv_spin_lock_check_97();
void ldv_spin_unlock_irqrestore_9_98(spinlock_t *lock, unsigned long flags);
int tegra_rtc_set_time_99(struct device *dev, struct rtc_time *tm);
int tegra_rtc_set_time_100(struct device *dev, struct rtc_time *tm);
int tegra_rtc_read_alarm_101(struct device *dev, struct rtc_wkalrm *alarm);
int tegra_rtc_init_102();
void ldv_initialize_platform_driver_2_103();
void * ldv_zalloc_104(size_t size);
void choose_interrupt_1_105();
int ldv_irq_1_106(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_107(int irq, void *data);
int ldv_irq_1_108(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_109(int irq, void *data);
int ldv_irq_1_110(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_111(int irq, void *data);
int ldv_irq_1_112(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_113(int irq, void *data);
int tegra_rtc_suspend_114(struct platform_device *pdev, pm_message_t state);
void * platform_get_drvdata_115(const struct platform_device *pdev);
int tegra_rtc_wait_while_busy_116(struct device *dev);
u32  tegra_rtc_check_busy_117(struct tegra_rtc_info *info);
bool  device_may_wakeup_118(struct device *dev);
int enable_irq_wake_119(unsigned int irq);
int tegra_rtc_resume_120(struct platform_device *pdev);
void * platform_get_drvdata_121(const struct platform_device *pdev);
bool  device_may_wakeup_122(struct device *dev);
int disable_irq_wake_123(unsigned int irq);
int tegra_rtc_remove_124(struct platform_device *pdev);
void * platform_get_drvdata_125(const struct platform_device *pdev);
void ldv_free_irq_26_126(unsigned int ldv_func_arg1, void *ldv_func_arg2);
void disable_suitable_irq_1_127(int line, void *data);
void ldv_rtc_device_unregister_27_128(struct rtc_device *rtc);
resource_size_t  resource_size_129(const struct resource *res);
void platform_set_drvdata_130(struct platform_device *pdev, void *data);
int tegra_rtc_remove_131(struct platform_device *pdev);
void * platform_get_drvdata_132(const struct platform_device *pdev);
void ldv_free_irq_26_133(unsigned int ldv_func_arg1, void *ldv_func_arg2);
void disable_suitable_irq_1_134(int line, void *data);
void ldv_rtc_device_unregister_27_135(struct rtc_device *rtc);
resource_size_t  resource_size_136(const struct resource *res);
void platform_set_drvdata_137(struct platform_device *pdev, void *data);
int tegra_rtc_remove_138(struct platform_device *pdev);
void * platform_get_drvdata_139(const struct platform_device *pdev);
void ldv_free_irq_26_140(unsigned int ldv_func_arg1, void *ldv_func_arg2);
void disable_suitable_irq_1_141(int line, void *data);
void ldv_rtc_device_unregister_27_142(struct rtc_device *rtc);
resource_size_t  resource_size_143(const struct resource *res);
void platform_set_drvdata_144(struct platform_device *pdev, void *data);
int tegra_rtc_proc_145(struct device *dev, struct seq_file *seq);
const char * dev_name_146(const struct device *dev);
const char * kobject_name_147(const struct kobject *kobj);
int tegra_rtc_proc_148(struct device *dev, struct seq_file *seq);
const char * dev_name_149(const struct device *dev);
const char * kobject_name_150(const struct kobject *kobj);
int tegra_rtc_read_time_151(struct device *dev, struct rtc_time *tm);
void ldv_spin_lock_check_152();
void spin_unlock_irqrestore_153(spinlock_t *lock, unsigned long flags);
void ldv_spin_lock_check_154();
void ldv_spin_unlock_irqrestore_9_155(spinlock_t *lock, unsigned long flags);
int tegra_rtc_read_time_156(struct device *dev, struct rtc_time *tm);
void ldv_spin_lock_check_157();
void spin_unlock_irqrestore_158(spinlock_t *lock, unsigned long flags);
void ldv_spin_lock_check_159();
void ldv_spin_unlock_irqrestore_9_160(spinlock_t *lock, unsigned long flags);
int tegra_rtc_set_time_161(struct device *dev, struct rtc_time *tm);
int tegra_rtc_set_time_162(struct device *dev, struct rtc_time *tm);
int tegra_rtc_read_alarm_163(struct device *dev, struct rtc_wkalrm *alarm);
int tegra_rtc_init_164();
void ldv_initialize_platform_driver_2_165();
void * ldv_zalloc_166(size_t size);
void choose_interrupt_1_167();
int ldv_irq_1_168(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_169(int irq, void *data);
int ldv_irq_1_170(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_171(int irq, void *data);
int ldv_irq_1_172(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_173(int irq, void *data);
int ldv_irq_1_174(int state, int line, void *data);
irqreturn_t  tegra_rtc_irq_handler_175(int irq, void *data);
int tegra_rtc_set_alarm_176(struct device *dev, struct rtc_wkalrm *alarm);
int tegra_rtc_wait_while_busy_177(struct device *dev);
u32  tegra_rtc_check_busy_178(struct tegra_rtc_info *info);
int tegra_rtc_alarm_irq_enable_179(struct device *dev, unsigned int enabled);
int tegra_rtc_wait_while_busy_180(struct device *dev);
u32  tegra_rtc_check_busy_181(struct tegra_rtc_info *info);
void ldv_spin_lock_check_182();
void ldv_error_183();
int main_0() {
  struct seq_file *ldvarg1;
  void *tmp;
  unsigned int ldvarg0;
  unsigned int tmp___0;
  struct pm_message ldvarg2;
  int tmp___1;
  int tmp___2;
  int tmp___3;
  int tmp___4;
  tmp = ldv_zalloc_1(136U);
  ldvarg1 = (struct seq_file *)tmp;
  tmp___0 = __VERIFIER_nondet_uint();
  ldvarg0 = tmp___0;
  ldv_initialize();
  memset((void *)(&ldvarg2), 0, 4U);
  ldv_state_variable_1 = 1;
  ref_cnt = 0;
  ldv_state_variable_0 = 1;
  ldv_state_variable_3 = 0;
  ldv_state_variable_2 = 0;
  tmp___1 = __VERIFIER_nondet_int();
  if (tmp___1 == 0) {
    __CPROVER_assume(tmp___1 == 0);
    if (ldv_state_variable_1 != 0) {
      __CPROVER_assume(ldv_state_variable_1 != 0);
      choose_interrupt_1_49();
      goto label_1957;
    }

    else if (!(ldv_state_variable_1 != 0)) {
      __CPROVER_assume(!(ldv_state_variable_1 != 0));
      goto label_1957;
    }

    label_1957: ;
    goto label_1959;
  }

  else if (!(tmp___1 == 0)) {
    __CPROVER_assume(!(tmp___1 == 0));
    if (tmp___1 == 1) {
      __CPROVER_assume(tmp___1 == 1);
      if (ldv_state_variable_0 != 0) {
        __CPROVER_assume(ldv_state_variable_0 != 0);
        tmp___2 = __VERIFIER_nondet_int();
        if (tmp___2 == 0) {
          __CPROVER_assume(tmp___2 == 0);
          if (ldv_state_variable_0 == 3) {
            __CPROVER_assume(ldv_state_variable_0 == 3);
            __CPROVER_assume(!(ref_cnt == 0));
            goto label_1590;
          }

          else if (!(ldv_state_variable_0 == 3)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 3));
            goto label_1590;
          }

          label_1590: ;
          goto label_1593;
        }

        else if (!(tmp___2 == 0)) {
          __CPROVER_assume(!(tmp___2 == 0));
          __CPROVER_assume(tmp___2 == 1);
          if (ldv_state_variable_0 == 1) {
            __CPROVER_assume(ldv_state_variable_0 == 1);
            ldv_retval_0 = tegra_rtc_init_46();
            if (ldv_retval_0 == 0) {
              __CPROVER_assume(ldv_retval_0 == 0);
              ldv_state_variable_0 = 3;
              ldv_state_variable_2 = 1;
              ldv_initialize_platform_driver_2_47();
              goto label_1577;
            }

            else if (!(ldv_retval_0 == 0)) {
              __CPROVER_assume(!(ldv_retval_0 == 0));
              goto label_1577;
            }

            label_1577: ;
            __CPROVER_assume(!(ldv_retval_0 != 0));
            goto label_1582;
          }

          else if (!(ldv_state_variable_0 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 1));
            goto label_1582;
          }

          label_1582: ;
          goto label_1593;
        }

        label_1593: ;
        goto label_1595;
      }

      else if (!(ldv_state_variable_0 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_0 != 0));
        goto label_1595;
      }

      label_1595: ;
      goto label_1959;
    }

    else if (!(tmp___1 == 1)) {
      __CPROVER_assume(!(tmp___1 == 1));
      if (tmp___1 == 2) {
        __CPROVER_assume(tmp___1 == 2);
        if (ldv_state_variable_3 != 0) {
          __CPROVER_assume(ldv_state_variable_3 != 0);
          tmp___3 = __VERIFIER_nondet_int();
          if (tmp___3 == 0) {
            __CPROVER_assume(tmp___3 == 0);
            if (ldv_state_variable_3 == 2) {
              __CPROVER_assume(ldv_state_variable_3 == 2);
              tegra_rtc_read_alarm_45(tegra_rtc_ops_group1, tegra_rtc_ops_group2);
              ldv_state_variable_3 = 2;
              goto label_1523;
            }

            else if (!(ldv_state_variable_3 == 2)) {
              __CPROVER_assume(!(ldv_state_variable_3 == 2));
              goto label_1523;
            }

            label_1523: ;
            goto label_1525;
          }

          else if (!(tmp___3 == 0)) {
            __CPROVER_assume(!(tmp___3 == 0));
            if (tmp___3 == 1) {
              __CPROVER_assume(tmp___3 == 1);
              __CPROVER_assume(!(ldv_state_variable_3 == 1));
              __CPROVER_assume(!(ldv_state_variable_3 == 2));
              goto label_1525;
            }

            else if (!(tmp___3 == 1)) {
              __CPROVER_assume(!(tmp___3 == 1));
              if (tmp___3 == 2) {
                __CPROVER_assume(tmp___3 == 2);
                if (ldv_state_variable_3 == 1) {
                  __CPROVER_assume(ldv_state_variable_3 == 1);
                  tegra_rtc_set_time_43(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                  ldv_state_variable_3 = 1;
                  goto label_1278;
                }

                else if (!(ldv_state_variable_3 == 1)) {
                  __CPROVER_assume(!(ldv_state_variable_3 == 1));
                  goto label_1278;
                }

                label_1278: ;
                if (ldv_state_variable_3 == 2) {
                  __CPROVER_assume(ldv_state_variable_3 == 2);
                  tegra_rtc_set_time_44(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                  ldv_state_variable_3 = 2;
                  goto label_1351;
                }

                else if (!(ldv_state_variable_3 == 2)) {
                  __CPROVER_assume(!(ldv_state_variable_3 == 2));
                  goto label_1351;
                }

                label_1351: ;
                goto label_1525;
              }

              else if (!(tmp___3 == 2)) {
                __CPROVER_assume(!(tmp___3 == 2));
                if (tmp___3 == 3) {
                  __CPROVER_assume(tmp___3 == 3);
                  if (ldv_state_variable_3 == 1) {
                    __CPROVER_assume(ldv_state_variable_3 == 1);
                    tegra_rtc_read_time_33(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                    ldv_state_variable_3 = 1;
                    goto label_1176;
                  }

                  else if (!(ldv_state_variable_3 == 1)) {
                    __CPROVER_assume(!(ldv_state_variable_3 == 1));
                    goto label_1176;
                  }

                  label_1176: ;
                  if (ldv_state_variable_3 == 2) {
                    __CPROVER_assume(ldv_state_variable_3 == 2);
                    tegra_rtc_read_time_38(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                    ldv_state_variable_3 = 2;
                    goto label_1219;
                  }

                  else if (!(ldv_state_variable_3 == 2)) {
                    __CPROVER_assume(!(ldv_state_variable_3 == 2));
                    goto label_1219;
                  }

                  label_1219: ;
                  goto label_1525;
                }

                else if (!(tmp___3 == 3)) {
                  __CPROVER_assume(!(tmp___3 == 3));
                  if (tmp___3 == 4) {
                    __CPROVER_assume(tmp___3 == 4);
                    if (ldv_state_variable_3 == 1) {
                      __CPROVER_assume(ldv_state_variable_3 == 1);
                      tegra_rtc_proc_27(tegra_rtc_ops_group1, ldvarg1);
                      ldv_state_variable_3 = 1;
                      goto label_1097;
                    }

                    else if (!(ldv_state_variable_3 == 1)) {
                      __CPROVER_assume(!(ldv_state_variable_3 == 1));
                      goto label_1097;
                    }

                    label_1097: ;
                    if (ldv_state_variable_3 == 2) {
                      __CPROVER_assume(ldv_state_variable_3 == 2);
                      tegra_rtc_proc_30(tegra_rtc_ops_group1, ldvarg1);
                      ldv_state_variable_3 = 2;
                      goto label_1131;
                    }

                    else if (!(ldv_state_variable_3 == 2)) {
                      __CPROVER_assume(!(ldv_state_variable_3 == 2));
                      goto label_1131;
                    }

                    label_1131: ;
                    goto label_1525;
                  }

                  else if (!(tmp___3 == 4)) {
                    __CPROVER_assume(!(tmp___3 == 4));
                    if (tmp___3 == 5) {
                      __CPROVER_assume(tmp___3 == 5);
                      __CPROVER_assume(!(ldv_state_variable_3 == 1));
                      __CPROVER_assume(!(ldv_state_variable_3 == 2));
                      goto label_1525;
                    }

                    else if (!(tmp___3 == 5)) {
                      __CPROVER_assume(!(tmp___3 == 5));
                      if (tmp___3 == 6) {
                        __CPROVER_assume(tmp___3 == 6);
                        if (ldv_state_variable_3 == 2) {
                          __CPROVER_assume(ldv_state_variable_3 == 2);
                          ldv_release_3();
                          ldv_state_variable_3 = 1;
                          ref_cnt = ref_cnt - 1;
                          goto label_983;
                        }

                        else if (!(ldv_state_variable_3 == 2)) {
                          __CPROVER_assume(!(ldv_state_variable_3 == 2));
                          goto label_983;
                        }

                        label_983: ;
                        goto label_1525;
                      }

                      else if (!(tmp___3 == 6)) {
                        __CPROVER_assume(!(tmp___3 == 6));
                        __CPROVER_assume(tmp___3 == 7);
                        if (ldv_state_variable_3 == 1) {
                          __CPROVER_assume(ldv_state_variable_3 == 1);
                          ldv_probe_3();
                          ldv_state_variable_3 = 2;
                          ref_cnt = ref_cnt + 1;
                          goto label_976;
                        }

                        else if (!(ldv_state_variable_3 == 1)) {
                          __CPROVER_assume(!(ldv_state_variable_3 == 1));
                          goto label_976;
                        }

                        label_976: ;
                        goto label_1525;
                      }

                    }

                  }

                }

              }

            }

          }

          label_1525: ;
          goto label_1529;
        }

        else if (!(ldv_state_variable_3 != 0)) {
          __CPROVER_assume(!(ldv_state_variable_3 != 0));
          goto label_1529;
        }

        label_1529: ;
        goto label_1959;
      }

      else if (!(tmp___1 == 2)) {
        __CPROVER_assume(!(tmp___1 == 2));
        __CPROVER_assume(tmp___1 == 3);
        if (ldv_state_variable_2 != 0) {
          __CPROVER_assume(ldv_state_variable_2 != 0);
          tmp___4 = __VERIFIER_nondet_int();
          if (tmp___4 == 0) {
            __CPROVER_assume(tmp___4 == 0);
            __CPROVER_assume(!(ldv_state_variable_2 == 4));
            __CPROVER_assume(!(ldv_state_variable_2 == 2));
            goto label_938;
          }

          else if (!(tmp___4 == 0)) {
            __CPROVER_assume(!(tmp___4 == 0));
            if (tmp___4 == 1) {
              __CPROVER_assume(tmp___4 == 1);
              __CPROVER_assume(!(ldv_state_variable_2 == 2));
              goto label_938;
            }

            else if (!(tmp___4 == 1)) {
              __CPROVER_assume(!(tmp___4 == 1));
              if (tmp___4 == 2) {
                __CPROVER_assume(tmp___4 == 2);
                if (ldv_state_variable_2 == 4) {
                  __CPROVER_assume(ldv_state_variable_2 == 4);
                  tegra_rtc_remove_6(tegra_rtc_driver_group0);
                  ldv_state_variable_2 = 1;
                  ref_cnt = ref_cnt - 1;
                  goto label_630;
                }

                else if (!(ldv_state_variable_2 == 4)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 4));
                  goto label_630;
                }

                label_630: ;
                if (ldv_state_variable_2 == 3) {
                  __CPROVER_assume(ldv_state_variable_2 == 3);
                  tegra_rtc_remove_13(tegra_rtc_driver_group0);
                  ldv_state_variable_2 = 1;
                  ref_cnt = ref_cnt - 1;
                  goto label_708;
                }

                else if (!(ldv_state_variable_2 == 3)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 3));
                  goto label_708;
                }

                label_708: ;
                if (ldv_state_variable_2 == 2) {
                  __CPROVER_assume(ldv_state_variable_2 == 2);
                  tegra_rtc_remove_20(tegra_rtc_driver_group0);
                  ldv_state_variable_2 = 1;
                  ref_cnt = ref_cnt - 1;
                  goto label_786;
                }

                else if (!(ldv_state_variable_2 == 2)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 2));
                  goto label_786;
                }

                label_786: ;
                goto label_938;
              }

              else if (!(tmp___4 == 2)) {
                __CPROVER_assume(!(tmp___4 == 2));
                if (tmp___4 == 3) {
                  __CPROVER_assume(tmp___4 == 3);
                  if (ldv_state_variable_2 == 4) {
                    __CPROVER_assume(ldv_state_variable_2 == 4);
                    ldv_retval_1 = tegra_rtc_resume_2(tegra_rtc_driver_group0);
                    if (ldv_retval_1 == 0) {
                      __CPROVER_assume(ldv_retval_1 == 0);
                      ldv_state_variable_2 = 2;
                      goto label_548;
                    }

                    else if (!(ldv_retval_1 == 0)) {
                      __CPROVER_assume(!(ldv_retval_1 == 0));
                      goto label_548;
                    }

                    label_548: ;
                    goto label_550;
                  }

                  else if (!(ldv_state_variable_2 == 4)) {
                    __CPROVER_assume(!(ldv_state_variable_2 == 4));
                    goto label_550;
                  }

                  label_550: ;
                  goto label_938;
                }

                else if (!(tmp___4 == 3)) {
                  __CPROVER_assume(!(tmp___4 == 3));
                  __CPROVER_assume(tmp___4 == 4);
                  if (ldv_state_variable_2 == 1) {
                    __CPROVER_assume(ldv_state_variable_2 == 1);
                    ldv_probe_2();
                    ldv_state_variable_2 = 2;
                    ref_cnt = ref_cnt + 1;
                    goto label_507;
                  }

                  else if (!(ldv_state_variable_2 == 1)) {
                    __CPROVER_assume(!(ldv_state_variable_2 == 1));
                    goto label_507;
                  }

                  label_507: ;
                  goto label_938;
                }

              }

            }

          }

          label_938: ;
          goto label_941;
        }

        else if (!(ldv_state_variable_2 != 0)) {
          __CPROVER_assume(!(ldv_state_variable_2 != 0));
          goto label_941;
        }

        label_941: ;
        goto label_1959;
      }

    }

  }

  label_1959: ;
  tmp___1 = __VERIFIER_nondet_int();
  if (tmp___1 == 0) {
    __CPROVER_assume(tmp___1 == 0);
    if (ldv_state_variable_1 != 0) {
      __CPROVER_assume(ldv_state_variable_1 != 0);
      choose_interrupt_1_105();
      goto label_3460;
    }

    else if (!(ldv_state_variable_1 != 0)) {
      __CPROVER_assume(!(ldv_state_variable_1 != 0));
      goto label_3460;
    }

    label_3460: ;
    goto label_3462;
  }

  else if (!(tmp___1 == 0)) {
    __CPROVER_assume(!(tmp___1 == 0));
    if (tmp___1 == 1) {
      __CPROVER_assume(tmp___1 == 1);
      if (ldv_state_variable_0 != 0) {
        __CPROVER_assume(ldv_state_variable_0 != 0);
        tmp___2 = __VERIFIER_nondet_int();
        if (tmp___2 == 0) {
          __CPROVER_assume(tmp___2 == 0);
          if (ldv_state_variable_0 == 3) {
            __CPROVER_assume(ldv_state_variable_0 == 3);
            __CPROVER_assume(!(ref_cnt == 0));
            goto label_3093;
          }

          else if (!(ldv_state_variable_0 == 3)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 3));
            goto label_3093;
          }

          label_3093: ;
          goto label_3096;
        }

        else if (!(tmp___2 == 0)) {
          __CPROVER_assume(!(tmp___2 == 0));
          __CPROVER_assume(tmp___2 == 1);
          if (ldv_state_variable_0 == 1) {
            __CPROVER_assume(ldv_state_variable_0 == 1);
            ldv_retval_0 = tegra_rtc_init_102();
            if (ldv_retval_0 == 0) {
              __CPROVER_assume(ldv_retval_0 == 0);
              ldv_state_variable_0 = 3;
              ldv_state_variable_2 = 1;
              ldv_initialize_platform_driver_2_103();
              goto label_3080;
            }

            else if (!(ldv_retval_0 == 0)) {
              __CPROVER_assume(!(ldv_retval_0 == 0));
              goto label_3080;
            }

            label_3080: ;
            __CPROVER_assume(!(ldv_retval_0 != 0));
            goto label_3085;
          }

          else if (!(ldv_state_variable_0 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 1));
            goto label_3085;
          }

          label_3085: ;
          goto label_3096;
        }

        label_3096: ;
        goto label_3098;
      }

      else if (!(ldv_state_variable_0 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_0 != 0));
        goto label_3098;
      }

      label_3098: ;
      goto label_3462;
    }

    else if (!(tmp___1 == 1)) {
      __CPROVER_assume(!(tmp___1 == 1));
      if (tmp___1 == 2) {
        __CPROVER_assume(tmp___1 == 2);
        if (ldv_state_variable_3 != 0) {
          __CPROVER_assume(ldv_state_variable_3 != 0);
          tmp___3 = __VERIFIER_nondet_int();
          if (tmp___3 == 0) {
            __CPROVER_assume(tmp___3 == 0);
            if (ldv_state_variable_3 == 2) {
              __CPROVER_assume(ldv_state_variable_3 == 2);
              tegra_rtc_read_alarm_101(tegra_rtc_ops_group1, tegra_rtc_ops_group2);
              ldv_state_variable_3 = 2;
              goto label_3026;
            }

            else if (!(ldv_state_variable_3 == 2)) {
              __CPROVER_assume(!(ldv_state_variable_3 == 2));
              goto label_3026;
            }

            label_3026: ;
            goto label_3028;
          }

          else if (!(tmp___3 == 0)) {
            __CPROVER_assume(!(tmp___3 == 0));
            if (tmp___3 == 1) {
              __CPROVER_assume(tmp___3 == 1);
              __CPROVER_assume(!(ldv_state_variable_3 == 1));
              __CPROVER_assume(!(ldv_state_variable_3 == 2));
              goto label_3028;
            }

            else if (!(tmp___3 == 1)) {
              __CPROVER_assume(!(tmp___3 == 1));
              if (tmp___3 == 2) {
                __CPROVER_assume(tmp___3 == 2);
                if (ldv_state_variable_3 == 1) {
                  __CPROVER_assume(ldv_state_variable_3 == 1);
                  tegra_rtc_set_time_99(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                  ldv_state_variable_3 = 1;
                  goto label_2781;
                }

                else if (!(ldv_state_variable_3 == 1)) {
                  __CPROVER_assume(!(ldv_state_variable_3 == 1));
                  goto label_2781;
                }

                label_2781: ;
                if (ldv_state_variable_3 == 2) {
                  __CPROVER_assume(ldv_state_variable_3 == 2);
                  tegra_rtc_set_time_100(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                  ldv_state_variable_3 = 2;
                  goto label_2854;
                }

                else if (!(ldv_state_variable_3 == 2)) {
                  __CPROVER_assume(!(ldv_state_variable_3 == 2));
                  goto label_2854;
                }

                label_2854: ;
                goto label_3028;
              }

              else if (!(tmp___3 == 2)) {
                __CPROVER_assume(!(tmp___3 == 2));
                if (tmp___3 == 3) {
                  __CPROVER_assume(tmp___3 == 3);
                  if (ldv_state_variable_3 == 1) {
                    __CPROVER_assume(ldv_state_variable_3 == 1);
                    tegra_rtc_read_time_89(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                    ldv_state_variable_3 = 1;
                    goto label_2679;
                  }

                  else if (!(ldv_state_variable_3 == 1)) {
                    __CPROVER_assume(!(ldv_state_variable_3 == 1));
                    goto label_2679;
                  }

                  label_2679: ;
                  if (ldv_state_variable_3 == 2) {
                    __CPROVER_assume(ldv_state_variable_3 == 2);
                    tegra_rtc_read_time_94(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                    ldv_state_variable_3 = 2;
                    goto label_2722;
                  }

                  else if (!(ldv_state_variable_3 == 2)) {
                    __CPROVER_assume(!(ldv_state_variable_3 == 2));
                    goto label_2722;
                  }

                  label_2722: ;
                  goto label_3028;
                }

                else if (!(tmp___3 == 3)) {
                  __CPROVER_assume(!(tmp___3 == 3));
                  if (tmp___3 == 4) {
                    __CPROVER_assume(tmp___3 == 4);
                    if (ldv_state_variable_3 == 1) {
                      __CPROVER_assume(ldv_state_variable_3 == 1);
                      tegra_rtc_proc_83(tegra_rtc_ops_group1, ldvarg1);
                      ldv_state_variable_3 = 1;
                      goto label_2600;
                    }

                    else if (!(ldv_state_variable_3 == 1)) {
                      __CPROVER_assume(!(ldv_state_variable_3 == 1));
                      goto label_2600;
                    }

                    label_2600: ;
                    if (ldv_state_variable_3 == 2) {
                      __CPROVER_assume(ldv_state_variable_3 == 2);
                      tegra_rtc_proc_86(tegra_rtc_ops_group1, ldvarg1);
                      ldv_state_variable_3 = 2;
                      goto label_2634;
                    }

                    else if (!(ldv_state_variable_3 == 2)) {
                      __CPROVER_assume(!(ldv_state_variable_3 == 2));
                      goto label_2634;
                    }

                    label_2634: ;
                    goto label_3028;
                  }

                  else if (!(tmp___3 == 4)) {
                    __CPROVER_assume(!(tmp___3 == 4));
                    if (tmp___3 == 5) {
                      __CPROVER_assume(tmp___3 == 5);
                      __CPROVER_assume(!(ldv_state_variable_3 == 1));
                      __CPROVER_assume(!(ldv_state_variable_3 == 2));
                      goto label_3028;
                    }

                    else if (!(tmp___3 == 5)) {
                      __CPROVER_assume(!(tmp___3 == 5));
                      if (tmp___3 == 6) {
                        __CPROVER_assume(tmp___3 == 6);
                        if (ldv_state_variable_3 == 2) {
                          __CPROVER_assume(ldv_state_variable_3 == 2);
                          ldv_release_3();
                          ldv_state_variable_3 = 1;
                          ref_cnt = ref_cnt - 1;
                          goto label_2486;
                        }

                        else if (!(ldv_state_variable_3 == 2)) {
                          __CPROVER_assume(!(ldv_state_variable_3 == 2));
                          goto label_2486;
                        }

                        label_2486: ;
                        goto label_3028;
                      }

                      else if (!(tmp___3 == 6)) {
                        __CPROVER_assume(!(tmp___3 == 6));
                        __CPROVER_assume(tmp___3 == 7);
                        if (ldv_state_variable_3 == 1) {
                          __CPROVER_assume(ldv_state_variable_3 == 1);
                          ldv_probe_3();
                          ldv_state_variable_3 = 2;
                          ref_cnt = ref_cnt + 1;
                          goto label_2479;
                        }

                        else if (!(ldv_state_variable_3 == 1)) {
                          __CPROVER_assume(!(ldv_state_variable_3 == 1));
                          goto label_2479;
                        }

                        label_2479: ;
                        goto label_3028;
                      }

                    }

                  }

                }

              }

            }

          }

          label_3028: ;
          goto label_3032;
        }

        else if (!(ldv_state_variable_3 != 0)) {
          __CPROVER_assume(!(ldv_state_variable_3 != 0));
          goto label_3032;
        }

        label_3032: ;
        goto label_3462;
      }

      else if (!(tmp___1 == 2)) {
        __CPROVER_assume(!(tmp___1 == 2));
        __CPROVER_assume(tmp___1 == 3);
        if (ldv_state_variable_2 != 0) {
          __CPROVER_assume(ldv_state_variable_2 != 0);
          tmp___4 = __VERIFIER_nondet_int();
          if (tmp___4 == 0) {
            __CPROVER_assume(tmp___4 == 0);
            __CPROVER_assume(!(ldv_state_variable_2 == 4));
            __CPROVER_assume(!(ldv_state_variable_2 == 2));
            goto label_2441;
          }

          else if (!(tmp___4 == 0)) {
            __CPROVER_assume(!(tmp___4 == 0));
            if (tmp___4 == 1) {
              __CPROVER_assume(tmp___4 == 1);
              __CPROVER_assume(!(ldv_state_variable_2 == 2));
              goto label_2441;
            }

            else if (!(tmp___4 == 1)) {
              __CPROVER_assume(!(tmp___4 == 1));
              if (tmp___4 == 2) {
                __CPROVER_assume(tmp___4 == 2);
                if (ldv_state_variable_2 == 4) {
                  __CPROVER_assume(ldv_state_variable_2 == 4);
                  tegra_rtc_remove_62(tegra_rtc_driver_group0);
                  ldv_state_variable_2 = 1;
                  ref_cnt = ref_cnt - 1;
                  goto label_2133;
                }

                else if (!(ldv_state_variable_2 == 4)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 4));
                  goto label_2133;
                }

                label_2133: ;
                if (ldv_state_variable_2 == 3) {
                  __CPROVER_assume(ldv_state_variable_2 == 3);
                  tegra_rtc_remove_69(tegra_rtc_driver_group0);
                  ldv_state_variable_2 = 1;
                  ref_cnt = ref_cnt - 1;
                  goto label_2211;
                }

                else if (!(ldv_state_variable_2 == 3)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 3));
                  goto label_2211;
                }

                label_2211: ;
                if (ldv_state_variable_2 == 2) {
                  __CPROVER_assume(ldv_state_variable_2 == 2);
                  tegra_rtc_remove_76(tegra_rtc_driver_group0);
                  ldv_state_variable_2 = 1;
                  ref_cnt = ref_cnt - 1;
                  goto label_2289;
                }

                else if (!(ldv_state_variable_2 == 2)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 2));
                  goto label_2289;
                }

                label_2289: ;
                goto label_2441;
              }

              else if (!(tmp___4 == 2)) {
                __CPROVER_assume(!(tmp___4 == 2));
                if (tmp___4 == 3) {
                  __CPROVER_assume(tmp___4 == 3);
                  if (ldv_state_variable_2 == 4) {
                    __CPROVER_assume(ldv_state_variable_2 == 4);
                    ldv_retval_1 = tegra_rtc_resume_58(tegra_rtc_driver_group0);
                    if (ldv_retval_1 == 0) {
                      __CPROVER_assume(ldv_retval_1 == 0);
                      ldv_state_variable_2 = 2;
                      goto label_2051;
                    }

                    else if (!(ldv_retval_1 == 0)) {
                      __CPROVER_assume(!(ldv_retval_1 == 0));
                      goto label_2051;
                    }

                    label_2051: ;
                    goto label_2053;
                  }

                  else if (!(ldv_state_variable_2 == 4)) {
                    __CPROVER_assume(!(ldv_state_variable_2 == 4));
                    goto label_2053;
                  }

                  label_2053: ;
                  goto label_2441;
                }

                else if (!(tmp___4 == 3)) {
                  __CPROVER_assume(!(tmp___4 == 3));
                  __CPROVER_assume(tmp___4 == 4);
                  if (ldv_state_variable_2 == 1) {
                    __CPROVER_assume(ldv_state_variable_2 == 1);
                    ldv_probe_2();
                    ldv_state_variable_2 = 2;
                    ref_cnt = ref_cnt + 1;
                    goto label_2010;
                  }

                  else if (!(ldv_state_variable_2 == 1)) {
                    __CPROVER_assume(!(ldv_state_variable_2 == 1));
                    goto label_2010;
                  }

                  label_2010: ;
                  goto label_2441;
                }

              }

            }

          }

          label_2441: ;
          goto label_2444;
        }

        else if (!(ldv_state_variable_2 != 0)) {
          __CPROVER_assume(!(ldv_state_variable_2 != 0));
          goto label_2444;
        }

        label_2444: ;
        goto label_3462;
      }

    }

  }

  label_3462: ;
  tmp___1 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___1 == 0));
  __CPROVER_assume(!(tmp___1 == 1));
  __CPROVER_assume(!(tmp___1 == 2));
  __CPROVER_assume(tmp___1 == 3);
  __CPROVER_assume(ldv_state_variable_2 != 0);
  tmp___4 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___4 == 0));
  __CPROVER_assume(tmp___4 == 1);
  __CPROVER_assume(ldv_state_variable_2 == 2);
  ldv_retval_2 = tegra_rtc_suspend_114(tegra_rtc_driver_group0, ldvarg2);
  if (ldv_retval_2 == 0) {
    __CPROVER_assume(ldv_retval_2 == 0);
    ldv_state_variable_2 = 4;
    goto label_3858;
  }

  else if (!(ldv_retval_2 == 0)) {
    __CPROVER_assume(!(ldv_retval_2 == 0));
    goto label_3858;
  }

  label_3858: ;
  tmp___1 = __VERIFIER_nondet_int();
  if (tmp___1 == 0) {
    __CPROVER_assume(tmp___1 == 0);
    if (ldv_state_variable_1 != 0) {
      __CPROVER_assume(ldv_state_variable_1 != 0);
      choose_interrupt_1_167();
      goto label_7145;
    }

    else if (!(ldv_state_variable_1 != 0)) {
      __CPROVER_assume(!(ldv_state_variable_1 != 0));
      goto label_7145;
    }

    label_7145: ;
    goto label_7147;
  }

  else if (!(tmp___1 == 0)) {
    __CPROVER_assume(!(tmp___1 == 0));
    if (tmp___1 == 1) {
      __CPROVER_assume(tmp___1 == 1);
      if (ldv_state_variable_0 != 0) {
        __CPROVER_assume(ldv_state_variable_0 != 0);
        tmp___2 = __VERIFIER_nondet_int();
        if (tmp___2 == 0) {
          __CPROVER_assume(tmp___2 == 0);
          if (ldv_state_variable_0 == 3) {
            __CPROVER_assume(ldv_state_variable_0 == 3);
            __CPROVER_assume(!(ref_cnt == 0));
            goto label_6778;
          }

          else if (!(ldv_state_variable_0 == 3)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 3));
            goto label_6778;
          }

          label_6778: ;
          goto label_6781;
        }

        else if (!(tmp___2 == 0)) {
          __CPROVER_assume(!(tmp___2 == 0));
          __CPROVER_assume(tmp___2 == 1);
          if (ldv_state_variable_0 == 1) {
            __CPROVER_assume(ldv_state_variable_0 == 1);
            ldv_retval_0 = tegra_rtc_init_164();
            if (ldv_retval_0 == 0) {
              __CPROVER_assume(ldv_retval_0 == 0);
              ldv_state_variable_0 = 3;
              ldv_state_variable_2 = 1;
              ldv_initialize_platform_driver_2_165();
              goto label_6765;
            }

            else if (!(ldv_retval_0 == 0)) {
              __CPROVER_assume(!(ldv_retval_0 == 0));
              goto label_6765;
            }

            label_6765: ;
            __CPROVER_assume(!(ldv_retval_0 != 0));
            goto label_6770;
          }

          else if (!(ldv_state_variable_0 == 1)) {
            __CPROVER_assume(!(ldv_state_variable_0 == 1));
            goto label_6770;
          }

          label_6770: ;
          goto label_6781;
        }

        label_6781: ;
        goto label_6783;
      }

      else if (!(ldv_state_variable_0 != 0)) {
        __CPROVER_assume(!(ldv_state_variable_0 != 0));
        goto label_6783;
      }

      label_6783: ;
      goto label_7147;
    }

    else if (!(tmp___1 == 1)) {
      __CPROVER_assume(!(tmp___1 == 1));
      if (tmp___1 == 2) {
        __CPROVER_assume(tmp___1 == 2);
        if (ldv_state_variable_3 != 0) {
          __CPROVER_assume(ldv_state_variable_3 != 0);
          tmp___3 = __VERIFIER_nondet_int();
          if (tmp___3 == 0) {
            __CPROVER_assume(tmp___3 == 0);
            if (ldv_state_variable_3 == 2) {
              __CPROVER_assume(ldv_state_variable_3 == 2);
              tegra_rtc_read_alarm_163(tegra_rtc_ops_group1, tegra_rtc_ops_group2);
              ldv_state_variable_3 = 2;
              goto label_6703;
            }

            else if (!(ldv_state_variable_3 == 2)) {
              __CPROVER_assume(!(ldv_state_variable_3 == 2));
              goto label_6703;
            }

            label_6703: ;
            goto label_6705;
          }

          else if (!(tmp___3 == 0)) {
            __CPROVER_assume(!(tmp___3 == 0));
            if (tmp___3 == 1) {
              __CPROVER_assume(tmp___3 == 1);
              __CPROVER_assume(!(ldv_state_variable_3 == 1));
              __CPROVER_assume(!(ldv_state_variable_3 == 2));
              goto label_6705;
            }

            else if (!(tmp___3 == 1)) {
              __CPROVER_assume(!(tmp___3 == 1));
              if (tmp___3 == 2) {
                __CPROVER_assume(tmp___3 == 2);
                if (ldv_state_variable_3 == 1) {
                  __CPROVER_assume(ldv_state_variable_3 == 1);
                  tegra_rtc_set_time_161(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                  ldv_state_variable_3 = 1;
                  goto label_6162;
                }

                else if (!(ldv_state_variable_3 == 1)) {
                  __CPROVER_assume(!(ldv_state_variable_3 == 1));
                  goto label_6162;
                }

                label_6162: ;
                if (ldv_state_variable_3 == 2) {
                  __CPROVER_assume(ldv_state_variable_3 == 2);
                  tegra_rtc_set_time_162(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                  ldv_state_variable_3 = 2;
                  goto label_6235;
                }

                else if (!(ldv_state_variable_3 == 2)) {
                  __CPROVER_assume(!(ldv_state_variable_3 == 2));
                  goto label_6235;
                }

                label_6235: ;
                goto label_6705;
              }

              else if (!(tmp___3 == 2)) {
                __CPROVER_assume(!(tmp___3 == 2));
                if (tmp___3 == 3) {
                  __CPROVER_assume(tmp___3 == 3);
                  if (ldv_state_variable_3 == 1) {
                    __CPROVER_assume(ldv_state_variable_3 == 1);
                    tegra_rtc_read_time_151(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                    ldv_state_variable_3 = 1;
                    goto label_6060;
                  }

                  else if (!(ldv_state_variable_3 == 1)) {
                    __CPROVER_assume(!(ldv_state_variable_3 == 1));
                    goto label_6060;
                  }

                  label_6060: ;
                  if (ldv_state_variable_3 == 2) {
                    __CPROVER_assume(ldv_state_variable_3 == 2);
                    tegra_rtc_read_time_156(tegra_rtc_ops_group1, tegra_rtc_ops_group0);
                    ldv_state_variable_3 = 2;
                    goto label_6103;
                  }

                  else if (!(ldv_state_variable_3 == 2)) {
                    __CPROVER_assume(!(ldv_state_variable_3 == 2));
                    goto label_6103;
                  }

                  label_6103: ;
                  goto label_6705;
                }

                else if (!(tmp___3 == 3)) {
                  __CPROVER_assume(!(tmp___3 == 3));
                  if (tmp___3 == 4) {
                    __CPROVER_assume(tmp___3 == 4);
                    if (ldv_state_variable_3 == 1) {
                      __CPROVER_assume(ldv_state_variable_3 == 1);
                      tegra_rtc_proc_145(tegra_rtc_ops_group1, ldvarg1);
                      ldv_state_variable_3 = 1;
                      goto label_5981;
                    }

                    else if (!(ldv_state_variable_3 == 1)) {
                      __CPROVER_assume(!(ldv_state_variable_3 == 1));
                      goto label_5981;
                    }

                    label_5981: ;
                    if (ldv_state_variable_3 == 2) {
                      __CPROVER_assume(ldv_state_variable_3 == 2);
                      tegra_rtc_proc_148(tegra_rtc_ops_group1, ldvarg1);
                      ldv_state_variable_3 = 2;
                      goto label_6015;
                    }

                    else if (!(ldv_state_variable_3 == 2)) {
                      __CPROVER_assume(!(ldv_state_variable_3 == 2));
                      goto label_6015;
                    }

                    label_6015: ;
                    goto label_6705;
                  }

                  else if (!(tmp___3 == 4)) {
                    __CPROVER_assume(!(tmp___3 == 4));
                    if (tmp___3 == 5) {
                      __CPROVER_assume(tmp___3 == 5);
                      __CPROVER_assume(!(ldv_state_variable_3 == 1));
                      __CPROVER_assume(!(ldv_state_variable_3 == 2));
                      goto label_6705;
                    }

                    else if (!(tmp___3 == 5)) {
                      __CPROVER_assume(!(tmp___3 == 5));
                      if (tmp___3 == 6) {
                        __CPROVER_assume(tmp___3 == 6);
                        if (ldv_state_variable_3 == 2) {
                          __CPROVER_assume(ldv_state_variable_3 == 2);
                          ldv_release_3();
                          ldv_state_variable_3 = 1;
                          ref_cnt = ref_cnt - 1;
                          goto label_5867;
                        }

                        else if (!(ldv_state_variable_3 == 2)) {
                          __CPROVER_assume(!(ldv_state_variable_3 == 2));
                          goto label_5867;
                        }

                        label_5867: ;
                        goto label_6705;
                      }

                      else if (!(tmp___3 == 6)) {
                        __CPROVER_assume(!(tmp___3 == 6));
                        __CPROVER_assume(tmp___3 == 7);
                        if (ldv_state_variable_3 == 1) {
                          __CPROVER_assume(ldv_state_variable_3 == 1);
                          ldv_probe_3();
                          ldv_state_variable_3 = 2;
                          ref_cnt = ref_cnt + 1;
                          goto label_5860;
                        }

                        else if (!(ldv_state_variable_3 == 1)) {
                          __CPROVER_assume(!(ldv_state_variable_3 == 1));
                          goto label_5860;
                        }

                        label_5860: ;
                        goto label_6705;
                      }

                    }

                  }

                }

              }

            }

          }

          label_6705: ;
          goto label_6713;
        }

        else if (!(ldv_state_variable_3 != 0)) {
          __CPROVER_assume(!(ldv_state_variable_3 != 0));
          goto label_6713;
        }

        label_6713: ;
        goto label_7147;
      }

      else if (!(tmp___1 == 2)) {
        __CPROVER_assume(!(tmp___1 == 2));
        __CPROVER_assume(tmp___1 == 3);
        if (ldv_state_variable_2 != 0) {
          __CPROVER_assume(ldv_state_variable_2 != 0);
          tmp___4 = __VERIFIER_nondet_int();
          if (tmp___4 == 0) {
            __CPROVER_assume(tmp___4 == 0);
            __CPROVER_assume(!(ldv_state_variable_2 == 4));
            __CPROVER_assume(!(ldv_state_variable_2 == 2));
            goto label_5819;
          }

          else if (!(tmp___4 == 0)) {
            __CPROVER_assume(!(tmp___4 == 0));
            if (tmp___4 == 1) {
              __CPROVER_assume(tmp___4 == 1);
              __CPROVER_assume(!(ldv_state_variable_2 == 2));
              goto label_5819;
            }

            else if (!(tmp___4 == 1)) {
              __CPROVER_assume(!(tmp___4 == 1));
              if (tmp___4 == 2) {
                __CPROVER_assume(tmp___4 == 2);
                if (ldv_state_variable_2 == 4) {
                  __CPROVER_assume(ldv_state_variable_2 == 4);
                  tegra_rtc_remove_124(tegra_rtc_driver_group0);
                  ldv_state_variable_2 = 1;
                  ref_cnt = ref_cnt - 1;
                  goto label_5454;
                }

                else if (!(ldv_state_variable_2 == 4)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 4));
                  goto label_5454;
                }

                label_5454: ;
                if (ldv_state_variable_2 == 3) {
                  __CPROVER_assume(ldv_state_variable_2 == 3);
                  tegra_rtc_remove_131(tegra_rtc_driver_group0);
                  ldv_state_variable_2 = 1;
                  ref_cnt = ref_cnt - 1;
                  goto label_5532;
                }

                else if (!(ldv_state_variable_2 == 3)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 3));
                  goto label_5532;
                }

                label_5532: ;
                if (ldv_state_variable_2 == 2) {
                  __CPROVER_assume(ldv_state_variable_2 == 2);
                  tegra_rtc_remove_138(tegra_rtc_driver_group0);
                  ldv_state_variable_2 = 1;
                  ref_cnt = ref_cnt - 1;
                  goto label_5610;
                }

                else if (!(ldv_state_variable_2 == 2)) {
                  __CPROVER_assume(!(ldv_state_variable_2 == 2));
                  goto label_5610;
                }

                label_5610: ;
                goto label_5819;
              }

              else if (!(tmp___4 == 2)) {
                __CPROVER_assume(!(tmp___4 == 2));
                if (tmp___4 == 3) {
                  __CPROVER_assume(tmp___4 == 3);
                  if (ldv_state_variable_2 == 4) {
                    __CPROVER_assume(ldv_state_variable_2 == 4);
                    ldv_retval_1 = tegra_rtc_resume_120(tegra_rtc_driver_group0);
                    if (ldv_retval_1 == 0) {
                      __CPROVER_assume(ldv_retval_1 == 0);
                      ldv_state_variable_2 = 2;
                      goto label_5372;
                    }

                    else if (!(ldv_retval_1 == 0)) {
                      __CPROVER_assume(!(ldv_retval_1 == 0));
                      goto label_5372;
                    }

                    label_5372: ;
                    goto label_5374;
                  }

                  else if (!(ldv_state_variable_2 == 4)) {
                    __CPROVER_assume(!(ldv_state_variable_2 == 4));
                    goto label_5374;
                  }

                  label_5374: ;
                  goto label_5819;
                }

                else if (!(tmp___4 == 3)) {
                  __CPROVER_assume(!(tmp___4 == 3));
                  __CPROVER_assume(tmp___4 == 4);
                  if (ldv_state_variable_2 == 1) {
                    __CPROVER_assume(ldv_state_variable_2 == 1);
                    ldv_probe_2();
                    ldv_state_variable_2 = 2;
                    ref_cnt = ref_cnt + 1;
                    goto label_5331;
                  }

                  else if (!(ldv_state_variable_2 == 1)) {
                    __CPROVER_assume(!(ldv_state_variable_2 == 1));
                    goto label_5331;
                  }

                  label_5331: ;
                  goto label_5819;
                }

              }

            }

          }

          label_5819: ;
          goto label_5823;
        }

        else if (!(ldv_state_variable_2 != 0)) {
          __CPROVER_assume(!(ldv_state_variable_2 != 0));
          goto label_5823;
        }

        label_5823: ;
        goto label_7147;
      }

    }

  }

  label_7147: ;
  tmp___1 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___1 == 0));
  __CPROVER_assume(!(tmp___1 == 1));
  __CPROVER_assume(tmp___1 == 2);
  __CPROVER_assume(ldv_state_variable_3 != 0);
  tmp___3 = __VERIFIER_nondet_int();
  __CPROVER_assume(!(tmp___3 == 0));
  __CPROVER_assume(tmp___3 == 1);
  __CPROVER_assume(!(ldv_state_variable_3 == 1));
  __CPROVER_assume(ldv_state_variable_3 == 2);
  tegra_rtc_set_alarm_176(tegra_rtc_ops_group1, tegra_rtc_ops_group2);
}

void * ldv_zalloc_1(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return 0;
    goto label_460;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1U, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_460;
  }

  label_460: ;
}

int tegra_rtc_resume_2(struct platform_device *pdev) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  _Bool tmp___1;
  dev = &(pdev->dev);
  tmp = platform_get_drvdata_3((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  tmp___1 = device_may_wakeup_4(dev);
  if (((int)tmp___1) == 0) {
    __CPROVER_assume(((int)tmp___1) == 0);
    goto label_540;
  }

  else if (!(((int)tmp___1) == 0)) {
    __CPROVER_assume(!(((int)tmp___1) == 0));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    disable_irq_wake_5(__CPAchecker_TMP_0);
    goto label_540;
  }

  label_540: ;
  return 0;
}

void * platform_get_drvdata_3(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

bool  device_may_wakeup_4(struct device *dev) {
  int __CPAchecker_TMP_0;
  if (((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U) {
    __CPROVER_assume(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U);
    if (((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0))) {
      __CPROVER_assume(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0)));
      __CPAchecker_TMP_0 = 1;
      goto label_528;
    }

    else if (!(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0)))) {
      __CPROVER_assume(!(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0))));
      goto label_525;
      label_525: ;
      __CPAchecker_TMP_0 = 0;
      goto label_528;
    }

  }

  else if (!(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U)) {
    __CPROVER_assume(!(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U));
    goto label_525;
  }

  label_528: ;
  return (bool )__CPAchecker_TMP_0;
}

int disable_irq_wake_5(unsigned int irq) {
  int tmp;
  tmp = irq_set_irq_wake(irq, 0U);
  return tmp;
}

int tegra_rtc_remove_6(struct platform_device *pdev) {
  struct tegra_rtc_info *info;
  void *tmp;
  struct resource *res;
  unsigned int tmp___0;
  tmp = platform_get_drvdata_7((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  res = platform_get_resource(pdev, 512U, 0U);
  if (((unsigned long)res) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)res) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_626;
  }

  else if (!(((unsigned long)res) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)res) == ((unsigned long)((struct resource *)0))));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    ldv_free_irq_26_8(__CPAchecker_TMP_0, (void *)(&(pdev->dev)));
    ldv_rtc_device_unregister_27_10(info->rtc_dev);
    volatile void *__CPAchecker_TMP_1 = (volatile void *)(info->rtc_base);
    tegra_iounmap(__CPAchecker_TMP_1);
    tmp___0 = resource_size_11((const struct resource *)res);
    __release_region(&iomem_resource, res->start, tmp___0);
    kfree((const void *)info);
    platform_set_drvdata_12(pdev, 0);
    return 0;
    goto label_626;
  }

  label_626: ;
}

void * platform_get_drvdata_7(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

void ldv_free_irq_26_8(unsigned int ldv_func_arg1, void *ldv_func_arg2) {
  free_irq(ldv_func_arg1, ldv_func_arg2);
  disable_suitable_irq_1_9((int)ldv_func_arg1, ldv_func_arg2);
  return;
}

void disable_suitable_irq_1_9(int line, void *data) {
  if (ldv_irq_1_0 != 0) {
    __CPROVER_assume(ldv_irq_1_0 != 0);
    if (line == ldv_irq_line_1_0) {
      __CPROVER_assume(line == ldv_irq_line_1_0);
      ldv_irq_1_0 = 0;
      return;
      goto label_606;
    }

    else if (!(line == ldv_irq_line_1_0)) {
      __CPROVER_assume(!(line == ldv_irq_line_1_0));
      goto label_574;
      label_574: ;
      if (ldv_irq_1_1 != 0) {
        __CPROVER_assume(ldv_irq_1_1 != 0);
        if (line == ldv_irq_line_1_1) {
          __CPROVER_assume(line == ldv_irq_line_1_1);
          ldv_irq_1_1 = 0;
          return;
          goto label_606;
        }

        else if (!(line == ldv_irq_line_1_1)) {
          __CPROVER_assume(!(line == ldv_irq_line_1_1));
          goto label_580;
          label_580: ;
          if (ldv_irq_1_2 != 0) {
            __CPROVER_assume(ldv_irq_1_2 != 0);
            if (line == ldv_irq_line_1_2) {
              __CPROVER_assume(line == ldv_irq_line_1_2);
              ldv_irq_1_2 = 0;
              return;
              goto label_606;
            }

            else if (!(line == ldv_irq_line_1_2)) {
              __CPROVER_assume(!(line == ldv_irq_line_1_2));
              goto label_586;
              label_586: ;
              if (ldv_irq_1_3 != 0) {
                __CPROVER_assume(ldv_irq_1_3 != 0);
                if (line == ldv_irq_line_1_3) {
                  __CPROVER_assume(line == ldv_irq_line_1_3);
                  ldv_irq_1_3 = 0;
                  return;
                  goto label_606;
                }

                else if (!(line == ldv_irq_line_1_3)) {
                  __CPROVER_assume(!(line == ldv_irq_line_1_3));
                  goto label_592;
                  label_592: ;
                  return;
                  goto label_606;
                }

              }

              else if (!(ldv_irq_1_3 != 0)) {
                __CPROVER_assume(!(ldv_irq_1_3 != 0));
                goto label_592;
              }

            }

          }

          else if (!(ldv_irq_1_2 != 0)) {
            __CPROVER_assume(!(ldv_irq_1_2 != 0));
            goto label_586;
          }

        }

      }

      else if (!(ldv_irq_1_1 != 0)) {
        __CPROVER_assume(!(ldv_irq_1_1 != 0));
        goto label_580;
      }

    }

  }

  else if (!(ldv_irq_1_0 != 0)) {
    __CPROVER_assume(!(ldv_irq_1_0 != 0));
    goto label_574;
  }

  label_606: ;
}

void ldv_rtc_device_unregister_27_10(struct rtc_device *rtc) {
  rtc_device_unregister(rtc);
  ldv_state_variable_3 = 0;
  return;
}

resource_size_t  resource_size_11(const struct resource *res) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(res->end);
  unsigned int __CPAchecker_TMP_1 = (unsigned int)(res->start);
  return (__CPAchecker_TMP_0 - __CPAchecker_TMP_1) + 1U;
}

void platform_set_drvdata_12(struct platform_device *pdev, void *data) {
  dev_set_drvdata(&(pdev->dev), data);
  return;
}

int tegra_rtc_remove_13(struct platform_device *pdev) {
  struct tegra_rtc_info *info;
  void *tmp;
  struct resource *res;
  unsigned int tmp___0;
  tmp = platform_get_drvdata_14((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  res = platform_get_resource(pdev, 512U, 0U);
  if (((unsigned long)res) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)res) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_704;
  }

  else if (!(((unsigned long)res) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)res) == ((unsigned long)((struct resource *)0))));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    ldv_free_irq_26_15(__CPAchecker_TMP_0, (void *)(&(pdev->dev)));
    ldv_rtc_device_unregister_27_17(info->rtc_dev);
    volatile void *__CPAchecker_TMP_1 = (volatile void *)(info->rtc_base);
    tegra_iounmap(__CPAchecker_TMP_1);
    tmp___0 = resource_size_18((const struct resource *)res);
    __release_region(&iomem_resource, res->start, tmp___0);
    kfree((const void *)info);
    platform_set_drvdata_19(pdev, 0);
    return 0;
    goto label_704;
  }

  label_704: ;
}

void * platform_get_drvdata_14(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

void ldv_free_irq_26_15(unsigned int ldv_func_arg1, void *ldv_func_arg2) {
  free_irq(ldv_func_arg1, ldv_func_arg2);
  disable_suitable_irq_1_16((int)ldv_func_arg1, ldv_func_arg2);
  return;
}

void disable_suitable_irq_1_16(int line, void *data) {
  if (ldv_irq_1_0 != 0) {
    __CPROVER_assume(ldv_irq_1_0 != 0);
    if (line == ldv_irq_line_1_0) {
      __CPROVER_assume(line == ldv_irq_line_1_0);
      ldv_irq_1_0 = 0;
      return;
      goto label_684;
    }

    else if (!(line == ldv_irq_line_1_0)) {
      __CPROVER_assume(!(line == ldv_irq_line_1_0));
      goto label_652;
      label_652: ;
      if (ldv_irq_1_1 != 0) {
        __CPROVER_assume(ldv_irq_1_1 != 0);
        if (line == ldv_irq_line_1_1) {
          __CPROVER_assume(line == ldv_irq_line_1_1);
          ldv_irq_1_1 = 0;
          return;
          goto label_684;
        }

        else if (!(line == ldv_irq_line_1_1)) {
          __CPROVER_assume(!(line == ldv_irq_line_1_1));
          goto label_658;
          label_658: ;
          if (ldv_irq_1_2 != 0) {
            __CPROVER_assume(ldv_irq_1_2 != 0);
            if (line == ldv_irq_line_1_2) {
              __CPROVER_assume(line == ldv_irq_line_1_2);
              ldv_irq_1_2 = 0;
              return;
              goto label_684;
            }

            else if (!(line == ldv_irq_line_1_2)) {
              __CPROVER_assume(!(line == ldv_irq_line_1_2));
              goto label_664;
              label_664: ;
              if (ldv_irq_1_3 != 0) {
                __CPROVER_assume(ldv_irq_1_3 != 0);
                if (line == ldv_irq_line_1_3) {
                  __CPROVER_assume(line == ldv_irq_line_1_3);
                  ldv_irq_1_3 = 0;
                  return;
                  goto label_684;
                }

                else if (!(line == ldv_irq_line_1_3)) {
                  __CPROVER_assume(!(line == ldv_irq_line_1_3));
                  goto label_670;
                  label_670: ;
                  return;
                  goto label_684;
                }

              }

              else if (!(ldv_irq_1_3 != 0)) {
                __CPROVER_assume(!(ldv_irq_1_3 != 0));
                goto label_670;
              }

            }

          }

          else if (!(ldv_irq_1_2 != 0)) {
            __CPROVER_assume(!(ldv_irq_1_2 != 0));
            goto label_664;
          }

        }

      }

      else if (!(ldv_irq_1_1 != 0)) {
        __CPROVER_assume(!(ldv_irq_1_1 != 0));
        goto label_658;
      }

    }

  }

  else if (!(ldv_irq_1_0 != 0)) {
    __CPROVER_assume(!(ldv_irq_1_0 != 0));
    goto label_652;
  }

  label_684: ;
}

void ldv_rtc_device_unregister_27_17(struct rtc_device *rtc) {
  rtc_device_unregister(rtc);
  ldv_state_variable_3 = 0;
  return;
}

resource_size_t  resource_size_18(const struct resource *res) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(res->end);
  unsigned int __CPAchecker_TMP_1 = (unsigned int)(res->start);
  return (__CPAchecker_TMP_0 - __CPAchecker_TMP_1) + 1U;
}

void platform_set_drvdata_19(struct platform_device *pdev, void *data) {
  dev_set_drvdata(&(pdev->dev), data);
  return;
}

int tegra_rtc_remove_20(struct platform_device *pdev) {
  struct tegra_rtc_info *info;
  void *tmp;
  struct resource *res;
  unsigned int tmp___0;
  tmp = platform_get_drvdata_21((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  res = platform_get_resource(pdev, 512U, 0U);
  if (((unsigned long)res) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)res) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_782;
  }

  else if (!(((unsigned long)res) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)res) == ((unsigned long)((struct resource *)0))));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    ldv_free_irq_26_22(__CPAchecker_TMP_0, (void *)(&(pdev->dev)));
    ldv_rtc_device_unregister_27_24(info->rtc_dev);
    volatile void *__CPAchecker_TMP_1 = (volatile void *)(info->rtc_base);
    tegra_iounmap(__CPAchecker_TMP_1);
    tmp___0 = resource_size_25((const struct resource *)res);
    __release_region(&iomem_resource, res->start, tmp___0);
    kfree((const void *)info);
    platform_set_drvdata_26(pdev, 0);
    return 0;
    goto label_782;
  }

  label_782: ;
}

void * platform_get_drvdata_21(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

void ldv_free_irq_26_22(unsigned int ldv_func_arg1, void *ldv_func_arg2) {
  free_irq(ldv_func_arg1, ldv_func_arg2);
  disable_suitable_irq_1_23((int)ldv_func_arg1, ldv_func_arg2);
  return;
}

void disable_suitable_irq_1_23(int line, void *data) {
  if (ldv_irq_1_0 != 0) {
    __CPROVER_assume(ldv_irq_1_0 != 0);
    if (line == ldv_irq_line_1_0) {
      __CPROVER_assume(line == ldv_irq_line_1_0);
      ldv_irq_1_0 = 0;
      return;
      goto label_762;
    }

    else if (!(line == ldv_irq_line_1_0)) {
      __CPROVER_assume(!(line == ldv_irq_line_1_0));
      goto label_730;
      label_730: ;
      if (ldv_irq_1_1 != 0) {
        __CPROVER_assume(ldv_irq_1_1 != 0);
        if (line == ldv_irq_line_1_1) {
          __CPROVER_assume(line == ldv_irq_line_1_1);
          ldv_irq_1_1 = 0;
          return;
          goto label_762;
        }

        else if (!(line == ldv_irq_line_1_1)) {
          __CPROVER_assume(!(line == ldv_irq_line_1_1));
          goto label_736;
          label_736: ;
          if (ldv_irq_1_2 != 0) {
            __CPROVER_assume(ldv_irq_1_2 != 0);
            if (line == ldv_irq_line_1_2) {
              __CPROVER_assume(line == ldv_irq_line_1_2);
              ldv_irq_1_2 = 0;
              return;
              goto label_762;
            }

            else if (!(line == ldv_irq_line_1_2)) {
              __CPROVER_assume(!(line == ldv_irq_line_1_2));
              goto label_742;
              label_742: ;
              if (ldv_irq_1_3 != 0) {
                __CPROVER_assume(ldv_irq_1_3 != 0);
                if (line == ldv_irq_line_1_3) {
                  __CPROVER_assume(line == ldv_irq_line_1_3);
                  ldv_irq_1_3 = 0;
                  return;
                  goto label_762;
                }

                else if (!(line == ldv_irq_line_1_3)) {
                  __CPROVER_assume(!(line == ldv_irq_line_1_3));
                  goto label_748;
                  label_748: ;
                  return;
                  goto label_762;
                }

              }

              else if (!(ldv_irq_1_3 != 0)) {
                __CPROVER_assume(!(ldv_irq_1_3 != 0));
                goto label_748;
              }

            }

          }

          else if (!(ldv_irq_1_2 != 0)) {
            __CPROVER_assume(!(ldv_irq_1_2 != 0));
            goto label_742;
          }

        }

      }

      else if (!(ldv_irq_1_1 != 0)) {
        __CPROVER_assume(!(ldv_irq_1_1 != 0));
        goto label_736;
      }

    }

  }

  else if (!(ldv_irq_1_0 != 0)) {
    __CPROVER_assume(!(ldv_irq_1_0 != 0));
    goto label_730;
  }

  label_762: ;
}

void ldv_rtc_device_unregister_27_24(struct rtc_device *rtc) {
  rtc_device_unregister(rtc);
  ldv_state_variable_3 = 0;
  return;
}

resource_size_t  resource_size_25(const struct resource *res) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(res->end);
  unsigned int __CPAchecker_TMP_1 = (unsigned int)(res->start);
  return (__CPAchecker_TMP_0 - __CPAchecker_TMP_1) + 1U;
}

void platform_set_drvdata_26(struct platform_device *pdev, void *data) {
  dev_set_drvdata(&(pdev->dev), data);
  return;
}

int tegra_rtc_proc_27(struct device *dev, struct seq_file *seq) {
  const char *tmp;
  int tmp___0;
  if (!(((unsigned long)dev) == ((unsigned long)((struct device *)0)))) {
    __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct device *)0))));
    unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->driver);
    if (!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)))) {
      __CPROVER_assume(!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))));
      tmp = dev_name_28((const struct device *)dev);
      tmp___0 = seq_printf(seq, "name\t\t: %s\n", tmp);
      return tmp___0;
      goto label_1093;
    }

    else if (__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))) {
      __CPROVER_assume(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)));
      goto label_1074;
      label_1074: ;
      return 0;
      goto label_1093;
    }

  }

  else if (((unsigned long)dev) == ((unsigned long)((struct device *)0))) {
    __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct device *)0)));
    goto label_1074;
  }

  label_1093: ;
}

const char * dev_name_28(const struct device *dev) {
  const char *tmp;
  unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->init_name);
  if (__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))) {
    __CPROVER_assume(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)));
    const char *__CPAchecker_TMP_1 = (const char *)(dev->init_name);
    return __CPAchecker_TMP_1;
    goto label_1088;
  }

  else if (!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)))) {
    __CPROVER_assume(!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))));
    tmp = kobject_name_29(&(dev->kobj));
    return tmp;
    goto label_1088;
  }

  label_1088: ;
}

const char * kobject_name_29(const struct kobject *kobj) {
  const char *__CPAchecker_TMP_0 = (const char *)(kobj->name);
  return __CPAchecker_TMP_0;
}

int tegra_rtc_proc_30(struct device *dev, struct seq_file *seq) {
  const char *tmp;
  int tmp___0;
  if (!(((unsigned long)dev) == ((unsigned long)((struct device *)0)))) {
    __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct device *)0))));
    unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->driver);
    if (!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)))) {
      __CPROVER_assume(!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))));
      tmp = dev_name_31((const struct device *)dev);
      tmp___0 = seq_printf(seq, "name\t\t: %s\n", tmp);
      return tmp___0;
      goto label_1127;
    }

    else if (__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))) {
      __CPROVER_assume(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)));
      goto label_1108;
      label_1108: ;
      return 0;
      goto label_1127;
    }

  }

  else if (((unsigned long)dev) == ((unsigned long)((struct device *)0))) {
    __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct device *)0)));
    goto label_1108;
  }

  label_1127: ;
}

const char * dev_name_31(const struct device *dev) {
  const char *tmp;
  unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->init_name);
  if (__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))) {
    __CPROVER_assume(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)));
    const char *__CPAchecker_TMP_1 = (const char *)(dev->init_name);
    return __CPAchecker_TMP_1;
    goto label_1122;
  }

  else if (!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)))) {
    __CPROVER_assume(!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))));
    tmp = kobject_name_32(&(dev->kobj));
    return tmp;
    goto label_1122;
  }

  label_1122: ;
}

const char * kobject_name_32(const struct kobject *kobj) {
  const char *__CPAchecker_TMP_0 = (const char *)(kobj->name);
  return __CPAchecker_TMP_0;
}

int tegra_rtc_read_time_33(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  unsigned long msec;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  unsigned int __v___1;
  unsigned int __v___2;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ldv_spin_lock_check_34();
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 16U);
  __v = __v___0;
  msec = (unsigned long)__v;
  volatile unsigned int *__CPAchecker_TMP_1 = (volatile unsigned int *)(info->rtc_base);
  __v___2 = *(__CPAchecker_TMP_1 + 12U);
  __v___1 = __v___2;
  sec = (unsigned long)__v___1;
  spin_unlock_irqrestore_35(&(info->tegra_rtc_lock), sl_irq_flags);
  rtc_time_to_tm(sec, tm);
  return 0;
}

void ldv_spin_lock_check_34() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void spin_unlock_irqrestore_35(spinlock_t *lock, unsigned long flags) {
  ldv_spin_lock_check_36();
  ldv_spin_unlock_irqrestore_9_37(lock, flags);
  return;
}

void ldv_spin_lock_check_36() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void ldv_spin_unlock_irqrestore_9_37(spinlock_t *lock, unsigned long flags) {
  _raw_spin_unlock_irqrestore(&(lock->ldv_2857.rlock), flags);
  return;
}

int tegra_rtc_read_time_38(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  unsigned long msec;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  unsigned int __v___1;
  unsigned int __v___2;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ldv_spin_lock_check_39();
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 16U);
  __v = __v___0;
  msec = (unsigned long)__v;
  volatile unsigned int *__CPAchecker_TMP_1 = (volatile unsigned int *)(info->rtc_base);
  __v___2 = *(__CPAchecker_TMP_1 + 12U);
  __v___1 = __v___2;
  sec = (unsigned long)__v___1;
  spin_unlock_irqrestore_40(&(info->tegra_rtc_lock), sl_irq_flags);
  rtc_time_to_tm(sec, tm);
  return 0;
}

void ldv_spin_lock_check_39() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void spin_unlock_irqrestore_40(spinlock_t *lock, unsigned long flags) {
  ldv_spin_lock_check_41();
  ldv_spin_unlock_irqrestore_9_42(lock, flags);
  return;
}

void ldv_spin_lock_check_41() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void ldv_spin_unlock_irqrestore_9_42(spinlock_t *lock, unsigned long flags) {
  _raw_spin_unlock_irqrestore(&(lock->ldv_2857.rlock), flags);
  return;
}

int tegra_rtc_set_time_43(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  int ret;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ret = rtc_valid_tm(tm);
  __CPROVER_assume(ret != 0);
  return ret;
}

int tegra_rtc_set_time_44(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  int ret;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ret = rtc_valid_tm(tm);
  __CPROVER_assume(ret != 0);
  return ret;
}

int tegra_rtc_read_alarm_45(struct device *dev, struct rtc_wkalrm *alarm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  unsigned int tmp___0;
  unsigned int __v;
  unsigned int __v___0;
  unsigned int __v___1;
  unsigned int __v___2;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 20U);
  __v = __v___0;
  sec = (unsigned long)__v;
  if (sec == 0UL) {
    __CPROVER_assume(sec == 0UL);
    alarm->enabled = 0U;
    alarm->time.tm_mon = -1;
    alarm->time.tm_mday = -1;
    alarm->time.tm_year = -1;
    alarm->time.tm_hour = -1;
    alarm->time.tm_min = -1;
    alarm->time.tm_sec = -1;
    goto label_1517;
  }

  else if (!(sec == 0UL)) {
    __CPROVER_assume(!(sec == 0UL));
    alarm->enabled = 1U;
    rtc_time_to_tm(sec, &(alarm->time));
    goto label_1517;
  }

  label_1517: ;
  volatile unsigned int *__CPAchecker_TMP_1 = (volatile unsigned int *)(info->rtc_base);
  __v___2 = *(__CPAchecker_TMP_1 + 44U);
  __v___1 = __v___2;
  tmp___0 = __v___1;
  alarm->pending = ((unsigned int)((unsigned char)tmp___0)) & 1U;
  return 0;
}

int tegra_rtc_init_46() {
  int tmp;
  tmp = platform_driver_probe(&tegra_rtc_driver, &tegra_rtc_probe);
  return tmp;
}

void ldv_initialize_platform_driver_2_47() {
  void *tmp;
  tmp = ldv_zalloc_48(624U);
  tegra_rtc_driver_group0 = (struct platform_device *)tmp;
  return;
}

void * ldv_zalloc_48(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return 0;
    goto label_1571;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1U, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_1571;
  }

  label_1571: ;
}

void choose_interrupt_1_49() {
  int tmp;
  tmp = __VERIFIER_nondet_int();
  if (tmp == 0) {
    __CPROVER_assume(tmp == 0);
    ldv_irq_1_0 = ldv_irq_1_56(ldv_irq_1_0, ldv_irq_line_1_0, ldv_irq_data_1_0);
    goto label_1953;
  }

  else if (!(tmp == 0)) {
    __CPROVER_assume(!(tmp == 0));
    if (tmp == 1) {
      __CPROVER_assume(tmp == 1);
      ldv_irq_1_0 = ldv_irq_1_54(ldv_irq_1_1, ldv_irq_line_1_1, ldv_irq_data_1_1);
      goto label_1953;
    }

    else if (!(tmp == 1)) {
      __CPROVER_assume(!(tmp == 1));
      if (tmp == 2) {
        __CPROVER_assume(tmp == 2);
        ldv_irq_1_0 = ldv_irq_1_52(ldv_irq_1_2, ldv_irq_line_1_2, ldv_irq_data_1_2);
        goto label_1953;
      }

      else if (!(tmp == 2)) {
        __CPROVER_assume(!(tmp == 2));
        __CPROVER_assume(tmp == 3);
        ldv_irq_1_0 = ldv_irq_1_50(ldv_irq_1_3, ldv_irq_line_1_3, ldv_irq_data_1_3);
        goto label_1953;
      }

    }

  }

  label_1953: ;
  return;
}

int ldv_irq_1_50(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_51(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_1705;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_1647;
      label_1647: ;
      return state;
      goto label_1705;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_1647;
  }

  label_1705: ;
}

irqreturn_t  tegra_rtc_irq_handler_51(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_1693;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_1693;
  }

  label_1693: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_1699;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_1699;
  }

  label_1699: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int ldv_irq_1_52(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_53(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_1786;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_1728;
      label_1728: ;
      return state;
      goto label_1786;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_1728;
  }

  label_1786: ;
}

irqreturn_t  tegra_rtc_irq_handler_53(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_1774;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_1774;
  }

  label_1774: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_1780;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_1780;
  }

  label_1780: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int ldv_irq_1_54(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_55(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_1868;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_1810;
      label_1810: ;
      return state;
      goto label_1868;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_1810;
  }

  label_1868: ;
}

irqreturn_t  tegra_rtc_irq_handler_55(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_1856;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_1856;
  }

  label_1856: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_1862;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_1862;
  }

  label_1862: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int ldv_irq_1_56(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_57(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_1950;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_1892;
      label_1892: ;
      return state;
      goto label_1950;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_1892;
  }

  label_1950: ;
}

irqreturn_t  tegra_rtc_irq_handler_57(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_1938;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_1938;
  }

  label_1938: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_1944;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_1944;
  }

  label_1944: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int tegra_rtc_resume_58(struct platform_device *pdev) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  _Bool tmp___1;
  dev = &(pdev->dev);
  tmp = platform_get_drvdata_59((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  tmp___1 = device_may_wakeup_60(dev);
  if (((int)tmp___1) == 0) {
    __CPROVER_assume(((int)tmp___1) == 0);
    goto label_2043;
  }

  else if (!(((int)tmp___1) == 0)) {
    __CPROVER_assume(!(((int)tmp___1) == 0));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    disable_irq_wake_61(__CPAchecker_TMP_0);
    goto label_2043;
  }

  label_2043: ;
  return 0;
}

void * platform_get_drvdata_59(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

bool  device_may_wakeup_60(struct device *dev) {
  int __CPAchecker_TMP_0;
  if (((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U) {
    __CPROVER_assume(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U);
    if (((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0))) {
      __CPROVER_assume(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0)));
      __CPAchecker_TMP_0 = 1;
      goto label_2031;
    }

    else if (!(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0)))) {
      __CPROVER_assume(!(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0))));
      goto label_2028;
      label_2028: ;
      __CPAchecker_TMP_0 = 0;
      goto label_2031;
    }

  }

  else if (!(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U)) {
    __CPROVER_assume(!(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U));
    goto label_2028;
  }

  label_2031: ;
  return (bool )__CPAchecker_TMP_0;
}

int disable_irq_wake_61(unsigned int irq) {
  int tmp;
  tmp = irq_set_irq_wake(irq, 0U);
  return tmp;
}

int tegra_rtc_remove_62(struct platform_device *pdev) {
  struct tegra_rtc_info *info;
  void *tmp;
  struct resource *res;
  unsigned int tmp___0;
  tmp = platform_get_drvdata_63((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  res = platform_get_resource(pdev, 512U, 0U);
  if (((unsigned long)res) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)res) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_2129;
  }

  else if (!(((unsigned long)res) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)res) == ((unsigned long)((struct resource *)0))));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    ldv_free_irq_26_64(__CPAchecker_TMP_0, (void *)(&(pdev->dev)));
    ldv_rtc_device_unregister_27_66(info->rtc_dev);
    volatile void *__CPAchecker_TMP_1 = (volatile void *)(info->rtc_base);
    tegra_iounmap(__CPAchecker_TMP_1);
    tmp___0 = resource_size_67((const struct resource *)res);
    __release_region(&iomem_resource, res->start, tmp___0);
    kfree((const void *)info);
    platform_set_drvdata_68(pdev, 0);
    return 0;
    goto label_2129;
  }

  label_2129: ;
}

void * platform_get_drvdata_63(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

void ldv_free_irq_26_64(unsigned int ldv_func_arg1, void *ldv_func_arg2) {
  free_irq(ldv_func_arg1, ldv_func_arg2);
  disable_suitable_irq_1_65((int)ldv_func_arg1, ldv_func_arg2);
  return;
}

void disable_suitable_irq_1_65(int line, void *data) {
  if (ldv_irq_1_0 != 0) {
    __CPROVER_assume(ldv_irq_1_0 != 0);
    if (line == ldv_irq_line_1_0) {
      __CPROVER_assume(line == ldv_irq_line_1_0);
      ldv_irq_1_0 = 0;
      return;
      goto label_2109;
    }

    else if (!(line == ldv_irq_line_1_0)) {
      __CPROVER_assume(!(line == ldv_irq_line_1_0));
      goto label_2077;
      label_2077: ;
      if (ldv_irq_1_1 != 0) {
        __CPROVER_assume(ldv_irq_1_1 != 0);
        if (line == ldv_irq_line_1_1) {
          __CPROVER_assume(line == ldv_irq_line_1_1);
          ldv_irq_1_1 = 0;
          return;
          goto label_2109;
        }

        else if (!(line == ldv_irq_line_1_1)) {
          __CPROVER_assume(!(line == ldv_irq_line_1_1));
          goto label_2083;
          label_2083: ;
          if (ldv_irq_1_2 != 0) {
            __CPROVER_assume(ldv_irq_1_2 != 0);
            if (line == ldv_irq_line_1_2) {
              __CPROVER_assume(line == ldv_irq_line_1_2);
              ldv_irq_1_2 = 0;
              return;
              goto label_2109;
            }

            else if (!(line == ldv_irq_line_1_2)) {
              __CPROVER_assume(!(line == ldv_irq_line_1_2));
              goto label_2089;
              label_2089: ;
              if (ldv_irq_1_3 != 0) {
                __CPROVER_assume(ldv_irq_1_3 != 0);
                if (line == ldv_irq_line_1_3) {
                  __CPROVER_assume(line == ldv_irq_line_1_3);
                  ldv_irq_1_3 = 0;
                  return;
                  goto label_2109;
                }

                else if (!(line == ldv_irq_line_1_3)) {
                  __CPROVER_assume(!(line == ldv_irq_line_1_3));
                  goto label_2095;
                  label_2095: ;
                  return;
                  goto label_2109;
                }

              }

              else if (!(ldv_irq_1_3 != 0)) {
                __CPROVER_assume(!(ldv_irq_1_3 != 0));
                goto label_2095;
              }

            }

          }

          else if (!(ldv_irq_1_2 != 0)) {
            __CPROVER_assume(!(ldv_irq_1_2 != 0));
            goto label_2089;
          }

        }

      }

      else if (!(ldv_irq_1_1 != 0)) {
        __CPROVER_assume(!(ldv_irq_1_1 != 0));
        goto label_2083;
      }

    }

  }

  else if (!(ldv_irq_1_0 != 0)) {
    __CPROVER_assume(!(ldv_irq_1_0 != 0));
    goto label_2077;
  }

  label_2109: ;
}

void ldv_rtc_device_unregister_27_66(struct rtc_device *rtc) {
  rtc_device_unregister(rtc);
  ldv_state_variable_3 = 0;
  return;
}

resource_size_t  resource_size_67(const struct resource *res) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(res->end);
  unsigned int __CPAchecker_TMP_1 = (unsigned int)(res->start);
  return (__CPAchecker_TMP_0 - __CPAchecker_TMP_1) + 1U;
}

void platform_set_drvdata_68(struct platform_device *pdev, void *data) {
  dev_set_drvdata(&(pdev->dev), data);
  return;
}

int tegra_rtc_remove_69(struct platform_device *pdev) {
  struct tegra_rtc_info *info;
  void *tmp;
  struct resource *res;
  unsigned int tmp___0;
  tmp = platform_get_drvdata_70((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  res = platform_get_resource(pdev, 512U, 0U);
  if (((unsigned long)res) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)res) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_2207;
  }

  else if (!(((unsigned long)res) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)res) == ((unsigned long)((struct resource *)0))));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    ldv_free_irq_26_71(__CPAchecker_TMP_0, (void *)(&(pdev->dev)));
    ldv_rtc_device_unregister_27_73(info->rtc_dev);
    volatile void *__CPAchecker_TMP_1 = (volatile void *)(info->rtc_base);
    tegra_iounmap(__CPAchecker_TMP_1);
    tmp___0 = resource_size_74((const struct resource *)res);
    __release_region(&iomem_resource, res->start, tmp___0);
    kfree((const void *)info);
    platform_set_drvdata_75(pdev, 0);
    return 0;
    goto label_2207;
  }

  label_2207: ;
}

void * platform_get_drvdata_70(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

void ldv_free_irq_26_71(unsigned int ldv_func_arg1, void *ldv_func_arg2) {
  free_irq(ldv_func_arg1, ldv_func_arg2);
  disable_suitable_irq_1_72((int)ldv_func_arg1, ldv_func_arg2);
  return;
}

void disable_suitable_irq_1_72(int line, void *data) {
  if (ldv_irq_1_0 != 0) {
    __CPROVER_assume(ldv_irq_1_0 != 0);
    if (line == ldv_irq_line_1_0) {
      __CPROVER_assume(line == ldv_irq_line_1_0);
      ldv_irq_1_0 = 0;
      return;
      goto label_2187;
    }

    else if (!(line == ldv_irq_line_1_0)) {
      __CPROVER_assume(!(line == ldv_irq_line_1_0));
      goto label_2155;
      label_2155: ;
      if (ldv_irq_1_1 != 0) {
        __CPROVER_assume(ldv_irq_1_1 != 0);
        if (line == ldv_irq_line_1_1) {
          __CPROVER_assume(line == ldv_irq_line_1_1);
          ldv_irq_1_1 = 0;
          return;
          goto label_2187;
        }

        else if (!(line == ldv_irq_line_1_1)) {
          __CPROVER_assume(!(line == ldv_irq_line_1_1));
          goto label_2161;
          label_2161: ;
          if (ldv_irq_1_2 != 0) {
            __CPROVER_assume(ldv_irq_1_2 != 0);
            if (line == ldv_irq_line_1_2) {
              __CPROVER_assume(line == ldv_irq_line_1_2);
              ldv_irq_1_2 = 0;
              return;
              goto label_2187;
            }

            else if (!(line == ldv_irq_line_1_2)) {
              __CPROVER_assume(!(line == ldv_irq_line_1_2));
              goto label_2167;
              label_2167: ;
              if (ldv_irq_1_3 != 0) {
                __CPROVER_assume(ldv_irq_1_3 != 0);
                if (line == ldv_irq_line_1_3) {
                  __CPROVER_assume(line == ldv_irq_line_1_3);
                  ldv_irq_1_3 = 0;
                  return;
                  goto label_2187;
                }

                else if (!(line == ldv_irq_line_1_3)) {
                  __CPROVER_assume(!(line == ldv_irq_line_1_3));
                  goto label_2173;
                  label_2173: ;
                  return;
                  goto label_2187;
                }

              }

              else if (!(ldv_irq_1_3 != 0)) {
                __CPROVER_assume(!(ldv_irq_1_3 != 0));
                goto label_2173;
              }

            }

          }

          else if (!(ldv_irq_1_2 != 0)) {
            __CPROVER_assume(!(ldv_irq_1_2 != 0));
            goto label_2167;
          }

        }

      }

      else if (!(ldv_irq_1_1 != 0)) {
        __CPROVER_assume(!(ldv_irq_1_1 != 0));
        goto label_2161;
      }

    }

  }

  else if (!(ldv_irq_1_0 != 0)) {
    __CPROVER_assume(!(ldv_irq_1_0 != 0));
    goto label_2155;
  }

  label_2187: ;
}

void ldv_rtc_device_unregister_27_73(struct rtc_device *rtc) {
  rtc_device_unregister(rtc);
  ldv_state_variable_3 = 0;
  return;
}

resource_size_t  resource_size_74(const struct resource *res) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(res->end);
  unsigned int __CPAchecker_TMP_1 = (unsigned int)(res->start);
  return (__CPAchecker_TMP_0 - __CPAchecker_TMP_1) + 1U;
}

void platform_set_drvdata_75(struct platform_device *pdev, void *data) {
  dev_set_drvdata(&(pdev->dev), data);
  return;
}

int tegra_rtc_remove_76(struct platform_device *pdev) {
  struct tegra_rtc_info *info;
  void *tmp;
  struct resource *res;
  unsigned int tmp___0;
  tmp = platform_get_drvdata_77((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  res = platform_get_resource(pdev, 512U, 0U);
  if (((unsigned long)res) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)res) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_2285;
  }

  else if (!(((unsigned long)res) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)res) == ((unsigned long)((struct resource *)0))));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    ldv_free_irq_26_78(__CPAchecker_TMP_0, (void *)(&(pdev->dev)));
    ldv_rtc_device_unregister_27_80(info->rtc_dev);
    volatile void *__CPAchecker_TMP_1 = (volatile void *)(info->rtc_base);
    tegra_iounmap(__CPAchecker_TMP_1);
    tmp___0 = resource_size_81((const struct resource *)res);
    __release_region(&iomem_resource, res->start, tmp___0);
    kfree((const void *)info);
    platform_set_drvdata_82(pdev, 0);
    return 0;
    goto label_2285;
  }

  label_2285: ;
}

void * platform_get_drvdata_77(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

void ldv_free_irq_26_78(unsigned int ldv_func_arg1, void *ldv_func_arg2) {
  free_irq(ldv_func_arg1, ldv_func_arg2);
  disable_suitable_irq_1_79((int)ldv_func_arg1, ldv_func_arg2);
  return;
}

void disable_suitable_irq_1_79(int line, void *data) {
  if (ldv_irq_1_0 != 0) {
    __CPROVER_assume(ldv_irq_1_0 != 0);
    if (line == ldv_irq_line_1_0) {
      __CPROVER_assume(line == ldv_irq_line_1_0);
      ldv_irq_1_0 = 0;
      return;
      goto label_2265;
    }

    else if (!(line == ldv_irq_line_1_0)) {
      __CPROVER_assume(!(line == ldv_irq_line_1_0));
      goto label_2233;
      label_2233: ;
      if (ldv_irq_1_1 != 0) {
        __CPROVER_assume(ldv_irq_1_1 != 0);
        if (line == ldv_irq_line_1_1) {
          __CPROVER_assume(line == ldv_irq_line_1_1);
          ldv_irq_1_1 = 0;
          return;
          goto label_2265;
        }

        else if (!(line == ldv_irq_line_1_1)) {
          __CPROVER_assume(!(line == ldv_irq_line_1_1));
          goto label_2239;
          label_2239: ;
          if (ldv_irq_1_2 != 0) {
            __CPROVER_assume(ldv_irq_1_2 != 0);
            if (line == ldv_irq_line_1_2) {
              __CPROVER_assume(line == ldv_irq_line_1_2);
              ldv_irq_1_2 = 0;
              return;
              goto label_2265;
            }

            else if (!(line == ldv_irq_line_1_2)) {
              __CPROVER_assume(!(line == ldv_irq_line_1_2));
              goto label_2245;
              label_2245: ;
              if (ldv_irq_1_3 != 0) {
                __CPROVER_assume(ldv_irq_1_3 != 0);
                if (line == ldv_irq_line_1_3) {
                  __CPROVER_assume(line == ldv_irq_line_1_3);
                  ldv_irq_1_3 = 0;
                  return;
                  goto label_2265;
                }

                else if (!(line == ldv_irq_line_1_3)) {
                  __CPROVER_assume(!(line == ldv_irq_line_1_3));
                  goto label_2251;
                  label_2251: ;
                  return;
                  goto label_2265;
                }

              }

              else if (!(ldv_irq_1_3 != 0)) {
                __CPROVER_assume(!(ldv_irq_1_3 != 0));
                goto label_2251;
              }

            }

          }

          else if (!(ldv_irq_1_2 != 0)) {
            __CPROVER_assume(!(ldv_irq_1_2 != 0));
            goto label_2245;
          }

        }

      }

      else if (!(ldv_irq_1_1 != 0)) {
        __CPROVER_assume(!(ldv_irq_1_1 != 0));
        goto label_2239;
      }

    }

  }

  else if (!(ldv_irq_1_0 != 0)) {
    __CPROVER_assume(!(ldv_irq_1_0 != 0));
    goto label_2233;
  }

  label_2265: ;
}

void ldv_rtc_device_unregister_27_80(struct rtc_device *rtc) {
  rtc_device_unregister(rtc);
  ldv_state_variable_3 = 0;
  return;
}

resource_size_t  resource_size_81(const struct resource *res) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(res->end);
  unsigned int __CPAchecker_TMP_1 = (unsigned int)(res->start);
  return (__CPAchecker_TMP_0 - __CPAchecker_TMP_1) + 1U;
}

void platform_set_drvdata_82(struct platform_device *pdev, void *data) {
  dev_set_drvdata(&(pdev->dev), data);
  return;
}

int tegra_rtc_proc_83(struct device *dev, struct seq_file *seq) {
  const char *tmp;
  int tmp___0;
  if (!(((unsigned long)dev) == ((unsigned long)((struct device *)0)))) {
    __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct device *)0))));
    unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->driver);
    if (!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)))) {
      __CPROVER_assume(!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))));
      tmp = dev_name_84((const struct device *)dev);
      tmp___0 = seq_printf(seq, "name\t\t: %s\n", tmp);
      return tmp___0;
      goto label_2596;
    }

    else if (__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))) {
      __CPROVER_assume(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)));
      goto label_2577;
      label_2577: ;
      return 0;
      goto label_2596;
    }

  }

  else if (((unsigned long)dev) == ((unsigned long)((struct device *)0))) {
    __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct device *)0)));
    goto label_2577;
  }

  label_2596: ;
}

const char * dev_name_84(const struct device *dev) {
  const char *tmp;
  unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->init_name);
  if (__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))) {
    __CPROVER_assume(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)));
    const char *__CPAchecker_TMP_1 = (const char *)(dev->init_name);
    return __CPAchecker_TMP_1;
    goto label_2591;
  }

  else if (!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)))) {
    __CPROVER_assume(!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))));
    tmp = kobject_name_85(&(dev->kobj));
    return tmp;
    goto label_2591;
  }

  label_2591: ;
}

const char * kobject_name_85(const struct kobject *kobj) {
  const char *__CPAchecker_TMP_0 = (const char *)(kobj->name);
  return __CPAchecker_TMP_0;
}

int tegra_rtc_proc_86(struct device *dev, struct seq_file *seq) {
  const char *tmp;
  int tmp___0;
  if (!(((unsigned long)dev) == ((unsigned long)((struct device *)0)))) {
    __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct device *)0))));
    unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->driver);
    if (!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)))) {
      __CPROVER_assume(!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))));
      tmp = dev_name_87((const struct device *)dev);
      tmp___0 = seq_printf(seq, "name\t\t: %s\n", tmp);
      return tmp___0;
      goto label_2630;
    }

    else if (__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))) {
      __CPROVER_assume(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)));
      goto label_2611;
      label_2611: ;
      return 0;
      goto label_2630;
    }

  }

  else if (((unsigned long)dev) == ((unsigned long)((struct device *)0))) {
    __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct device *)0)));
    goto label_2611;
  }

  label_2630: ;
}

const char * dev_name_87(const struct device *dev) {
  const char *tmp;
  unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->init_name);
  if (__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))) {
    __CPROVER_assume(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)));
    const char *__CPAchecker_TMP_1 = (const char *)(dev->init_name);
    return __CPAchecker_TMP_1;
    goto label_2625;
  }

  else if (!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)))) {
    __CPROVER_assume(!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))));
    tmp = kobject_name_88(&(dev->kobj));
    return tmp;
    goto label_2625;
  }

  label_2625: ;
}

const char * kobject_name_88(const struct kobject *kobj) {
  const char *__CPAchecker_TMP_0 = (const char *)(kobj->name);
  return __CPAchecker_TMP_0;
}

int tegra_rtc_read_time_89(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  unsigned long msec;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  unsigned int __v___1;
  unsigned int __v___2;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ldv_spin_lock_check_90();
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 16U);
  __v = __v___0;
  msec = (unsigned long)__v;
  volatile unsigned int *__CPAchecker_TMP_1 = (volatile unsigned int *)(info->rtc_base);
  __v___2 = *(__CPAchecker_TMP_1 + 12U);
  __v___1 = __v___2;
  sec = (unsigned long)__v___1;
  spin_unlock_irqrestore_91(&(info->tegra_rtc_lock), sl_irq_flags);
  rtc_time_to_tm(sec, tm);
  return 0;
}

void ldv_spin_lock_check_90() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void spin_unlock_irqrestore_91(spinlock_t *lock, unsigned long flags) {
  ldv_spin_lock_check_92();
  ldv_spin_unlock_irqrestore_9_93(lock, flags);
  return;
}

void ldv_spin_lock_check_92() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void ldv_spin_unlock_irqrestore_9_93(spinlock_t *lock, unsigned long flags) {
  _raw_spin_unlock_irqrestore(&(lock->ldv_2857.rlock), flags);
  return;
}

int tegra_rtc_read_time_94(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  unsigned long msec;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  unsigned int __v___1;
  unsigned int __v___2;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ldv_spin_lock_check_95();
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 16U);
  __v = __v___0;
  msec = (unsigned long)__v;
  volatile unsigned int *__CPAchecker_TMP_1 = (volatile unsigned int *)(info->rtc_base);
  __v___2 = *(__CPAchecker_TMP_1 + 12U);
  __v___1 = __v___2;
  sec = (unsigned long)__v___1;
  spin_unlock_irqrestore_96(&(info->tegra_rtc_lock), sl_irq_flags);
  rtc_time_to_tm(sec, tm);
  return 0;
}

void ldv_spin_lock_check_95() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void spin_unlock_irqrestore_96(spinlock_t *lock, unsigned long flags) {
  ldv_spin_lock_check_97();
  ldv_spin_unlock_irqrestore_9_98(lock, flags);
  return;
}

void ldv_spin_lock_check_97() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void ldv_spin_unlock_irqrestore_9_98(spinlock_t *lock, unsigned long flags) {
  _raw_spin_unlock_irqrestore(&(lock->ldv_2857.rlock), flags);
  return;
}

int tegra_rtc_set_time_99(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  int ret;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ret = rtc_valid_tm(tm);
  __CPROVER_assume(ret != 0);
  return ret;
}

int tegra_rtc_set_time_100(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  int ret;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ret = rtc_valid_tm(tm);
  __CPROVER_assume(ret != 0);
  return ret;
}

int tegra_rtc_read_alarm_101(struct device *dev, struct rtc_wkalrm *alarm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  unsigned int tmp___0;
  unsigned int __v;
  unsigned int __v___0;
  unsigned int __v___1;
  unsigned int __v___2;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 20U);
  __v = __v___0;
  sec = (unsigned long)__v;
  if (sec == 0UL) {
    __CPROVER_assume(sec == 0UL);
    alarm->enabled = 0U;
    alarm->time.tm_mon = -1;
    alarm->time.tm_mday = -1;
    alarm->time.tm_year = -1;
    alarm->time.tm_hour = -1;
    alarm->time.tm_min = -1;
    alarm->time.tm_sec = -1;
    goto label_3020;
  }

  else if (!(sec == 0UL)) {
    __CPROVER_assume(!(sec == 0UL));
    alarm->enabled = 1U;
    rtc_time_to_tm(sec, &(alarm->time));
    goto label_3020;
  }

  label_3020: ;
  volatile unsigned int *__CPAchecker_TMP_1 = (volatile unsigned int *)(info->rtc_base);
  __v___2 = *(__CPAchecker_TMP_1 + 44U);
  __v___1 = __v___2;
  tmp___0 = __v___1;
  alarm->pending = ((unsigned int)((unsigned char)tmp___0)) & 1U;
  return 0;
}

int tegra_rtc_init_102() {
  int tmp;
  tmp = platform_driver_probe(&tegra_rtc_driver, &tegra_rtc_probe);
  return tmp;
}

void ldv_initialize_platform_driver_2_103() {
  void *tmp;
  tmp = ldv_zalloc_104(624U);
  tegra_rtc_driver_group0 = (struct platform_device *)tmp;
  return;
}

void * ldv_zalloc_104(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return 0;
    goto label_3074;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1U, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_3074;
  }

  label_3074: ;
}

void choose_interrupt_1_105() {
  int tmp;
  tmp = __VERIFIER_nondet_int();
  if (tmp == 0) {
    __CPROVER_assume(tmp == 0);
    ldv_irq_1_0 = ldv_irq_1_112(ldv_irq_1_0, ldv_irq_line_1_0, ldv_irq_data_1_0);
    goto label_3456;
  }

  else if (!(tmp == 0)) {
    __CPROVER_assume(!(tmp == 0));
    if (tmp == 1) {
      __CPROVER_assume(tmp == 1);
      ldv_irq_1_0 = ldv_irq_1_110(ldv_irq_1_1, ldv_irq_line_1_1, ldv_irq_data_1_1);
      goto label_3456;
    }

    else if (!(tmp == 1)) {
      __CPROVER_assume(!(tmp == 1));
      if (tmp == 2) {
        __CPROVER_assume(tmp == 2);
        ldv_irq_1_0 = ldv_irq_1_108(ldv_irq_1_2, ldv_irq_line_1_2, ldv_irq_data_1_2);
        goto label_3456;
      }

      else if (!(tmp == 2)) {
        __CPROVER_assume(!(tmp == 2));
        __CPROVER_assume(tmp == 3);
        ldv_irq_1_0 = ldv_irq_1_106(ldv_irq_1_3, ldv_irq_line_1_3, ldv_irq_data_1_3);
        goto label_3456;
      }

    }

  }

  label_3456: ;
  return;
}

int ldv_irq_1_106(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_107(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_3208;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_3150;
      label_3150: ;
      return state;
      goto label_3208;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_3150;
  }

  label_3208: ;
}

irqreturn_t  tegra_rtc_irq_handler_107(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_3196;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_3196;
  }

  label_3196: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_3202;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_3202;
  }

  label_3202: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int ldv_irq_1_108(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_109(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_3289;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_3231;
      label_3231: ;
      return state;
      goto label_3289;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_3231;
  }

  label_3289: ;
}

irqreturn_t  tegra_rtc_irq_handler_109(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_3277;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_3277;
  }

  label_3277: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_3283;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_3283;
  }

  label_3283: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int ldv_irq_1_110(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_111(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_3371;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_3313;
      label_3313: ;
      return state;
      goto label_3371;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_3313;
  }

  label_3371: ;
}

irqreturn_t  tegra_rtc_irq_handler_111(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_3359;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_3359;
  }

  label_3359: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_3365;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_3365;
  }

  label_3365: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int ldv_irq_1_112(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_113(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_3453;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_3395;
      label_3395: ;
      return state;
      goto label_3453;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_3395;
  }

  label_3453: ;
}

irqreturn_t  tegra_rtc_irq_handler_113(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_3441;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_3441;
  }

  label_3441: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_3447;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_3447;
  }

  label_3447: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int tegra_rtc_suspend_114(struct platform_device *pdev, pm_message_t state) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  _Bool tmp___1;
  dev = &(pdev->dev);
  tmp = platform_get_drvdata_115((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  tegra_rtc_wait_while_busy_116(dev);
  tmp___1 = device_may_wakeup_118(dev);
  if (((int)tmp___1) == 0) {
    __CPROVER_assume(((int)tmp___1) == 0);
    goto label_3850;
  }

  else if (!(((int)tmp___1) == 0)) {
    __CPROVER_assume(!(((int)tmp___1) == 0));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    enable_irq_wake_119(__CPAchecker_TMP_0);
    goto label_3850;
  }

  label_3850: ;
  return 0;
}

void * platform_get_drvdata_115(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

int tegra_rtc_wait_while_busy_116(struct device *dev) {
  struct tegra_rtc_info *info;
  void *tmp;
  int retries;
  int tmp___0;
  unsigned int tmp___1;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  retries = 500;
  tmp___1 = tegra_rtc_check_busy_117(info);
  if (tmp___1 != 0U) {
    __CPROVER_assume(tmp___1 != 0U);
    tmp___0 = retries;
    retries = retries - 1;
    __CPROVER_assume(tmp___0 == 0);
    dev_err((const struct device *)dev, "write failed:retry count exceeded.\n");
    return -110;
    goto label_3827;
  }

  else if (!(tmp___1 != 0U)) {
    __CPROVER_assume(!(tmp___1 != 0U));
    return 0;
    goto label_3827;
  }

  label_3827: ;
}

u32  tegra_rtc_check_busy_117(struct tegra_rtc_info *info) {
  unsigned int __v;
  unsigned int __v___0;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 4U);
  __v = __v___0;
  return __v & 1U;
}

bool  device_may_wakeup_118(struct device *dev) {
  int __CPAchecker_TMP_0;
  if (((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U) {
    __CPROVER_assume(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U);
    if (((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0))) {
      __CPROVER_assume(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0)));
      __CPAchecker_TMP_0 = 1;
      goto label_3838;
    }

    else if (!(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0)))) {
      __CPROVER_assume(!(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0))));
      goto label_3835;
      label_3835: ;
      __CPAchecker_TMP_0 = 0;
      goto label_3838;
    }

  }

  else if (!(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U)) {
    __CPROVER_assume(!(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U));
    goto label_3835;
  }

  label_3838: ;
  return (bool )__CPAchecker_TMP_0;
}

int enable_irq_wake_119(unsigned int irq) {
  int tmp;
  tmp = irq_set_irq_wake(irq, 1U);
  return tmp;
}

int tegra_rtc_resume_120(struct platform_device *pdev) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  _Bool tmp___1;
  dev = &(pdev->dev);
  tmp = platform_get_drvdata_121((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  tmp___1 = device_may_wakeup_122(dev);
  if (((int)tmp___1) == 0) {
    __CPROVER_assume(((int)tmp___1) == 0);
    goto label_5364;
  }

  else if (!(((int)tmp___1) == 0)) {
    __CPROVER_assume(!(((int)tmp___1) == 0));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    disable_irq_wake_123(__CPAchecker_TMP_0);
    goto label_5364;
  }

  label_5364: ;
  return 0;
}

void * platform_get_drvdata_121(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

bool  device_may_wakeup_122(struct device *dev) {
  int __CPAchecker_TMP_0;
  if (((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U) {
    __CPROVER_assume(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U);
    if (((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0))) {
      __CPROVER_assume(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0)));
      __CPAchecker_TMP_0 = 1;
      goto label_5352;
    }

    else if (!(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0)))) {
      __CPROVER_assume(!(((unsigned long)(dev->power.wakeup)) != ((unsigned long)((struct wakeup_source *)0))));
      goto label_5349;
      label_5349: ;
      __CPAchecker_TMP_0 = 0;
      goto label_5352;
    }

  }

  else if (!(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U)) {
    __CPROVER_assume(!(((unsigned int)(*(((unsigned char *)dev) + 156UL))) != 0U));
    goto label_5349;
  }

  label_5352: ;
  return (bool )__CPAchecker_TMP_0;
}

int disable_irq_wake_123(unsigned int irq) {
  int tmp;
  tmp = irq_set_irq_wake(irq, 0U);
  return tmp;
}

int tegra_rtc_remove_124(struct platform_device *pdev) {
  struct tegra_rtc_info *info;
  void *tmp;
  struct resource *res;
  unsigned int tmp___0;
  tmp = platform_get_drvdata_125((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  res = platform_get_resource(pdev, 512U, 0U);
  if (((unsigned long)res) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)res) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_5450;
  }

  else if (!(((unsigned long)res) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)res) == ((unsigned long)((struct resource *)0))));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    ldv_free_irq_26_126(__CPAchecker_TMP_0, (void *)(&(pdev->dev)));
    ldv_rtc_device_unregister_27_128(info->rtc_dev);
    volatile void *__CPAchecker_TMP_1 = (volatile void *)(info->rtc_base);
    tegra_iounmap(__CPAchecker_TMP_1);
    tmp___0 = resource_size_129((const struct resource *)res);
    __release_region(&iomem_resource, res->start, tmp___0);
    kfree((const void *)info);
    platform_set_drvdata_130(pdev, 0);
    return 0;
    goto label_5450;
  }

  label_5450: ;
}

void * platform_get_drvdata_125(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

void ldv_free_irq_26_126(unsigned int ldv_func_arg1, void *ldv_func_arg2) {
  free_irq(ldv_func_arg1, ldv_func_arg2);
  disable_suitable_irq_1_127((int)ldv_func_arg1, ldv_func_arg2);
  return;
}

void disable_suitable_irq_1_127(int line, void *data) {
  if (ldv_irq_1_0 != 0) {
    __CPROVER_assume(ldv_irq_1_0 != 0);
    if (line == ldv_irq_line_1_0) {
      __CPROVER_assume(line == ldv_irq_line_1_0);
      ldv_irq_1_0 = 0;
      return;
      goto label_5430;
    }

    else if (!(line == ldv_irq_line_1_0)) {
      __CPROVER_assume(!(line == ldv_irq_line_1_0));
      goto label_5398;
      label_5398: ;
      if (ldv_irq_1_1 != 0) {
        __CPROVER_assume(ldv_irq_1_1 != 0);
        if (line == ldv_irq_line_1_1) {
          __CPROVER_assume(line == ldv_irq_line_1_1);
          ldv_irq_1_1 = 0;
          return;
          goto label_5430;
        }

        else if (!(line == ldv_irq_line_1_1)) {
          __CPROVER_assume(!(line == ldv_irq_line_1_1));
          goto label_5404;
          label_5404: ;
          if (ldv_irq_1_2 != 0) {
            __CPROVER_assume(ldv_irq_1_2 != 0);
            if (line == ldv_irq_line_1_2) {
              __CPROVER_assume(line == ldv_irq_line_1_2);
              ldv_irq_1_2 = 0;
              return;
              goto label_5430;
            }

            else if (!(line == ldv_irq_line_1_2)) {
              __CPROVER_assume(!(line == ldv_irq_line_1_2));
              goto label_5410;
              label_5410: ;
              if (ldv_irq_1_3 != 0) {
                __CPROVER_assume(ldv_irq_1_3 != 0);
                if (line == ldv_irq_line_1_3) {
                  __CPROVER_assume(line == ldv_irq_line_1_3);
                  ldv_irq_1_3 = 0;
                  return;
                  goto label_5430;
                }

                else if (!(line == ldv_irq_line_1_3)) {
                  __CPROVER_assume(!(line == ldv_irq_line_1_3));
                  goto label_5416;
                  label_5416: ;
                  return;
                  goto label_5430;
                }

              }

              else if (!(ldv_irq_1_3 != 0)) {
                __CPROVER_assume(!(ldv_irq_1_3 != 0));
                goto label_5416;
              }

            }

          }

          else if (!(ldv_irq_1_2 != 0)) {
            __CPROVER_assume(!(ldv_irq_1_2 != 0));
            goto label_5410;
          }

        }

      }

      else if (!(ldv_irq_1_1 != 0)) {
        __CPROVER_assume(!(ldv_irq_1_1 != 0));
        goto label_5404;
      }

    }

  }

  else if (!(ldv_irq_1_0 != 0)) {
    __CPROVER_assume(!(ldv_irq_1_0 != 0));
    goto label_5398;
  }

  label_5430: ;
}

void ldv_rtc_device_unregister_27_128(struct rtc_device *rtc) {
  rtc_device_unregister(rtc);
  ldv_state_variable_3 = 0;
  return;
}

resource_size_t  resource_size_129(const struct resource *res) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(res->end);
  unsigned int __CPAchecker_TMP_1 = (unsigned int)(res->start);
  return (__CPAchecker_TMP_0 - __CPAchecker_TMP_1) + 1U;
}

void platform_set_drvdata_130(struct platform_device *pdev, void *data) {
  dev_set_drvdata(&(pdev->dev), data);
  return;
}

int tegra_rtc_remove_131(struct platform_device *pdev) {
  struct tegra_rtc_info *info;
  void *tmp;
  struct resource *res;
  unsigned int tmp___0;
  tmp = platform_get_drvdata_132((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  res = platform_get_resource(pdev, 512U, 0U);
  if (((unsigned long)res) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)res) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_5528;
  }

  else if (!(((unsigned long)res) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)res) == ((unsigned long)((struct resource *)0))));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    ldv_free_irq_26_133(__CPAchecker_TMP_0, (void *)(&(pdev->dev)));
    ldv_rtc_device_unregister_27_135(info->rtc_dev);
    volatile void *__CPAchecker_TMP_1 = (volatile void *)(info->rtc_base);
    tegra_iounmap(__CPAchecker_TMP_1);
    tmp___0 = resource_size_136((const struct resource *)res);
    __release_region(&iomem_resource, res->start, tmp___0);
    kfree((const void *)info);
    platform_set_drvdata_137(pdev, 0);
    return 0;
    goto label_5528;
  }

  label_5528: ;
}

void * platform_get_drvdata_132(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

void ldv_free_irq_26_133(unsigned int ldv_func_arg1, void *ldv_func_arg2) {
  free_irq(ldv_func_arg1, ldv_func_arg2);
  disable_suitable_irq_1_134((int)ldv_func_arg1, ldv_func_arg2);
  return;
}

void disable_suitable_irq_1_134(int line, void *data) {
  if (ldv_irq_1_0 != 0) {
    __CPROVER_assume(ldv_irq_1_0 != 0);
    if (line == ldv_irq_line_1_0) {
      __CPROVER_assume(line == ldv_irq_line_1_0);
      ldv_irq_1_0 = 0;
      return;
      goto label_5508;
    }

    else if (!(line == ldv_irq_line_1_0)) {
      __CPROVER_assume(!(line == ldv_irq_line_1_0));
      goto label_5476;
      label_5476: ;
      if (ldv_irq_1_1 != 0) {
        __CPROVER_assume(ldv_irq_1_1 != 0);
        if (line == ldv_irq_line_1_1) {
          __CPROVER_assume(line == ldv_irq_line_1_1);
          ldv_irq_1_1 = 0;
          return;
          goto label_5508;
        }

        else if (!(line == ldv_irq_line_1_1)) {
          __CPROVER_assume(!(line == ldv_irq_line_1_1));
          goto label_5482;
          label_5482: ;
          if (ldv_irq_1_2 != 0) {
            __CPROVER_assume(ldv_irq_1_2 != 0);
            if (line == ldv_irq_line_1_2) {
              __CPROVER_assume(line == ldv_irq_line_1_2);
              ldv_irq_1_2 = 0;
              return;
              goto label_5508;
            }

            else if (!(line == ldv_irq_line_1_2)) {
              __CPROVER_assume(!(line == ldv_irq_line_1_2));
              goto label_5488;
              label_5488: ;
              if (ldv_irq_1_3 != 0) {
                __CPROVER_assume(ldv_irq_1_3 != 0);
                if (line == ldv_irq_line_1_3) {
                  __CPROVER_assume(line == ldv_irq_line_1_3);
                  ldv_irq_1_3 = 0;
                  return;
                  goto label_5508;
                }

                else if (!(line == ldv_irq_line_1_3)) {
                  __CPROVER_assume(!(line == ldv_irq_line_1_3));
                  goto label_5494;
                  label_5494: ;
                  return;
                  goto label_5508;
                }

              }

              else if (!(ldv_irq_1_3 != 0)) {
                __CPROVER_assume(!(ldv_irq_1_3 != 0));
                goto label_5494;
              }

            }

          }

          else if (!(ldv_irq_1_2 != 0)) {
            __CPROVER_assume(!(ldv_irq_1_2 != 0));
            goto label_5488;
          }

        }

      }

      else if (!(ldv_irq_1_1 != 0)) {
        __CPROVER_assume(!(ldv_irq_1_1 != 0));
        goto label_5482;
      }

    }

  }

  else if (!(ldv_irq_1_0 != 0)) {
    __CPROVER_assume(!(ldv_irq_1_0 != 0));
    goto label_5476;
  }

  label_5508: ;
}

void ldv_rtc_device_unregister_27_135(struct rtc_device *rtc) {
  rtc_device_unregister(rtc);
  ldv_state_variable_3 = 0;
  return;
}

resource_size_t  resource_size_136(const struct resource *res) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(res->end);
  unsigned int __CPAchecker_TMP_1 = (unsigned int)(res->start);
  return (__CPAchecker_TMP_0 - __CPAchecker_TMP_1) + 1U;
}

void platform_set_drvdata_137(struct platform_device *pdev, void *data) {
  dev_set_drvdata(&(pdev->dev), data);
  return;
}

int tegra_rtc_remove_138(struct platform_device *pdev) {
  struct tegra_rtc_info *info;
  void *tmp;
  struct resource *res;
  unsigned int tmp___0;
  tmp = platform_get_drvdata_139((const struct platform_device *)pdev);
  info = (struct tegra_rtc_info *)tmp;
  res = platform_get_resource(pdev, 512U, 0U);
  if (((unsigned long)res) == ((unsigned long)((struct resource *)0))) {
    __CPROVER_assume(((unsigned long)res) == ((unsigned long)((struct resource *)0)));
    return -16;
    goto label_5606;
  }

  else if (!(((unsigned long)res) == ((unsigned long)((struct resource *)0)))) {
    __CPROVER_assume(!(((unsigned long)res) == ((unsigned long)((struct resource *)0))));
    unsigned int __CPAchecker_TMP_0 = (unsigned int)(info->tegra_rtc_irq);
    ldv_free_irq_26_140(__CPAchecker_TMP_0, (void *)(&(pdev->dev)));
    ldv_rtc_device_unregister_27_142(info->rtc_dev);
    volatile void *__CPAchecker_TMP_1 = (volatile void *)(info->rtc_base);
    tegra_iounmap(__CPAchecker_TMP_1);
    tmp___0 = resource_size_143((const struct resource *)res);
    __release_region(&iomem_resource, res->start, tmp___0);
    kfree((const void *)info);
    platform_set_drvdata_144(pdev, 0);
    return 0;
    goto label_5606;
  }

  label_5606: ;
}

void * platform_get_drvdata_139(const struct platform_device *pdev) {
  void *tmp;
  tmp = dev_get_drvdata(&(pdev->dev));
  return tmp;
}

void ldv_free_irq_26_140(unsigned int ldv_func_arg1, void *ldv_func_arg2) {
  free_irq(ldv_func_arg1, ldv_func_arg2);
  disable_suitable_irq_1_141((int)ldv_func_arg1, ldv_func_arg2);
  return;
}

void disable_suitable_irq_1_141(int line, void *data) {
  if (ldv_irq_1_0 != 0) {
    __CPROVER_assume(ldv_irq_1_0 != 0);
    if (line == ldv_irq_line_1_0) {
      __CPROVER_assume(line == ldv_irq_line_1_0);
      ldv_irq_1_0 = 0;
      return;
      goto label_5586;
    }

    else if (!(line == ldv_irq_line_1_0)) {
      __CPROVER_assume(!(line == ldv_irq_line_1_0));
      goto label_5554;
      label_5554: ;
      if (ldv_irq_1_1 != 0) {
        __CPROVER_assume(ldv_irq_1_1 != 0);
        if (line == ldv_irq_line_1_1) {
          __CPROVER_assume(line == ldv_irq_line_1_1);
          ldv_irq_1_1 = 0;
          return;
          goto label_5586;
        }

        else if (!(line == ldv_irq_line_1_1)) {
          __CPROVER_assume(!(line == ldv_irq_line_1_1));
          goto label_5560;
          label_5560: ;
          if (ldv_irq_1_2 != 0) {
            __CPROVER_assume(ldv_irq_1_2 != 0);
            if (line == ldv_irq_line_1_2) {
              __CPROVER_assume(line == ldv_irq_line_1_2);
              ldv_irq_1_2 = 0;
              return;
              goto label_5586;
            }

            else if (!(line == ldv_irq_line_1_2)) {
              __CPROVER_assume(!(line == ldv_irq_line_1_2));
              goto label_5566;
              label_5566: ;
              if (ldv_irq_1_3 != 0) {
                __CPROVER_assume(ldv_irq_1_3 != 0);
                if (line == ldv_irq_line_1_3) {
                  __CPROVER_assume(line == ldv_irq_line_1_3);
                  ldv_irq_1_3 = 0;
                  return;
                  goto label_5586;
                }

                else if (!(line == ldv_irq_line_1_3)) {
                  __CPROVER_assume(!(line == ldv_irq_line_1_3));
                  goto label_5572;
                  label_5572: ;
                  return;
                  goto label_5586;
                }

              }

              else if (!(ldv_irq_1_3 != 0)) {
                __CPROVER_assume(!(ldv_irq_1_3 != 0));
                goto label_5572;
              }

            }

          }

          else if (!(ldv_irq_1_2 != 0)) {
            __CPROVER_assume(!(ldv_irq_1_2 != 0));
            goto label_5566;
          }

        }

      }

      else if (!(ldv_irq_1_1 != 0)) {
        __CPROVER_assume(!(ldv_irq_1_1 != 0));
        goto label_5560;
      }

    }

  }

  else if (!(ldv_irq_1_0 != 0)) {
    __CPROVER_assume(!(ldv_irq_1_0 != 0));
    goto label_5554;
  }

  label_5586: ;
}

void ldv_rtc_device_unregister_27_142(struct rtc_device *rtc) {
  rtc_device_unregister(rtc);
  ldv_state_variable_3 = 0;
  return;
}

resource_size_t  resource_size_143(const struct resource *res) {
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(res->end);
  unsigned int __CPAchecker_TMP_1 = (unsigned int)(res->start);
  return (__CPAchecker_TMP_0 - __CPAchecker_TMP_1) + 1U;
}

void platform_set_drvdata_144(struct platform_device *pdev, void *data) {
  dev_set_drvdata(&(pdev->dev), data);
  return;
}

int tegra_rtc_proc_145(struct device *dev, struct seq_file *seq) {
  const char *tmp;
  int tmp___0;
  if (!(((unsigned long)dev) == ((unsigned long)((struct device *)0)))) {
    __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct device *)0))));
    unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->driver);
    if (!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)))) {
      __CPROVER_assume(!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))));
      tmp = dev_name_146((const struct device *)dev);
      tmp___0 = seq_printf(seq, "name\t\t: %s\n", tmp);
      return tmp___0;
      goto label_5977;
    }

    else if (__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))) {
      __CPROVER_assume(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)));
      goto label_5958;
      label_5958: ;
      return 0;
      goto label_5977;
    }

  }

  else if (((unsigned long)dev) == ((unsigned long)((struct device *)0))) {
    __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct device *)0)));
    goto label_5958;
  }

  label_5977: ;
}

const char * dev_name_146(const struct device *dev) {
  const char *tmp;
  unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->init_name);
  if (__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))) {
    __CPROVER_assume(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)));
    const char *__CPAchecker_TMP_1 = (const char *)(dev->init_name);
    return __CPAchecker_TMP_1;
    goto label_5972;
  }

  else if (!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)))) {
    __CPROVER_assume(!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))));
    tmp = kobject_name_147(&(dev->kobj));
    return tmp;
    goto label_5972;
  }

  label_5972: ;
}

const char * kobject_name_147(const struct kobject *kobj) {
  const char *__CPAchecker_TMP_0 = (const char *)(kobj->name);
  return __CPAchecker_TMP_0;
}

int tegra_rtc_proc_148(struct device *dev, struct seq_file *seq) {
  const char *tmp;
  int tmp___0;
  if (!(((unsigned long)dev) == ((unsigned long)((struct device *)0)))) {
    __CPROVER_assume(!(((unsigned long)dev) == ((unsigned long)((struct device *)0))));
    unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->driver);
    if (!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)))) {
      __CPROVER_assume(!(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))));
      tmp = dev_name_149((const struct device *)dev);
      tmp___0 = seq_printf(seq, "name\t\t: %s\n", tmp);
      return tmp___0;
      goto label_6011;
    }

    else if (__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0))) {
      __CPROVER_assume(__CPAchecker_TMP_0 == ((unsigned long)((struct device_driver *)0)));
      goto label_5992;
      label_5992: ;
      return 0;
      goto label_6011;
    }

  }

  else if (((unsigned long)dev) == ((unsigned long)((struct device *)0))) {
    __CPROVER_assume(((unsigned long)dev) == ((unsigned long)((struct device *)0)));
    goto label_5992;
  }

  label_6011: ;
}

const char * dev_name_149(const struct device *dev) {
  const char *tmp;
  unsigned long __CPAchecker_TMP_0 = (unsigned long)(dev->init_name);
  if (__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))) {
    __CPROVER_assume(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)));
    const char *__CPAchecker_TMP_1 = (const char *)(dev->init_name);
    return __CPAchecker_TMP_1;
    goto label_6006;
  }

  else if (!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)))) {
    __CPROVER_assume(!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))));
    tmp = kobject_name_150(&(dev->kobj));
    return tmp;
    goto label_6006;
  }

  label_6006: ;
}

const char * kobject_name_150(const struct kobject *kobj) {
  const char *__CPAchecker_TMP_0 = (const char *)(kobj->name);
  return __CPAchecker_TMP_0;
}

int tegra_rtc_read_time_151(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  unsigned long msec;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  unsigned int __v___1;
  unsigned int __v___2;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ldv_spin_lock_check_152();
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 16U);
  __v = __v___0;
  msec = (unsigned long)__v;
  volatile unsigned int *__CPAchecker_TMP_1 = (volatile unsigned int *)(info->rtc_base);
  __v___2 = *(__CPAchecker_TMP_1 + 12U);
  __v___1 = __v___2;
  sec = (unsigned long)__v___1;
  spin_unlock_irqrestore_153(&(info->tegra_rtc_lock), sl_irq_flags);
  rtc_time_to_tm(sec, tm);
  return 0;
}

void ldv_spin_lock_check_152() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void spin_unlock_irqrestore_153(spinlock_t *lock, unsigned long flags) {
  ldv_spin_lock_check_154();
  ldv_spin_unlock_irqrestore_9_155(lock, flags);
  return;
}

void ldv_spin_lock_check_154() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void ldv_spin_unlock_irqrestore_9_155(spinlock_t *lock, unsigned long flags) {
  _raw_spin_unlock_irqrestore(&(lock->ldv_2857.rlock), flags);
  return;
}

int tegra_rtc_read_time_156(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  unsigned long msec;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  unsigned int __v___1;
  unsigned int __v___2;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ldv_spin_lock_check_157();
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 16U);
  __v = __v___0;
  msec = (unsigned long)__v;
  volatile unsigned int *__CPAchecker_TMP_1 = (volatile unsigned int *)(info->rtc_base);
  __v___2 = *(__CPAchecker_TMP_1 + 12U);
  __v___1 = __v___2;
  sec = (unsigned long)__v___1;
  spin_unlock_irqrestore_158(&(info->tegra_rtc_lock), sl_irq_flags);
  rtc_time_to_tm(sec, tm);
  return 0;
}

void ldv_spin_lock_check_157() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void spin_unlock_irqrestore_158(spinlock_t *lock, unsigned long flags) {
  ldv_spin_lock_check_159();
  ldv_spin_unlock_irqrestore_9_160(lock, flags);
  return;
}

void ldv_spin_lock_check_159() {
  __CPROVER_assume(ldv_init == 1);
  return;
}

void ldv_spin_unlock_irqrestore_9_160(spinlock_t *lock, unsigned long flags) {
  _raw_spin_unlock_irqrestore(&(lock->ldv_2857.rlock), flags);
  return;
}

int tegra_rtc_set_time_161(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  int ret;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ret = rtc_valid_tm(tm);
  __CPROVER_assume(ret != 0);
  return ret;
}

int tegra_rtc_set_time_162(struct device *dev, struct rtc_time *tm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  int ret;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  ret = rtc_valid_tm(tm);
  __CPROVER_assume(ret != 0);
  return ret;
}

int tegra_rtc_read_alarm_163(struct device *dev, struct rtc_wkalrm *alarm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  unsigned int tmp___0;
  unsigned int __v;
  unsigned int __v___0;
  unsigned int __v___1;
  unsigned int __v___2;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 20U);
  __v = __v___0;
  sec = (unsigned long)__v;
  if (sec == 0UL) {
    __CPROVER_assume(sec == 0UL);
    alarm->enabled = 0U;
    alarm->time.tm_mon = -1;
    alarm->time.tm_mday = -1;
    alarm->time.tm_year = -1;
    alarm->time.tm_hour = -1;
    alarm->time.tm_min = -1;
    alarm->time.tm_sec = -1;
    goto label_6697;
  }

  else if (!(sec == 0UL)) {
    __CPROVER_assume(!(sec == 0UL));
    alarm->enabled = 1U;
    rtc_time_to_tm(sec, &(alarm->time));
    goto label_6697;
  }

  label_6697: ;
  volatile unsigned int *__CPAchecker_TMP_1 = (volatile unsigned int *)(info->rtc_base);
  __v___2 = *(__CPAchecker_TMP_1 + 44U);
  __v___1 = __v___2;
  tmp___0 = __v___1;
  alarm->pending = ((unsigned int)((unsigned char)tmp___0)) & 1U;
  return 0;
}

int tegra_rtc_init_164() {
  int tmp;
  tmp = platform_driver_probe(&tegra_rtc_driver, &tegra_rtc_probe);
  return tmp;
}

void ldv_initialize_platform_driver_2_165() {
  void *tmp;
  tmp = ldv_zalloc_166(624U);
  tegra_rtc_driver_group0 = (struct platform_device *)tmp;
  return;
}

void * ldv_zalloc_166(size_t size) {
  void *p;
  void *tmp;
  int tmp___0;
  tmp___0 = __VERIFIER_nondet_int();
  if (tmp___0 != 0) {
    __CPROVER_assume(tmp___0 != 0);
    return 0;
    goto label_6759;
  }

  else if (!(tmp___0 != 0)) {
    __CPROVER_assume(!(tmp___0 != 0));
    tmp = calloc(1U, size);
    p = tmp;
    __CPROVER_assume(((unsigned long)p) != ((unsigned long)((void *)0)));
    return p;
    goto label_6759;
  }

  label_6759: ;
}

void choose_interrupt_1_167() {
  int tmp;
  tmp = __VERIFIER_nondet_int();
  if (tmp == 0) {
    __CPROVER_assume(tmp == 0);
    ldv_irq_1_0 = ldv_irq_1_174(ldv_irq_1_0, ldv_irq_line_1_0, ldv_irq_data_1_0);
    goto label_7141;
  }

  else if (!(tmp == 0)) {
    __CPROVER_assume(!(tmp == 0));
    if (tmp == 1) {
      __CPROVER_assume(tmp == 1);
      ldv_irq_1_0 = ldv_irq_1_172(ldv_irq_1_1, ldv_irq_line_1_1, ldv_irq_data_1_1);
      goto label_7141;
    }

    else if (!(tmp == 1)) {
      __CPROVER_assume(!(tmp == 1));
      if (tmp == 2) {
        __CPROVER_assume(tmp == 2);
        ldv_irq_1_0 = ldv_irq_1_170(ldv_irq_1_2, ldv_irq_line_1_2, ldv_irq_data_1_2);
        goto label_7141;
      }

      else if (!(tmp == 2)) {
        __CPROVER_assume(!(tmp == 2));
        __CPROVER_assume(tmp == 3);
        ldv_irq_1_0 = ldv_irq_1_168(ldv_irq_1_3, ldv_irq_line_1_3, ldv_irq_data_1_3);
        goto label_7141;
      }

    }

  }

  label_7141: ;
  return;
}

int ldv_irq_1_168(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_169(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_6893;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_6835;
      label_6835: ;
      return state;
      goto label_6893;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_6835;
  }

  label_6893: ;
}

irqreturn_t  tegra_rtc_irq_handler_169(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_6881;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_6881;
  }

  label_6881: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_6887;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_6887;
  }

  label_6887: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int ldv_irq_1_170(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_171(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_6974;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_6916;
      label_6916: ;
      return state;
      goto label_6974;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_6916;
  }

  label_6974: ;
}

irqreturn_t  tegra_rtc_irq_handler_171(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_6962;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_6962;
  }

  label_6962: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_6968;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_6968;
  }

  label_6968: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int ldv_irq_1_172(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_173(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_7056;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_6998;
      label_6998: ;
      return state;
      goto label_7056;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_6998;
  }

  label_7056: ;
}

irqreturn_t  tegra_rtc_irq_handler_173(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_7044;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_7044;
  }

  label_7044: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_7050;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_7050;
  }

  label_7050: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int ldv_irq_1_174(int state, int line, void *data) {
  enum irqreturn irq_retval;
  int tmp;
  if (state != 0) {
    __CPROVER_assume(state != 0);
    tmp = __VERIFIER_nondet_int();
    __CPROVER_assume(tmp == 0);
    if (state == 1) {
      __CPROVER_assume(state == 1);
      LDV_IN_INTERRUPT = 2;
      irq_retval = tegra_rtc_irq_handler_175(line, data);
      LDV_IN_INTERRUPT = 1;
      return state;
      goto label_7138;
    }

    else if (!(state == 1)) {
      __CPROVER_assume(!(state == 1));
      goto label_7080;
      label_7080: ;
      return state;
      goto label_7138;
    }

  }

  else if (!(state != 0)) {
    __CPROVER_assume(!(state != 0));
    goto label_7080;
  }

  label_7138: ;
}

irqreturn_t  tegra_rtc_irq_handler_175(int irq, void *data) {
  struct device *dev;
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long events;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  dev = (struct device *)data;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  events = 0UL;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 44U);
  __v = __v___0;
  status = __v;
  __CPROVER_assume(!(status != 0U));
  if ((((int)status) & 1) == 0) {
    __CPROVER_assume((((int)status) & 1) == 0);
    goto label_7126;
  }

  else if (!((((int)status) & 1) == 0)) {
    __CPROVER_assume(!((((int)status) & 1) == 0));
    events = events | 160UL;
    goto label_7126;
  }

  label_7126: ;
  if ((status & 8U) != 0U) {
    __CPROVER_assume((status & 8U) != 0U);
    events = events | 192UL;
    goto label_7132;
  }

  else if (!((status & 8U) != 0U)) {
    __CPROVER_assume(!((status & 8U) != 0U));
    goto label_7132;
  }

  label_7132: ;
  rtc_update_irq(info->rtc_dev, 1UL, events);
  return 1;
}

int tegra_rtc_set_alarm_176(struct device *dev, struct rtc_wkalrm *alarm) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned long sec;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  unsigned int __CPAchecker_TMP_0 = (unsigned int)(alarm->enabled);
  if (__CPAchecker_TMP_0 != 0U) {
    __CPROVER_assume(__CPAchecker_TMP_0 != 0U);
    rtc_tm_to_time(&(alarm->time), &sec);
    goto label_10327;
  }

  else if (!(__CPAchecker_TMP_0 != 0U)) {
    __CPROVER_assume(!(__CPAchecker_TMP_0 != 0U));
    sec = 0UL;
    goto label_10327;
  }

  label_10327: ;
  tegra_rtc_wait_while_busy_177(dev);
  volatile unsigned int *__CPAchecker_TMP_1 = (volatile unsigned int *)(info->rtc_base);
  *(__CPAchecker_TMP_1 + 20U) = (unsigned int)sec;
  __CPROVER_assume(sec != 0UL);
  tegra_rtc_alarm_irq_enable_179(dev, 1U);
}

int tegra_rtc_wait_while_busy_177(struct device *dev) {
  struct tegra_rtc_info *info;
  void *tmp;
  int retries;
  int tmp___0;
  unsigned int tmp___1;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  retries = 500;
  tmp___1 = tegra_rtc_check_busy_178(info);
  if (tmp___1 != 0U) {
    __CPROVER_assume(tmp___1 != 0U);
    tmp___0 = retries;
    retries = retries - 1;
    __CPROVER_assume(tmp___0 == 0);
    dev_err((const struct device *)dev, "write failed:retry count exceeded.\n");
    return -110;
    goto label_10350;
  }

  else if (!(tmp___1 != 0U)) {
    __CPROVER_assume(!(tmp___1 != 0U));
    return 0;
    goto label_10350;
  }

  label_10350: ;
}

u32  tegra_rtc_check_busy_178(struct tegra_rtc_info *info) {
  unsigned int __v;
  unsigned int __v___0;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 4U);
  __v = __v___0;
  return __v & 1U;
}

int tegra_rtc_alarm_irq_enable_179(struct device *dev, unsigned int enabled) {
  struct tegra_rtc_info *info;
  void *tmp;
  unsigned int status;
  unsigned long sl_irq_flags;
  unsigned int __v;
  unsigned int __v___0;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  tegra_rtc_wait_while_busy_180(dev);
  ldv_spin_lock_check_182();
}

int tegra_rtc_wait_while_busy_180(struct device *dev) {
  struct tegra_rtc_info *info;
  void *tmp;
  int retries;
  int tmp___0;
  unsigned int tmp___1;
  tmp = dev_get_drvdata((const struct device *)dev);
  info = (struct tegra_rtc_info *)tmp;
  retries = 500;
  tmp___1 = tegra_rtc_check_busy_181(info);
  if (tmp___1 != 0U) {
    __CPROVER_assume(tmp___1 != 0U);
    tmp___0 = retries;
    retries = retries - 1;
    __CPROVER_assume(tmp___0 == 0);
    dev_err((const struct device *)dev, "write failed:retry count exceeded.\n");
    return -110;
    goto label_10458;
  }

  else if (!(tmp___1 != 0U)) {
    __CPROVER_assume(!(tmp___1 != 0U));
    return 0;
    goto label_10458;
  }

  label_10458: ;
}

u32  tegra_rtc_check_busy_181(struct tegra_rtc_info *info) {
  unsigned int __v;
  unsigned int __v___0;
  volatile unsigned int *__CPAchecker_TMP_0 = (volatile unsigned int *)(info->rtc_base);
  __v___0 = *(__CPAchecker_TMP_0 + 4U);
  __v = __v___0;
  return __v & 1U;
}

void ldv_spin_lock_check_182() {
  __CPROVER_assume(!(ldv_init == 1));
  ldv_error_183();
}

void ldv_error_183() {
  __VERIFIER_error(); // target state
  __VERIFIER_error();
}
