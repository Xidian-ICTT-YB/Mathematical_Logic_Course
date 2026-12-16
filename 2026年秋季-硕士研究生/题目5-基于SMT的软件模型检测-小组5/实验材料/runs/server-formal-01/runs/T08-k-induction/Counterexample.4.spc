CONTROL AUTOMATON ErrorPath4

INITIAL STATE ARG0;

STATE USEFIRST ARG0 :
    MATCH "" -> GOTO ARG1;
    TRUE -> STOP;

STATE USEFIRST ARG1 :
    MATCH "extern void __VERIFIER_error() __attribute__ ((__noreturn__));" -> GOTO ARG2;
    TRUE -> STOP;

STATE USEFIRST ARG2 :
    MATCH "typedef unsigned char __u8;" -> GOTO ARG3;
    TRUE -> STOP;

STATE USEFIRST ARG3 :
    MATCH "typedef unsigned short __u16;" -> GOTO ARG4;
    TRUE -> STOP;

STATE USEFIRST ARG4 :
    MATCH "typedef unsigned int __u32;" -> GOTO ARG5;
    TRUE -> STOP;

STATE USEFIRST ARG5 :
    MATCH "typedef unsigned long long __u64;" -> GOTO ARG6;
    TRUE -> STOP;

STATE USEFIRST ARG6 :
    MATCH "typedef unsigned char u8;" -> GOTO ARG7;
    TRUE -> STOP;

STATE USEFIRST ARG7 :
    MATCH "typedef unsigned short u16;" -> GOTO ARG8;
    TRUE -> STOP;

STATE USEFIRST ARG8 :
    MATCH "typedef unsigned int u32;" -> GOTO ARG9;
    TRUE -> STOP;

STATE USEFIRST ARG9 :
    MATCH "typedef long long s64;" -> GOTO ARG10;
    TRUE -> STOP;

STATE USEFIRST ARG10 :
    MATCH "typedef unsigned long long u64;" -> GOTO ARG11;
    TRUE -> STOP;

STATE USEFIRST ARG11 :
    MATCH "typedef unsigned short __kernel_mode_t;" -> GOTO ARG12;
    TRUE -> STOP;

STATE USEFIRST ARG12 :
    MATCH "typedef unsigned int __kernel_size_t;" -> GOTO ARG13;
    TRUE -> STOP;

STATE USEFIRST ARG13 :
    MATCH "typedef int __kernel_ssize_t;" -> GOTO ARG14;
    TRUE -> STOP;

STATE USEFIRST ARG14 :
    MATCH "typedef long __kernel_time_t;" -> GOTO ARG15;
    TRUE -> STOP;

STATE USEFIRST ARG15 :
    MATCH "typedef int __kernel_clockid_t;" -> GOTO ARG16;
    TRUE -> STOP;

STATE USEFIRST ARG16 :
    MATCH "typedef long long __kernel_loff_t;" -> GOTO ARG17;
    TRUE -> STOP;

STATE USEFIRST ARG17 :
    MATCH "typedef __u32 __kernel_dev_t;" -> GOTO ARG18;
    TRUE -> STOP;

STATE USEFIRST ARG18 :
    MATCH "typedef __kernel_dev_t dev_t;" -> GOTO ARG19;
    TRUE -> STOP;

STATE USEFIRST ARG19 :
    MATCH "typedef __kernel_mode_t mode_t;" -> GOTO ARG20;
    TRUE -> STOP;

STATE USEFIRST ARG20 :
    MATCH "typedef __kernel_clockid_t clockid_t;" -> GOTO ARG21;
    TRUE -> STOP;

STATE USEFIRST ARG21 :
    MATCH "typedef _Bool bool;" -> GOTO ARG22;
    TRUE -> STOP;

STATE USEFIRST ARG22 :
    MATCH "typedef __kernel_loff_t loff_t;" -> GOTO ARG23;
    TRUE -> STOP;

STATE USEFIRST ARG23 :
    MATCH "typedef __kernel_size_t size_t;" -> GOTO ARG24;
    TRUE -> STOP;

STATE USEFIRST ARG24 :
    MATCH "typedef __kernel_ssize_t ssize_t;" -> GOTO ARG25;
    TRUE -> STOP;

STATE USEFIRST ARG25 :
    MATCH "typedef unsigned int gfp_t;" -> GOTO ARG26;
    TRUE -> STOP;

STATE USEFIRST ARG26 :
    MATCH "typedef u32 phys_addr_t;" -> GOTO ARG27;
    TRUE -> STOP;

STATE USEFIRST ARG27 :
    MATCH "typedef phys_addr_t resource_size_t;" -> GOTO ARG28;
    TRUE -> STOP;

STATE USEFIRST ARG28 :
    MATCH "struct __anonstruct_atomic_t_6 {\n   int counter ;\n};" -> GOTO ARG29;
    TRUE -> STOP;

STATE USEFIRST ARG29 :
    MATCH "typedef struct __anonstruct_atomic_t_6 atomic_t;" -> GOTO ARG30;
    TRUE -> STOP;

STATE USEFIRST ARG30 :
    MATCH "struct list_head {\n   struct list_head *next ;\n   struct list_head *prev ;\n};" -> GOTO ARG31;
    TRUE -> STOP;

STATE USEFIRST ARG31 :
    MATCH "struct resource {\n   resource_size_t start ;\n   resource_size_t end ;\n   char const   *name ;\n   unsigned long flags ;\n   struct resource *parent ;\n   struct resource *sibling ;\n   struct resource *child ;\n};" -> GOTO ARG32;
    TRUE -> STOP;

STATE USEFIRST ARG32 :
    MATCH "struct device;" -> GOTO ARG33;
    TRUE -> STOP;

STATE USEFIRST ARG33 :
    MATCH "struct task_struct;" -> GOTO ARG34;
    TRUE -> STOP;

STATE USEFIRST ARG34 :
    MATCH "struct lockdep_map;" -> GOTO ARG35;
    TRUE -> STOP;

STATE USEFIRST ARG35 :
    MATCH "struct thread_info;" -> GOTO ARG36;
    TRUE -> STOP;

STATE USEFIRST ARG36 :
    MATCH "struct module;" -> GOTO ARG37;
    TRUE -> STOP;

STATE USEFIRST ARG37 :
    MATCH "struct completion;" -> GOTO ARG38;
    TRUE -> STOP;

STATE USEFIRST ARG38 :
    MATCH "typedef atomic_t atomic_long_t;" -> GOTO ARG39;
    TRUE -> STOP;

STATE USEFIRST ARG39 :
    MATCH "struct stack_trace {\n   unsigned int nr_entries ;\n   unsigned int max_entries ;\n   unsigned long *entries ;\n   int skip ;\n};" -> GOTO ARG40;
    TRUE -> STOP;

STATE USEFIRST ARG40 :
    MATCH "struct lockdep_subclass_key {\n   char __one_byte ;\n};" -> GOTO ARG41;
    TRUE -> STOP;

STATE USEFIRST ARG41 :
    MATCH "struct lock_class_key {\n   struct lockdep_subclass_key subkeys[8U] ;\n};" -> GOTO ARG42;
    TRUE -> STOP;

STATE USEFIRST ARG42 :
    MATCH "struct lock_class {\n   struct list_head hash_entry ;\n   struct list_head lock_entry ;\n   struct lockdep_subclass_key *key ;\n   unsigned int subclass ;\n   unsigned int dep_gen_id ;\n   unsigned long usage_mask ;\n   struct stack_trace usage_traces[13U] ;\n   struct list_head locks_after ;\n   struct list_head locks_before ;\n   unsigned int version ;\n   unsigned long ops ;\n   char const   *name ;\n   int name_version ;\n   unsigned long contention_point[4U] ;\n   unsigned long contending_point[4U] ;\n};" -> GOTO ARG43;
    TRUE -> STOP;

STATE USEFIRST ARG43 :
    MATCH "struct lockdep_map {\n   struct lock_class_key *key ;\n   struct lock_class *class_cache[2U] ;\n   char const   *name ;\n   int cpu ;\n   unsigned long ip ;\n};" -> GOTO ARG44;
    TRUE -> STOP;

STATE USEFIRST ARG44 :
    MATCH "struct sock;" -> GOTO ARG45;
    TRUE -> STOP;

STATE USEFIRST ARG45 :
    MATCH "struct kobject;" -> GOTO ARG46;
    TRUE -> STOP;

STATE USEFIRST ARG46 :
    MATCH "enum kobj_ns_type {\n    KOBJ_NS_TYPE_NONE = 0,\n    KOBJ_NS_TYPE_NET = 1,\n    KOBJ_NS_TYPES = 2\n} ;" -> GOTO ARG47;
    TRUE -> STOP;

STATE USEFIRST ARG47 :
    MATCH "struct kobj_ns_type_operations {\n   enum kobj_ns_type type ;\n   void const   *(*current_ns)(void) ;\n   void const   *(*netlink_ns)(struct sock * ) ;\n   void const   *(*initial_ns)(void) ;\n};" -> GOTO ARG48;
    TRUE -> STOP;

STATE USEFIRST ARG48 :
    MATCH "struct attribute {\n   char const   *name ;\n   mode_t mode ;\n   struct lock_class_key *key ;\n   struct lock_class_key skey ;\n};" -> GOTO ARG49;
    TRUE -> STOP;

STATE USEFIRST ARG49 :
    MATCH "struct attribute_group {\n   char const   *name ;\n   mode_t (*is_visible)(struct kobject * , struct attribute * , int  ) ;\n   struct attribute **attrs ;\n};" -> GOTO ARG50;
    TRUE -> STOP;

STATE USEFIRST ARG50 :
    MATCH "struct file;" -> GOTO ARG51;
    TRUE -> STOP;

STATE USEFIRST ARG51 :
    MATCH "struct vm_area_struct;" -> GOTO ARG52;
    TRUE -> STOP;

STATE USEFIRST ARG52 :
    MATCH "struct bin_attribute {\n   struct attribute attr ;\n   size_t size ;\n   void *private ;\n   ssize_t (*read)(struct file * , struct kobject * , struct bin_attribute * , char * ,\n                   loff_t  , size_t  ) ;\n   ssize_t (*write)(struct file * , struct kobject * , struct bin_attribute * , char * ,\n                    loff_t  , size_t  ) ;\n   int (*mmap)(struct file * , struct kobject * , struct bin_attribute * , struct vm_area_struct * ) ;\n};" -> GOTO ARG53;
    TRUE -> STOP;

STATE USEFIRST ARG53 :
    MATCH "struct sysfs_ops {\n   ssize_t (*show)(struct kobject * , struct attribute * , char * ) ;\n   ssize_t (*store)(struct kobject * , struct attribute * , char const   * , size_t  ) ;\n};" -> GOTO ARG54;
    TRUE -> STOP;

STATE USEFIRST ARG54 :
    MATCH "struct sysfs_dirent;" -> GOTO ARG55;
    TRUE -> STOP;

STATE USEFIRST ARG55 :
    MATCH "struct timespec;" -> GOTO ARG56;
    TRUE -> STOP;

STATE USEFIRST ARG56 :
    MATCH "struct __anonstruct_futex_9 {\n   u32 *uaddr ;\n   u32 val ;\n   u32 flags ;\n   u32 bitset ;\n   u64 time ;\n   u32 *uaddr2 ;\n};" -> GOTO ARG57;
    TRUE -> STOP;

STATE USEFIRST ARG57 :
    MATCH "struct __anonstruct_nanosleep_10 {\n   clockid_t index ;\n   struct timespec *rmtp ;\n   u64 expires ;\n};" -> GOTO ARG58;
    TRUE -> STOP;

STATE USEFIRST ARG58 :
    MATCH "struct pollfd;" -> GOTO ARG59;
    TRUE -> STOP;

STATE USEFIRST ARG59 :
    MATCH "struct __anonstruct_poll_11 {\n   struct pollfd *ufds ;\n   int nfds ;\n   int has_timeout ;\n   unsigned long tv_sec ;\n   unsigned long tv_nsec ;\n};" -> GOTO ARG60;
    TRUE -> STOP;

STATE USEFIRST ARG60 :
    MATCH "union __anonunion_ldv_2937_8 {\n   struct __anonstruct_futex_9 futex ;\n   struct __anonstruct_nanosleep_10 nanosleep ;\n   struct __anonstruct_poll_11 poll ;\n};" -> GOTO ARG61;
    TRUE -> STOP;

STATE USEFIRST ARG61 :
    MATCH "struct restart_block {\n   long (*fn)(struct restart_block * ) ;\n   union __anonunion_ldv_2937_8 ldv_2937 ;\n};" -> GOTO ARG62;
    TRUE -> STOP;

STATE USEFIRST ARG62 :
    MATCH "struct vfp_hard_struct {\n   __u64 fpregs[16U] ;\n   __u32 fpexc ;\n   __u32 fpscr ;\n   __u32 fpinst ;\n   __u32 fpinst2 ;\n};" -> GOTO ARG63;
    TRUE -> STOP;

STATE USEFIRST ARG63 :
    MATCH "union vfp_state {\n   struct vfp_hard_struct hard ;\n};" -> GOTO ARG64;
    TRUE -> STOP;

STATE USEFIRST ARG64 :
    MATCH "struct fp_hard_struct {\n   unsigned int save[35U] ;\n};" -> GOTO ARG65;
    TRUE -> STOP;

STATE USEFIRST ARG65 :
    MATCH "struct fp_soft_struct {\n   unsigned int save[35U] ;\n};" -> GOTO ARG66;
    TRUE -> STOP;

STATE USEFIRST ARG66 :
    MATCH "union fp_state {\n   struct fp_hard_struct hard ;\n   struct fp_soft_struct soft ;\n};" -> GOTO ARG67;
    TRUE -> STOP;

STATE USEFIRST ARG67 :
    MATCH "struct crunch_state {\n   unsigned int mvdx[16U][2U] ;\n   unsigned int mvax[4U][3U] ;\n   unsigned int dspsc[2U] ;\n};" -> GOTO ARG68;
    TRUE -> STOP;

STATE USEFIRST ARG68 :
    MATCH "struct exec_domain;" -> GOTO ARG69;
    TRUE -> STOP;

STATE USEFIRST ARG69 :
    MATCH "typedef unsigned long mm_segment_t;" -> GOTO ARG70;
    TRUE -> STOP;

STATE USEFIRST ARG70 :
    MATCH "struct cpu_context_save {\n   __u32 r4 ;\n   __u32 r5 ;\n   __u32 r6 ;\n   __u32 r7 ;\n   __u32 r8 ;\n   __u32 r9 ;\n   __u32 sl ;\n   __u32 fp ;\n   __u32 sp ;\n   __u32 pc ;\n   __u32 extra[2U] ;\n};" -> GOTO ARG71;
    TRUE -> STOP;

STATE USEFIRST ARG71 :
    MATCH "struct thread_info {\n   unsigned long flags ;\n   int preempt_count ;\n   mm_segment_t addr_limit ;\n   struct task_struct *task ;\n   struct exec_domain *exec_domain ;\n   __u32 cpu ;\n   __u32 cpu_domain ;\n   struct cpu_context_save cpu_context ;\n   __u32 syscall ;\n   __u8 used_cp[16U] ;\n   unsigned long tp_value ;\n   struct crunch_state crunchstate ;\n   union fp_state fpstate ;\n   union vfp_state vfpstate ;\n   struct restart_block restart_block ;\n};" -> GOTO ARG72;
    TRUE -> STOP;

STATE USEFIRST ARG72 :
    MATCH "struct __anonstruct_arch_spinlock_t_12 {\n   unsigned int volatile   slock ;\n};" -> GOTO ARG73;
    TRUE -> STOP;

STATE USEFIRST ARG73 :
    MATCH "typedef struct __anonstruct_arch_spinlock_t_12 arch_spinlock_t;" -> GOTO ARG74;
    TRUE -> STOP;

STATE USEFIRST ARG74 :
    MATCH "struct raw_spinlock {\n   arch_spinlock_t raw_lock ;\n   unsigned int magic ;\n   unsigned int owner_cpu ;\n   void *owner ;\n   struct lockdep_map dep_map ;\n};" -> GOTO ARG75;
    TRUE -> STOP;

STATE USEFIRST ARG75 :
    MATCH "struct __anonstruct_ldv_3075_15 {\n   u8 __padding[1U] ;\n   struct lockdep_map dep_map ;\n};" -> GOTO ARG76;
    TRUE -> STOP;

STATE USEFIRST ARG76 :
    MATCH "union __anonunion_ldv_3076_14 {\n   struct raw_spinlock rlock ;\n   struct __anonstruct_ldv_3075_15 ldv_3075 ;\n};" -> GOTO ARG77;
    TRUE -> STOP;

STATE USEFIRST ARG77 :
    MATCH "struct spinlock {\n   union __anonunion_ldv_3076_14 ldv_3076 ;\n};" -> GOTO ARG78;
    TRUE -> STOP;

STATE USEFIRST ARG78 :
    MATCH "typedef struct spinlock spinlock_t;" -> GOTO ARG79;
    TRUE -> STOP;

STATE USEFIRST ARG79 :
    MATCH "struct kref {\n   atomic_t refcount ;\n};" -> GOTO ARG80;
    TRUE -> STOP;

STATE USEFIRST ARG80 :
    MATCH "struct __wait_queue_head {\n   spinlock_t lock ;\n   struct list_head task_list ;\n};" -> GOTO ARG81;
    TRUE -> STOP;

STATE USEFIRST ARG81 :
    MATCH "typedef struct __wait_queue_head wait_queue_head_t;" -> GOTO ARG82;
    TRUE -> STOP;

STATE USEFIRST ARG82 :
    MATCH "struct kset;" -> GOTO ARG83;
    TRUE -> STOP;

STATE USEFIRST ARG83 :
    MATCH "struct kobj_type;" -> GOTO ARG84;
    TRUE -> STOP;

STATE USEFIRST ARG84 :
    MATCH "struct kobject {\n   char const   *name ;\n   struct list_head entry ;\n   struct kobject *parent ;\n   struct kset *kset ;\n   struct kobj_type *ktype ;\n   struct sysfs_dirent *sd ;\n   struct kref kref ;\n   unsigned char state_initialized : 1 ;\n   unsigned char state_in_sysfs : 1 ;\n   unsigned char state_add_uevent_sent : 1 ;\n   unsigned char state_remove_uevent_sent : 1 ;\n   unsigned char uevent_suppress : 1 ;\n};" -> GOTO ARG85;
    TRUE -> STOP;

STATE USEFIRST ARG85 :
    MATCH "struct kobj_type {\n   void (*release)(struct kobject * ) ;\n   struct sysfs_ops  const  *sysfs_ops ;\n   struct attribute **default_attrs ;\n   struct kobj_ns_type_operations  const  *(*child_ns_type)(struct kobject * ) ;\n   void const   *(*namespace)(struct kobject * ) ;\n};" -> GOTO ARG86;
    TRUE -> STOP;

STATE USEFIRST ARG86 :
    MATCH "struct kobj_uevent_env {\n   char *envp[32U] ;\n   int envp_idx ;\n   char buf[2048U] ;\n   int buflen ;\n};" -> GOTO ARG87;
    TRUE -> STOP;

STATE USEFIRST ARG87 :
    MATCH "struct kset_uevent_ops {\n   int (* const  filter)(struct kset * , struct kobject * ) ;\n   char const   *(* const  name)(struct kset * , struct kobject * ) ;\n   int (* const  uevent)(struct kset * , struct kobject * , struct kobj_uevent_env * ) ;\n};" -> GOTO ARG88;
    TRUE -> STOP;

STATE USEFIRST ARG88 :
    MATCH "struct kset {\n   struct list_head list ;\n   spinlock_t list_lock ;\n   struct kobject kobj ;\n   struct kset_uevent_ops  const  *uevent_ops ;\n};" -> GOTO ARG89;
    TRUE -> STOP;

STATE USEFIRST ARG89 :
    MATCH "struct klist_node;" -> GOTO ARG90;
    TRUE -> STOP;

STATE USEFIRST ARG90 :
    MATCH "struct klist_node {\n   void *n_klist ;\n   struct list_head n_node ;\n   struct kref n_ref ;\n};" -> GOTO ARG91;
    TRUE -> STOP;

STATE USEFIRST ARG91 :
    MATCH "struct timespec {\n   __kernel_time_t tv_sec ;\n   long tv_nsec ;\n};" -> GOTO ARG92;
    TRUE -> STOP;

STATE USEFIRST ARG92 :
    MATCH "typedef void (*ctor_fn_t)(void);" -> GOTO ARG93;
    TRUE -> STOP;

STATE USEFIRST ARG93 :
    MATCH "struct page;" -> GOTO ARG94;
    TRUE -> STOP;

STATE USEFIRST ARG94 :
    MATCH "struct mutex {\n   atomic_t count ;\n   spinlock_t wait_lock ;\n   struct list_head wait_list ;\n   struct thread_info *owner ;\n   char const   *name ;\n   void *magic ;\n   struct lockdep_map dep_map ;\n};" -> GOTO ARG95;
    TRUE -> STOP;

STATE USEFIRST ARG95 :
    MATCH "union ktime {\n   s64 tv64 ;\n};" -> GOTO ARG96;
    TRUE -> STOP;

STATE USEFIRST ARG96 :
    MATCH "typedef union ktime ktime_t;" -> GOTO ARG97;
    TRUE -> STOP;

STATE USEFIRST ARG97 :
    MATCH "struct tvec_base;" -> GOTO ARG98;
    TRUE -> STOP;

STATE USEFIRST ARG98 :
    MATCH "struct timer_list {\n   struct list_head entry ;\n   unsigned long expires ;\n   struct tvec_base *base ;\n   void (*function)(unsigned long  ) ;\n   unsigned long data ;\n   int slack ;\n   int start_pid ;\n   void *start_site ;\n   char start_comm[16U] ;\n   struct lockdep_map lockdep_map ;\n};" -> GOTO ARG99;
    TRUE -> STOP;

STATE USEFIRST ARG99 :
    MATCH "struct work_struct;" -> GOTO ARG100;
    TRUE -> STOP;

STATE USEFIRST ARG100 :
    MATCH "struct work_struct {\n   atomic_long_t data ;\n   struct list_head entry ;\n   void (*func)(struct work_struct * ) ;\n   struct lockdep_map lockdep_map ;\n};" -> GOTO ARG101;
    TRUE -> STOP;

STATE USEFIRST ARG101 :
    MATCH "typedef __u32 Elf32_Addr;" -> GOTO ARG102;
    TRUE -> STOP;

STATE USEFIRST ARG102 :
    MATCH "typedef __u16 Elf32_Half;" -> GOTO ARG103;
    TRUE -> STOP;

STATE USEFIRST ARG103 :
    MATCH "typedef __u32 Elf32_Word;" -> GOTO ARG104;
    TRUE -> STOP;

STATE USEFIRST ARG104 :
    MATCH "struct elf32_sym {\n   Elf32_Word st_name ;\n   Elf32_Addr st_value ;\n   Elf32_Word st_size ;\n   unsigned char st_info ;\n   unsigned char st_other ;\n   Elf32_Half st_shndx ;\n};" -> GOTO ARG105;
    TRUE -> STOP;

STATE USEFIRST ARG105 :
    MATCH "typedef struct elf32_sym Elf32_Sym;" -> GOTO ARG106;
    TRUE -> STOP;

STATE USEFIRST ARG106 :
    MATCH "struct kernel_param;" -> GOTO ARG107;
    TRUE -> STOP;

STATE USEFIRST ARG107 :
    MATCH "struct kernel_param_ops {\n   int (*set)(char const   * , struct kernel_param  const  * ) ;\n   int (*get)(char * , struct kernel_param  const  * ) ;\n   void (*free)(void * ) ;\n};" -> GOTO ARG108;
    TRUE -> STOP;

STATE USEFIRST ARG108 :
    MATCH "struct kparam_string;" -> GOTO ARG109;
    TRUE -> STOP;

STATE USEFIRST ARG109 :
    MATCH "struct kparam_array;" -> GOTO ARG110;
    TRUE -> STOP;

STATE USEFIRST ARG110 :
    MATCH "union __anonunion_ldv_6603_22 {\n   void *arg ;\n   struct kparam_string  const  *str ;\n   struct kparam_array  const  *arr ;\n};" -> GOTO ARG111;
    TRUE -> STOP;

STATE USEFIRST ARG111 :
    MATCH "struct kernel_param {\n   char const   *name ;\n   struct kernel_param_ops  const  *ops ;\n   u16 perm ;\n   u16 flags ;\n   union __anonunion_ldv_6603_22 ldv_6603 ;\n};" -> GOTO ARG112;
    TRUE -> STOP;

STATE USEFIRST ARG112 :
    MATCH "struct kparam_string {\n   unsigned int maxlen ;\n   char *string ;\n};" -> GOTO ARG113;
    TRUE -> STOP;

STATE USEFIRST ARG113 :
    MATCH "struct kparam_array {\n   unsigned int max ;\n   unsigned int *num ;\n   struct kernel_param_ops  const  *ops ;\n   unsigned int elemsize ;\n   void *elem ;\n};" -> GOTO ARG114;
    TRUE -> STOP;

STATE USEFIRST ARG114 :
    MATCH "struct completion {\n   unsigned int done ;\n   wait_queue_head_t wait ;\n};" -> GOTO ARG115;
    TRUE -> STOP;

STATE USEFIRST ARG115 :
    MATCH "struct tracepoint;" -> GOTO ARG116;
    TRUE -> STOP;

STATE USEFIRST ARG116 :
    MATCH "struct tracepoint_func {\n   void *func ;\n   void *data ;\n};" -> GOTO ARG117;
    TRUE -> STOP;

STATE USEFIRST ARG117 :
    MATCH "struct tracepoint {\n   char const   *name ;\n   int state ;\n   void (*regfunc)(void) ;\n   void (*unregfunc)(void) ;\n   struct tracepoint_func *funcs ;\n};" -> GOTO ARG118;
    TRUE -> STOP;

STATE USEFIRST ARG118 :
    MATCH "struct unwind_table;" -> GOTO ARG119;
    TRUE -> STOP;

STATE USEFIRST ARG119 :
    MATCH "struct mod_arch_specific {\n   struct unwind_table *unwind[5U] ;\n};" -> GOTO ARG120;
    TRUE -> STOP;

STATE USEFIRST ARG120 :
    MATCH "struct kernel_symbol {\n   unsigned long value ;\n   char const   *name ;\n};" -> GOTO ARG121;
    TRUE -> STOP;

STATE USEFIRST ARG121 :
    MATCH "struct module_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct module_attribute * , struct module * , char * ) ;\n   ssize_t (*store)(struct module_attribute * , struct module * , char const   * ,\n                    size_t  ) ;\n   void (*setup)(struct module * , char const   * ) ;\n   int (*test)(struct module * ) ;\n   void (*free)(struct module * ) ;\n};" -> GOTO ARG122;
    TRUE -> STOP;

STATE USEFIRST ARG122 :
    MATCH "struct module_param_attrs;" -> GOTO ARG123;
    TRUE -> STOP;

STATE USEFIRST ARG123 :
    MATCH "struct module_kobject {\n   struct kobject kobj ;\n   struct module *mod ;\n   struct kobject *drivers_dir ;\n   struct module_param_attrs *mp ;\n};" -> GOTO ARG124;
    TRUE -> STOP;

STATE USEFIRST ARG124 :
    MATCH "struct exception_table_entry;" -> GOTO ARG125;
    TRUE -> STOP;

STATE USEFIRST ARG125 :
    MATCH "enum module_state {\n    MODULE_STATE_LIVE = 0,\n    MODULE_STATE_COMING = 1,\n    MODULE_STATE_GOING = 2\n} ;" -> GOTO ARG126;
    TRUE -> STOP;

STATE USEFIRST ARG126 :
    MATCH "struct module_ref {\n   unsigned int incs ;\n   unsigned int decs ;\n};" -> GOTO ARG127;
    TRUE -> STOP;

STATE USEFIRST ARG127 :
    MATCH "struct module_sect_attrs;" -> GOTO ARG128;
    TRUE -> STOP;

STATE USEFIRST ARG128 :
    MATCH "struct module_notes_attrs;" -> GOTO ARG129;
    TRUE -> STOP;

STATE USEFIRST ARG129 :
    MATCH "struct ftrace_event_call;" -> GOTO ARG130;
    TRUE -> STOP;

STATE USEFIRST ARG130 :
    MATCH "struct module {\n   enum module_state state ;\n   struct list_head list ;\n   char name[60U] ;\n   struct module_kobject mkobj ;\n   struct module_attribute *modinfo_attrs ;\n   char const   *version ;\n   char const   *srcversion ;\n   struct kobject *holders_dir ;\n   struct kernel_symbol  const  *syms ;\n   unsigned long const   *crcs ;\n   unsigned int num_syms ;\n   struct kernel_param *kp ;\n   unsigned int num_kp ;\n   unsigned int num_gpl_syms ;\n   struct kernel_symbol  const  *gpl_syms ;\n   unsigned long const   *gpl_crcs ;\n   struct kernel_symbol  const  *unused_syms ;\n   unsigned long const   *unused_crcs ;\n   unsigned int num_unused_syms ;\n   unsigned int num_unused_gpl_syms ;\n   struct kernel_symbol  const  *unused_gpl_syms ;\n   unsigned long const   *unused_gpl_crcs ;\n   struct kernel_symbol  const  *gpl_future_syms ;\n   unsigned long const   *gpl_future_crcs ;\n   unsigned int num_gpl_future_syms ;\n   unsigned int num_exentries ;\n   struct exception_table_entry *extable ;\n   int (*init)(void) ;\n   void *module_init ;\n   void *module_core ;\n   unsigned int init_size ;\n   unsigned int core_size ;\n   unsigned int init_text_size ;\n   unsigned int core_text_size ;\n   unsigned int init_ro_size ;\n   unsigned int core_ro_size ;\n   struct mod_arch_specific arch ;\n   unsigned int taints ;\n   Elf32_Sym *symtab ;\n   Elf32_Sym *core_symtab ;\n   unsigned int num_symtab ;\n   unsigned int core_num_syms ;\n   char *strtab ;\n   char *core_strtab ;\n   struct module_sect_attrs *sect_attrs ;\n   struct module_notes_attrs *notes_attrs ;\n   char *args ;\n   struct tracepoint * const  *tracepoints_ptrs ;\n   unsigned int num_tracepoints ;\n   char const   **trace_bprintk_fmt_start ;\n   unsigned int num_trace_bprintk_fmt ;\n   struct ftrace_event_call **trace_events ;\n   unsigned int num_trace_events ;\n   struct list_head source_list ;\n   struct list_head target_list ;\n   struct task_struct *waiter ;\n   void (*exit)(void) ;\n   struct module_ref *refptr ;\n   ctor_fn_t (**ctors)(void) ;\n   unsigned int num_ctors ;\n};" -> GOTO ARG131;
    TRUE -> STOP;

STATE USEFIRST ARG131 :
    MATCH "struct pm_message {\n   int event ;\n};" -> GOTO ARG132;
    TRUE -> STOP;

STATE USEFIRST ARG132 :
    MATCH "typedef struct pm_message pm_message_t;" -> GOTO ARG133;
    TRUE -> STOP;

STATE USEFIRST ARG133 :
    MATCH "struct dev_pm_ops {\n   int (*prepare)(struct device * ) ;\n   void (*complete)(struct device * ) ;\n   int (*suspend)(struct device * ) ;\n   int (*resume)(struct device * ) ;\n   int (*freeze)(struct device * ) ;\n   int (*thaw)(struct device * ) ;\n   int (*poweroff)(struct device * ) ;\n   int (*restore)(struct device * ) ;\n   int (*suspend_noirq)(struct device * ) ;\n   int (*resume_noirq)(struct device * ) ;\n   int (*freeze_noirq)(struct device * ) ;\n   int (*thaw_noirq)(struct device * ) ;\n   int (*poweroff_noirq)(struct device * ) ;\n   int (*restore_noirq)(struct device * ) ;\n   int (*runtime_suspend)(struct device * ) ;\n   int (*runtime_resume)(struct device * ) ;\n   int (*runtime_idle)(struct device * ) ;\n};" -> GOTO ARG134;
    TRUE -> STOP;

STATE USEFIRST ARG134 :
    MATCH "enum rpm_status {\n    RPM_ACTIVE = 0,\n    RPM_RESUMING = 1,\n    RPM_SUSPENDED = 2,\n    RPM_SUSPENDING = 3\n} ;" -> GOTO ARG135;
    TRUE -> STOP;

STATE USEFIRST ARG135 :
    MATCH "enum rpm_request {\n    RPM_REQ_NONE = 0,\n    RPM_REQ_IDLE = 1,\n    RPM_REQ_SUSPEND = 2,\n    RPM_REQ_AUTOSUSPEND = 3,\n    RPM_REQ_RESUME = 4\n} ;" -> GOTO ARG136;
    TRUE -> STOP;

STATE USEFIRST ARG136 :
    MATCH "struct wakeup_source;" -> GOTO ARG137;
    TRUE -> STOP;

STATE USEFIRST ARG137 :
    MATCH "struct dev_pm_info {\n   pm_message_t power_state ;\n   unsigned char can_wakeup : 1 ;\n   unsigned char async_suspend : 1 ;\n   unsigned char in_suspend : 1 ;\n   spinlock_t lock ;\n   struct list_head entry ;\n   struct completion completion ;\n   struct wakeup_source *wakeup ;\n   struct timer_list suspend_timer ;\n   unsigned long timer_expires ;\n   struct work_struct work ;\n   wait_queue_head_t wait_queue ;\n   atomic_t usage_count ;\n   atomic_t child_count ;\n   unsigned char disable_depth : 3 ;\n   unsigned char ignore_children : 1 ;\n   unsigned char idle_notification : 1 ;\n   unsigned char request_pending : 1 ;\n   unsigned char deferred_resume : 1 ;\n   unsigned char run_wake : 1 ;\n   unsigned char runtime_auto : 1 ;\n   unsigned char no_callbacks : 1 ;\n   unsigned char irq_safe : 1 ;\n   unsigned char use_autosuspend : 1 ;\n   unsigned char timer_autosuspends : 1 ;\n   enum rpm_request request ;\n   enum rpm_status runtime_status ;\n   int runtime_error ;\n   int autosuspend_delay ;\n   unsigned long last_busy ;\n   unsigned long active_jiffies ;\n   unsigned long suspended_jiffies ;\n   unsigned long accounting_timestamp ;\n};" -> GOTO ARG138;
    TRUE -> STOP;

STATE USEFIRST ARG138 :
    MATCH "struct dev_power_domain {\n   struct dev_pm_ops ops ;\n};" -> GOTO ARG139;
    TRUE -> STOP;

STATE USEFIRST ARG139 :
    MATCH "struct dev_archdata {\n\n};" -> GOTO ARG140;
    TRUE -> STOP;

STATE USEFIRST ARG140 :
    MATCH "struct pdev_archdata {\n\n};" -> GOTO ARG141;
    TRUE -> STOP;

STATE USEFIRST ARG141 :
    MATCH "struct device_private;" -> GOTO ARG142;
    TRUE -> STOP;

STATE USEFIRST ARG142 :
    MATCH "struct device_driver;" -> GOTO ARG143;
    TRUE -> STOP;

STATE USEFIRST ARG143 :
    MATCH "struct driver_private;" -> GOTO ARG144;
    TRUE -> STOP;

STATE USEFIRST ARG144 :
    MATCH "struct class;" -> GOTO ARG145;
    TRUE -> STOP;

STATE USEFIRST ARG145 :
    MATCH "struct subsys_private;" -> GOTO ARG146;
    TRUE -> STOP;

STATE USEFIRST ARG146 :
    MATCH "struct bus_type;" -> GOTO ARG147;
    TRUE -> STOP;

STATE USEFIRST ARG147 :
    MATCH "struct device_node;" -> GOTO ARG148;
    TRUE -> STOP;

STATE USEFIRST ARG148 :
    MATCH "struct bus_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct bus_type * , char * ) ;\n   ssize_t (*store)(struct bus_type * , char const   * , size_t  ) ;\n};" -> GOTO ARG149;
    TRUE -> STOP;

STATE USEFIRST ARG149 :
    MATCH "struct device_attribute;" -> GOTO ARG150;
    TRUE -> STOP;

STATE USEFIRST ARG150 :
    MATCH "struct driver_attribute;" -> GOTO ARG151;
    TRUE -> STOP;

STATE USEFIRST ARG151 :
    MATCH "struct bus_type {\n   char const   *name ;\n   struct bus_attribute *bus_attrs ;\n   struct device_attribute *dev_attrs ;\n   struct driver_attribute *drv_attrs ;\n   int (*match)(struct device * , struct device_driver * ) ;\n   int (*uevent)(struct device * , struct kobj_uevent_env * ) ;\n   int (*probe)(struct device * ) ;\n   int (*remove)(struct device * ) ;\n   void (*shutdown)(struct device * ) ;\n   int (*suspend)(struct device * , pm_message_t  ) ;\n   int (*resume)(struct device * ) ;\n   struct dev_pm_ops  const  *pm ;\n   struct subsys_private *p ;\n};" -> GOTO ARG152;
    TRUE -> STOP;

STATE USEFIRST ARG152 :
    MATCH "struct of_device_id;" -> GOTO ARG153;
    TRUE -> STOP;

STATE USEFIRST ARG153 :
    MATCH "struct device_driver {\n   char const   *name ;\n   struct bus_type *bus ;\n   struct module *owner ;\n   char const   *mod_name ;\n   bool suppress_bind_attrs ;\n   struct of_device_id  const  *of_match_table ;\n   int (*probe)(struct device * ) ;\n   int (*remove)(struct device * ) ;\n   void (*shutdown)(struct device * ) ;\n   int (*suspend)(struct device * , pm_message_t  ) ;\n   int (*resume)(struct device * ) ;\n   struct attribute_group  const  **groups ;\n   struct dev_pm_ops  const  *pm ;\n   struct driver_private *p ;\n};" -> GOTO ARG154;
    TRUE -> STOP;

STATE USEFIRST ARG154 :
    MATCH "struct driver_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct device_driver * , char * ) ;\n   ssize_t (*store)(struct device_driver * , char const   * , size_t  ) ;\n};" -> GOTO ARG155;
    TRUE -> STOP;

STATE USEFIRST ARG155 :
    MATCH "struct class_attribute;" -> GOTO ARG156;
    TRUE -> STOP;

STATE USEFIRST ARG156 :
    MATCH "struct class {\n   char const   *name ;\n   struct module *owner ;\n   struct class_attribute *class_attrs ;\n   struct device_attribute *dev_attrs ;\n   struct bin_attribute *dev_bin_attrs ;\n   struct kobject *dev_kobj ;\n   int (*dev_uevent)(struct device * , struct kobj_uevent_env * ) ;\n   char *(*devnode)(struct device * , mode_t * ) ;\n   void (*class_release)(struct class * ) ;\n   void (*dev_release)(struct device * ) ;\n   int (*suspend)(struct device * , pm_message_t  ) ;\n   int (*resume)(struct device * ) ;\n   struct kobj_ns_type_operations  const  *ns_type ;\n   void const   *(*namespace)(struct device * ) ;\n   struct dev_pm_ops  const  *pm ;\n   struct subsys_private *p ;\n};" -> GOTO ARG157;
    TRUE -> STOP;

STATE USEFIRST ARG157 :
    MATCH "struct device_type;" -> GOTO ARG158;
    TRUE -> STOP;

STATE USEFIRST ARG158 :
    MATCH "struct class_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct class * , struct class_attribute * , char * ) ;\n   ssize_t (*store)(struct class * , struct class_attribute * , char const   * , size_t  ) ;\n};" -> GOTO ARG159;
    TRUE -> STOP;

STATE USEFIRST ARG159 :
    MATCH "struct device_type {\n   char const   *name ;\n   struct attribute_group  const  **groups ;\n   int (*uevent)(struct device * , struct kobj_uevent_env * ) ;\n   char *(*devnode)(struct device * , mode_t * ) ;\n   void (*release)(struct device * ) ;\n   struct dev_pm_ops  const  *pm ;\n};" -> GOTO ARG160;
    TRUE -> STOP;

STATE USEFIRST ARG160 :
    MATCH "struct device_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct device * , struct device_attribute * , char * ) ;\n   ssize_t (*store)(struct device * , struct device_attribute * , char const   * ,\n                    size_t  ) ;\n};" -> GOTO ARG161;
    TRUE -> STOP;

STATE USEFIRST ARG161 :
    MATCH "struct device_dma_parameters {\n   unsigned int max_segment_size ;\n   unsigned long segment_boundary_mask ;\n};" -> GOTO ARG162;
    TRUE -> STOP;

STATE USEFIRST ARG162 :
    MATCH "struct dma_coherent_mem;" -> GOTO ARG163;
    TRUE -> STOP;

STATE USEFIRST ARG163 :
    MATCH "struct device {\n   struct device *parent ;\n   struct device_private *p ;\n   struct kobject kobj ;\n   char const   *init_name ;\n   struct device_type *type ;\n   struct mutex mutex ;\n   struct bus_type *bus ;\n   struct device_driver *driver ;\n   void *platform_data ;\n   struct dev_pm_info power ;\n   struct dev_power_domain *pwr_domain ;\n   u64 *dma_mask ;\n   u64 coherent_dma_mask ;\n   struct device_dma_parameters *dma_parms ;\n   struct list_head dma_pools ;\n   struct dma_coherent_mem *dma_mem ;\n   struct dev_archdata archdata ;\n   struct device_node *of_node ;\n   dev_t devt ;\n   spinlock_t devres_lock ;\n   struct list_head devres_head ;\n   struct klist_node knode_class ;\n   struct class *class ;\n   struct attribute_group  const  **groups ;\n   void (*release)(struct device * ) ;\n};" -> GOTO ARG164;
    TRUE -> STOP;

STATE USEFIRST ARG164 :
    MATCH "struct wakeup_source {\n   char *name ;\n   struct list_head entry ;\n   spinlock_t lock ;\n   struct timer_list timer ;\n   unsigned long timer_expires ;\n   ktime_t total_time ;\n   ktime_t max_time ;\n   ktime_t last_time ;\n   unsigned long event_count ;\n   unsigned long active_count ;\n   unsigned long relax_count ;\n   unsigned long hit_count ;\n   unsigned char active : 1 ;\n};" -> GOTO ARG165;
    TRUE -> STOP;

STATE USEFIRST ARG165 :
    MATCH "struct kmem_cache;" -> GOTO ARG166;
    TRUE -> STOP;

STATE USEFIRST ARG166 :
    MATCH "struct kmem_cache_cpu {\n   void **freelist ;\n   struct page *page ;\n   int node ;\n   unsigned int stat[19U] ;\n};" -> GOTO ARG167;
    TRUE -> STOP;

STATE USEFIRST ARG167 :
    MATCH "struct kmem_cache_node {\n   spinlock_t list_lock ;\n   unsigned long nr_partial ;\n   struct list_head partial ;\n   atomic_long_t nr_slabs ;\n   atomic_long_t total_objects ;\n   struct list_head full ;\n};" -> GOTO ARG168;
    TRUE -> STOP;

STATE USEFIRST ARG168 :
    MATCH "struct kmem_cache_order_objects {\n   unsigned long x ;\n};" -> GOTO ARG169;
    TRUE -> STOP;

STATE USEFIRST ARG169 :
    MATCH "struct kmem_cache {\n   struct kmem_cache_cpu *cpu_slab ;\n   unsigned long flags ;\n   unsigned long min_partial ;\n   int size ;\n   int objsize ;\n   int offset ;\n   struct kmem_cache_order_objects oo ;\n   struct kmem_cache_order_objects max ;\n   struct kmem_cache_order_objects min ;\n   gfp_t allocflags ;\n   int refcount ;\n   void (*ctor)(void * ) ;\n   int inuse ;\n   int align ;\n   int reserved ;\n   char const   *name ;\n   struct list_head list ;\n   struct kobject kobj ;\n   struct kmem_cache_node *node[1U] ;\n};" -> GOTO ARG170;
    TRUE -> STOP;

STATE USEFIRST ARG170 :
    MATCH "typedef unsigned long kernel_ulong_t;" -> GOTO ARG171;
    TRUE -> STOP;

STATE USEFIRST ARG171 :
    MATCH "struct of_device_id {\n   char name[32U] ;\n   char type[32U] ;\n   char compatible[128U] ;\n   void *data ;\n};" -> GOTO ARG172;
    TRUE -> STOP;

STATE USEFIRST ARG172 :
    MATCH "struct platform_device_id {\n   char name[20U] ;\n   kernel_ulong_t driver_data ;\n};" -> GOTO ARG173;
    TRUE -> STOP;

STATE USEFIRST ARG173 :
    MATCH "struct mfd_cell;" -> GOTO ARG174;
    TRUE -> STOP;

STATE USEFIRST ARG174 :
    MATCH "struct platform_device {\n   char const   *name ;\n   int id ;\n   struct device dev ;\n   u32 num_resources ;\n   struct resource *resource ;\n   struct platform_device_id  const  *id_entry ;\n   struct mfd_cell *mfd_cell ;\n   struct pdev_archdata archdata ;\n};" -> GOTO ARG175;
    TRUE -> STOP;

STATE USEFIRST ARG175 :
    MATCH "struct platform_driver {\n   int (*probe)(struct platform_device * ) ;\n   int (*remove)(struct platform_device * ) ;\n   void (*shutdown)(struct platform_device * ) ;\n   int (*suspend)(struct platform_device * , pm_message_t  ) ;\n   int (*resume)(struct platform_device * ) ;\n   struct device_driver driver ;\n   struct platform_device_id  const  *id_table ;\n};" -> GOTO ARG176;
    TRUE -> STOP;

STATE USEFIRST ARG176 :
    MATCH "struct sensor_device_attribute {\n   struct device_attribute dev_attr ;\n   int index ;\n};" -> GOTO ARG177;
    TRUE -> STOP;

STATE USEFIRST ARG177 :
    MATCH "struct s3c_adc_client;" -> GOTO ARG178;
    TRUE -> STOP;

STATE USEFIRST ARG178 :
    MATCH "struct s3c_hwmon_chcfg {\n   char const   *name ;\n   unsigned int mult ;\n   unsigned int div ;\n};" -> GOTO ARG179;
    TRUE -> STOP;

STATE USEFIRST ARG179 :
    MATCH "struct s3c_hwmon_pdata {\n   struct s3c_hwmon_chcfg *in[8U] ;\n};" -> GOTO ARG180;
    TRUE -> STOP;

STATE USEFIRST ARG180 :
    MATCH "struct s3c_hwmon_attr {\n   struct sensor_device_attribute in ;\n   struct sensor_device_attribute label ;\n   char in_name[12U] ;\n   char label_name[12U] ;\n};" -> GOTO ARG181;
    TRUE -> STOP;

STATE USEFIRST ARG181 :
    MATCH "struct s3c_hwmon {\n   struct mutex lock ;\n   struct s3c_adc_client *client ;\n   struct device *hwmon_dev ;\n   struct s3c_hwmon_attr attrs[8U] ;\n};" -> GOTO ARG182;
    TRUE -> STOP;

STATE USEFIRST ARG182 :
    MATCH "long ldv_is_err(void const   *ptr ) ;" -> GOTO ARG183;
    TRUE -> STOP;

STATE USEFIRST ARG183 :
    MATCH "long ldv_ptr_err(void const   *ptr ) ;" -> GOTO ARG184;
    TRUE -> STOP;

STATE USEFIRST ARG184 :
    MATCH "extern int snprintf(char * , size_t  , char const   *  , ...) ;" -> GOTO ARG185;
    TRUE -> STOP;

STATE USEFIRST ARG185 :
    MATCH "extern void __mutex_init(struct mutex * , char const   * , struct lock_class_key * ) ;" -> GOTO ARG186;
    TRUE -> STOP;

STATE USEFIRST ARG186 :
    MATCH "extern int mutex_lock_interruptible_nested(struct mutex * , unsigned int  ) ;" -> GOTO ARG187;
    TRUE -> STOP;

STATE USEFIRST ARG187 :
    MATCH "extern void mutex_unlock(struct mutex * ) ;" -> GOTO ARG188;
    TRUE -> STOP;

STATE USEFIRST ARG188 :
    MATCH "extern struct module __this_module ;" -> GOTO ARG189;
    TRUE -> STOP;

STATE USEFIRST ARG189 :
    MATCH "int ldv_device_create_file_5(struct device *ldv_func_arg1 , struct device_attribute  const  *ldv_func_arg2 ) ;" -> GOTO ARG190;
    TRUE -> STOP;

STATE USEFIRST ARG190 :
    MATCH "int ldv_device_create_file_6(struct device *ldv_func_arg1 , struct device_attribute  const  *ldv_func_arg2 ) ;" -> GOTO ARG191;
    TRUE -> STOP;

STATE USEFIRST ARG191 :
    MATCH "extern void device_remove_file(struct device * , struct device_attribute  const  * ) ;" -> GOTO ARG192;
    TRUE -> STOP;

STATE USEFIRST ARG192 :
    MATCH "extern void *dev_get_drvdata(struct device  const  * ) ;" -> GOTO ARG193;
    TRUE -> STOP;

STATE USEFIRST ARG193 :
    MATCH "extern void dev_set_drvdata(struct device * , void * ) ;" -> GOTO ARG194;
    TRUE -> STOP;

STATE USEFIRST ARG194 :
    MATCH "extern int dev_printk(char const   * , struct device  const  * , char const   *  , ...) ;" -> GOTO ARG195;
    TRUE -> STOP;

STATE USEFIRST ARG195 :
    MATCH "extern int dev_err(struct device  const  * , char const   *  , ...) ;" -> GOTO ARG196;
    TRUE -> STOP;

STATE USEFIRST ARG196 :
    MATCH "extern int dev_warn(struct device  const  * , char const   *  , ...) ;" -> GOTO ARG197;
    TRUE -> STOP;

STATE USEFIRST ARG197 :
    MATCH "void ldv_sysfs(void) ;" -> GOTO ARG198;
    TRUE -> STOP;

STATE USEFIRST ARG198 :
    MATCH "int ldv_device_create_file_dev_attr_of_sensor_device_attribute(struct device_attribute  const  *attr ) ;" -> GOTO ARG199;
    TRUE -> STOP;

STATE USEFIRST ARG199 :
    MATCH "extern void kfree(void const   * ) ;" -> GOTO ARG200;
    TRUE -> STOP;

STATE USEFIRST ARG200 :
    MATCH "extern void *__kmalloc(size_t  , gfp_t  ) ;" -> GOTO ARG201;
    TRUE -> STOP;

STATE USEFIRST ARG201 :
    MATCH "__inline static void *kmalloc(size_t size , gfp_t flags )" -> GOTO ARG202;
    TRUE -> STOP;

STATE USEFIRST ARG202 :
    MATCH "__inline static void *kzalloc(size_t size , gfp_t flags )" -> GOTO ARG203;
    TRUE -> STOP;

STATE USEFIRST ARG203 :
    MATCH "__inline static long PTR_ERR(void const   *ptr ) ;" -> GOTO ARG204;
    TRUE -> STOP;

STATE USEFIRST ARG204 :
    MATCH "__inline static long IS_ERR(void const   *ptr ) ;" -> GOTO ARG205;
    TRUE -> STOP;

STATE USEFIRST ARG205 :
    MATCH "extern int platform_driver_register(struct platform_driver * ) ;" -> GOTO ARG206;
    TRUE -> STOP;

STATE USEFIRST ARG206 :
    MATCH "extern void platform_driver_unregister(struct platform_driver * ) ;" -> GOTO ARG207;
    TRUE -> STOP;

STATE USEFIRST ARG207 :
    MATCH "__inline static void *platform_get_drvdata(struct platform_device  const  *pdev )" -> GOTO ARG208;
    TRUE -> STOP;

STATE USEFIRST ARG208 :
    MATCH "__inline static void platform_set_drvdata(struct platform_device *pdev , void *data )" -> GOTO ARG209;
    TRUE -> STOP;

STATE USEFIRST ARG209 :
    MATCH "extern struct device *hwmon_device_register(struct device * ) ;" -> GOTO ARG210;
    TRUE -> STOP;

STATE USEFIRST ARG210 :
    MATCH "extern void hwmon_device_unregister(struct device * ) ;" -> GOTO ARG211;
    TRUE -> STOP;

STATE USEFIRST ARG211 :
    MATCH "extern int s3c_adc_read(struct s3c_adc_client * , unsigned int  ) ;" -> GOTO ARG212;
    TRUE -> STOP;

STATE USEFIRST ARG212 :
    MATCH "extern struct s3c_adc_client *s3c_adc_register(struct platform_device * , void (*)(struct s3c_adc_client * ,\n                                                                                   unsigned int  ) ,\n                                               void (*)(struct s3c_adc_client * ,\n                                                        unsigned int  , unsigned int  ,\n                                                        unsigned int * ) , unsigned int  ) ;" -> GOTO ARG213;
    TRUE -> STOP;

STATE USEFIRST ARG213 :
    MATCH "extern void s3c_adc_release(struct s3c_adc_client * ) ;" -> GOTO ARG214;
    TRUE -> STOP;

STATE USEFIRST ARG214 :
    MATCH "static int s3c_hwmon_read_ch(struct device *dev , struct s3c_hwmon *hwmon , int channel )" -> GOTO ARG215;
    TRUE -> STOP;

STATE USEFIRST ARG215 :
    MATCH "__inline static int s3c_hwmon_add_raw(struct device *dev )" -> GOTO ARG216;
    TRUE -> STOP;

STATE USEFIRST ARG216 :
    MATCH "__inline static void s3c_hwmon_remove_raw(struct device *dev )" -> GOTO ARG217;
    TRUE -> STOP;

STATE USEFIRST ARG217 :
    MATCH "static ssize_t s3c_hwmon_ch_show(struct device *dev , struct device_attribute *attr ,\n                                 char *buf )" -> GOTO ARG218;
    TRUE -> STOP;

STATE USEFIRST ARG218 :
    MATCH "static ssize_t s3c_hwmon_label_show(struct device *dev , struct device_attribute *attr ,\n                                    char *buf )" -> GOTO ARG219;
    TRUE -> STOP;

STATE USEFIRST ARG219 :
    MATCH "static int s3c_hwmon_create_attr(struct device *dev , struct s3c_hwmon_chcfg *cfg ,\n                                 struct s3c_hwmon_attr *attrs , int channel )" -> GOTO ARG220;
    TRUE -> STOP;

STATE USEFIRST ARG220 :
    MATCH "static void s3c_hwmon_remove_attr(struct device *dev , struct s3c_hwmon_attr *attrs )" -> GOTO ARG221;
    TRUE -> STOP;

STATE USEFIRST ARG221 :
    MATCH "static int s3c_hwmon_probe(struct platform_device *dev )" -> GOTO ARG222;
    TRUE -> STOP;

STATE USEFIRST ARG222 :
    MATCH "static int s3c_hwmon_remove(struct platform_device *dev )" -> GOTO ARG223;
    TRUE -> STOP;

STATE USEFIRST ARG223 :
    MATCH "static struct platform_driver s3c_hwmon_driver  =    {& s3c_hwmon_probe, & s3c_hwmon_remove, 0, 0, 0, {\"s3c-hwmon\", 0, & __this_module,\n                                                     0, (_Bool)0, 0, 0, 0, 0, 0, 0,\n                                                     0, 0, 0}, 0};" -> GOTO ARG224;
    TRUE -> STOP;

STATE USEFIRST ARG224 :
    MATCH "static int s3c_hwmon_init(void)" -> GOTO ARG225;
    TRUE -> STOP;

STATE USEFIRST ARG225 :
    MATCH "static void s3c_hwmon_exit(void)" -> GOTO ARG226;
    TRUE -> STOP;

STATE USEFIRST ARG226 :
    MATCH "extern void ldv_check_final_state(void) ;" -> GOTO ARG227;
    TRUE -> STOP;

STATE USEFIRST ARG227 :
    MATCH "extern void ldv_check_return_value(int  ) ;" -> GOTO ARG228;
    TRUE -> STOP;

STATE USEFIRST ARG228 :
    MATCH "extern void ldv_check_return_value_probe(int  ) ;" -> GOTO ARG229;
    TRUE -> STOP;

STATE USEFIRST ARG229 :
    MATCH "void ldv_initialize(void) ;" -> GOTO ARG230;
    TRUE -> STOP;

STATE USEFIRST ARG230 :
    MATCH "extern void ldv_handler_precall(void) ;" -> GOTO ARG231;
    TRUE -> STOP;

STATE USEFIRST ARG231 :
    MATCH "extern int __VERIFIER_nondet_int(void) ;" -> GOTO ARG232;
    TRUE -> STOP;

STATE USEFIRST ARG232 :
    MATCH "int LDV_IN_INTERRUPT  ;" -> ASSUME {LDV_IN_INTERRUPT == (0);} GOTO ARG233;
    TRUE -> STOP;

STATE USEFIRST ARG233 :
    MATCH "int main(void)" -> GOTO ARG234;
    TRUE -> STOP;

STATE USEFIRST ARG234 :
    MATCH "long ldv__builtin_expect(long exp , long c ) ;" -> GOTO ARG235;
    TRUE -> STOP;

STATE USEFIRST ARG235 :
    MATCH "__inline static void ldv_error(void)" -> GOTO ARG236;
    TRUE -> STOP;

STATE USEFIRST ARG236 :
    MATCH "void *ldv_err_ptr(long error )" -> GOTO ARG237;
    TRUE -> STOP;

STATE USEFIRST ARG237 :
    MATCH "long ldv_is_err_or_null(void const   *ptr )" -> GOTO ARG238;
    TRUE -> STOP;

STATE USEFIRST ARG238 :
    MATCH "int ldv_count_1  =    0;" -> ASSUME {ldv_count_1 == (0);} GOTO ARG239;
    TRUE -> STOP;

STATE USEFIRST ARG239 :
    MATCH "int ldv_count_2  =    0;" -> ASSUME {ldv_count_2 == (0);} GOTO ARG240;
    TRUE -> STOP;

STATE USEFIRST ARG240 :
    MATCH "int ldv_call_dev_attr_of_sensor_device_attribute  =    0;" -> ASSUME {ldv_call_dev_attr_of_sensor_device_attribute == (0);} GOTO ARG241;
    TRUE -> STOP;

STATE USEFIRST ARG241 :
    MATCH "" -> GOTO ARG242;
    TRUE -> STOP;

STATE USEFIRST ARG242 :
    MATCH "struct platform_device *var_group1 ;" -> GOTO ARG243;
    TRUE -> STOP;

STATE USEFIRST ARG243 :
    MATCH "int res_s3c_hwmon_probe_10 ;" -> GOTO ARG244;
    TRUE -> STOP;

STATE USEFIRST ARG244 :
    MATCH "int ldv_s_s3c_hwmon_driver_platform_driver ;" -> GOTO ARG245;
    TRUE -> STOP;

STATE USEFIRST ARG245 :
    MATCH "int tmp ;" -> GOTO ARG246;
    TRUE -> STOP;

STATE USEFIRST ARG246 :
    MATCH "int tmp___0 ;" -> GOTO ARG247;
    TRUE -> STOP;

STATE USEFIRST ARG247 :
    MATCH "int tmp___1 ;" -> GOTO ARG248;
    TRUE -> STOP;

STATE USEFIRST ARG248 :
    MATCH "ldv_s_s3c_hwmon_driver_platform_driver = 0;" -> ASSUME {ldv_s_s3c_hwmon_driver_platform_driver == (0);} GOTO ARG249;
    TRUE -> STOP;

STATE USEFIRST ARG249 :
    MATCH "LDV_IN_INTERRUPT = 1;" -> ASSUME {LDV_IN_INTERRUPT == (1);} GOTO ARG250;
    TRUE -> STOP;

STATE USEFIRST ARG250 :
    MATCH "ldv_initialize();" -> GOTO ARG251;
    TRUE -> STOP;

STATE USEFIRST ARG251 :
    MATCH "" -> GOTO ARG252;
    TRUE -> STOP;

STATE USEFIRST ARG252 :
    MATCH "return;" -> GOTO ARG253;
    TRUE -> STOP;

STATE USEFIRST ARG253 :
    MATCH "" -> GOTO ARG254;
    TRUE -> STOP;

STATE USEFIRST ARG254 :
    MATCH "ldv_handler_precall();" -> GOTO ARG255;
    TRUE -> STOP;

STATE USEFIRST ARG255 :
    MATCH "tmp = s3c_hwmon_init();" -> GOTO ARG256;
    TRUE -> STOP;

STATE USEFIRST ARG256 :
    MATCH "" -> GOTO ARG257;
    TRUE -> STOP;

STATE USEFIRST ARG257 :
    MATCH "int tmp ;" -> GOTO ARG258;
    TRUE -> STOP;

STATE USEFIRST ARG258 :
    MATCH "tmp = platform_driver_register(& s3c_hwmon_driver);" -> GOTO ARG259;
    TRUE -> STOP;

STATE USEFIRST ARG259 :
    MATCH "return (tmp);" -> GOTO ARG260;
    TRUE -> STOP;

STATE USEFIRST ARG260 :
    MATCH "" -> GOTO ARG261;
    TRUE -> STOP;

STATE USEFIRST ARG261 :
    MATCH "[!(tmp != 0)]" -> GOTO ARG263;
    TRUE -> STOP;

STATE USEFIRST ARG263 :
    MATCH "" -> GOTO ARG264;
    TRUE -> STOP;

STATE USEFIRST ARG264 :
    MATCH "Goto: ldv_9953" -> GOTO ARG265;
    TRUE -> STOP;

STATE USEFIRST ARG265 :
    MATCH "tmp___1 = __VERIFIER_nondet_int();" -> GOTO ARG266;
    TRUE -> STOP;

STATE USEFIRST ARG266 :
    MATCH "[tmp___1 != 0]" -> GOTO ARG267;
    TRUE -> STOP;

STATE USEFIRST ARG267 :
    MATCH "goto ldv_9952;" -> GOTO ARG272;
    TRUE -> STOP;

STATE USEFIRST ARG272 :
    MATCH "ldv_9952: \n  tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG273;
    TRUE -> STOP;

STATE USEFIRST ARG273 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG274;
    TRUE -> STOP;

STATE USEFIRST ARG274 :
    MATCH "switch (tmp___0)" -> GOTO ARG275;
    TRUE -> STOP;

STATE USEFIRST ARG275 :
    MATCH "[!(tmp___0 == 0)]" -> GOTO ARG277;
    TRUE -> STOP;

STATE USEFIRST ARG277 :
    MATCH "[!(tmp___0 == 1)]" -> GOTO ARG279;
    TRUE -> STOP;

STATE USEFIRST ARG279 :
    MATCH "switch (tmp___0) {\n  case 0: ;\n  if (ldv_s_s3c_hwmon_driver_platform_driver == 0) {\n    res_s3c_hwmon_probe_10 = s3c_hwmon_probe(var_group1);\n    ldv_check_return_value(res_s3c_hwmon_probe_10);\n    ldv_check_return_value_probe(res_s3c_hwmon_probe_10);\n    if (res_s3c_hwmon_probe_10 != 0) {\n      goto ldv_module_exit;\n    } else {\n\n    }\n    ldv_s_s3c_hwmon_driver_platform_driver = ldv_s_s3c_hwmon_driver_platform_driver + 1;\n  } else {\n\n  }\n  goto ldv_9949;\n  case 1: ;\n  if (ldv_s_s3c_hwmon_driver_platform_driver == 1) {\n    ldv_handler_precall();\n    s3c_hwmon_remove(var_group1);\n    ldv_s_s3c_hwmon_driver_platform_driver = 0;\n  } else {\n\n  }\n  goto ldv_9949;\n  default: ;\n  goto ldv_9949;\n  }" -> GOTO ARG280;
    TRUE -> STOP;

STATE USEFIRST ARG280 :
    MATCH "Goto: ldv_9949" -> GOTO ARG503;
    TRUE -> STOP;

STATE USEFIRST ARG503 :
    MATCH "ldv_9949: ;" -> GOTO ARG504;
    TRUE -> STOP;

STATE USEFIRST ARG504 :
    MATCH "ldv_9953: \n  tmp___1 = __VERIFIER_nondet_int();" -> GOTO ARG6783;
    TRUE -> STOP;

STATE USEFIRST ARG6783 :
    MATCH "tmp___1 = __VERIFIER_nondet_int();" -> GOTO ARG6784;
    TRUE -> STOP;

STATE USEFIRST ARG6784 :
    MATCH "[tmp___1 != 0]" -> GOTO ARG6789;
    TRUE -> STOP;

STATE USEFIRST ARG6789 :
    MATCH "goto ldv_9952;" -> GOTO ARG6792;
    TRUE -> STOP;

STATE USEFIRST ARG6792 :
    MATCH "ldv_9952: \n  tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG6793;
    TRUE -> STOP;

STATE USEFIRST ARG6793 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG6794;
    TRUE -> STOP;

STATE USEFIRST ARG6794 :
    MATCH "switch (tmp___0)" -> GOTO ARG6795;
    TRUE -> STOP;

STATE USEFIRST ARG6795 :
    MATCH "[tmp___0 == 0]" -> GOTO ARG6796;
    TRUE -> STOP;

STATE USEFIRST ARG6796 :
    MATCH "[ldv_s_s3c_hwmon_driver_platform_driver == 0]" -> GOTO ARG6848;
    TRUE -> STOP;

STATE USEFIRST ARG6848 :
    MATCH "res_s3c_hwmon_probe_10 = s3c_hwmon_probe(var_group1);" -> GOTO ARG6851;
    TRUE -> STOP;

STATE USEFIRST ARG6851 :
    MATCH "" -> GOTO ARG6852;
    TRUE -> STOP;

STATE USEFIRST ARG6852 :
    MATCH "struct s3c_hwmon_pdata *pdata ;" -> GOTO ARG6853;
    TRUE -> STOP;

STATE USEFIRST ARG6853 :
    MATCH "struct s3c_hwmon *hwmon ;" -> GOTO ARG6854;
    TRUE -> STOP;

STATE USEFIRST ARG6854 :
    MATCH "int ret ;" -> GOTO ARG6855;
    TRUE -> STOP;

STATE USEFIRST ARG6855 :
    MATCH "int i ;" -> GOTO ARG6856;
    TRUE -> STOP;

STATE USEFIRST ARG6856 :
    MATCH "void *tmp ;" -> GOTO ARG6857;
    TRUE -> STOP;

STATE USEFIRST ARG6857 :
    MATCH "struct lock_class_key __key ;" -> GOTO ARG6858;
    TRUE -> STOP;

STATE USEFIRST ARG6858 :
    MATCH "long tmp___0 ;" -> GOTO ARG6859;
    TRUE -> STOP;

STATE USEFIRST ARG6859 :
    MATCH "long tmp___1 ;" -> GOTO ARG6860;
    TRUE -> STOP;

STATE USEFIRST ARG6860 :
    MATCH "long tmp___2 ;" -> GOTO ARG6861;
    TRUE -> STOP;

STATE USEFIRST ARG6861 :
    MATCH "long tmp___3 ;" -> GOTO ARG6862;
    TRUE -> STOP;

STATE USEFIRST ARG6862 :
    MATCH "struct s3c_hwmon_chcfg *cfg ;" -> GOTO ARG6863;
    TRUE -> STOP;

STATE USEFIRST ARG6863 :
    MATCH "pdata = (struct s3c_hwmon_pdata *)dev->dev.platform_data;" -> GOTO ARG6864;
    TRUE -> STOP;

STATE USEFIRST ARG6864 :
    MATCH "ret = 0;" -> ASSUME {ret == (0);} GOTO ARG6865;
    TRUE -> STOP;

STATE USEFIRST ARG6865 :
    MATCH "[!(((unsigned long)pdata) == ((unsigned long)((struct s3c_hwmon_pdata *)0)))]" -> GOTO ARG6867;
    TRUE -> STOP;

STATE USEFIRST ARG6867 :
    MATCH "" -> GOTO ARG6868;
    TRUE -> STOP;

STATE USEFIRST ARG6868 :
    MATCH "tmp = kzalloc(800U, 208U);" -> GOTO ARG6869;
    TRUE -> STOP;

STATE USEFIRST ARG6869 :
    MATCH "" -> ASSUME {size == (800U);flags == (208U);} GOTO ARG6870;
    TRUE -> STOP;

STATE USEFIRST ARG6870 :
    MATCH "void *tmp ;" -> ASSUME {size == (800U);flags == (208U);} GOTO ARG6871;
    TRUE -> STOP;

STATE USEFIRST ARG6871 :
    MATCH "tmp = kmalloc(size, flags | 32768U);" -> GOTO ARG6872;
    TRUE -> STOP;

STATE USEFIRST ARG6872 :
    MATCH "" -> ASSUME {size == (800U);flags == (32976U);} GOTO ARG6873;
    TRUE -> STOP;

STATE USEFIRST ARG6873 :
    MATCH "void *tmp___2 ;" -> ASSUME {size == (800U);flags == (32976U);} GOTO ARG6874;
    TRUE -> STOP;

STATE USEFIRST ARG6874 :
    MATCH "tmp___2 = __kmalloc(size, flags);" -> GOTO ARG6875;
    TRUE -> STOP;

STATE USEFIRST ARG6875 :
    MATCH "return (tmp___2);" -> GOTO ARG6876;
    TRUE -> STOP;

STATE USEFIRST ARG6876 :
    MATCH "" -> GOTO ARG6877;
    TRUE -> STOP;

STATE USEFIRST ARG6877 :
    MATCH "return (tmp);" -> GOTO ARG6878;
    TRUE -> STOP;

STATE USEFIRST ARG6878 :
    MATCH "" -> GOTO ARG6879;
    TRUE -> STOP;

STATE USEFIRST ARG6879 :
    MATCH "hwmon = (struct s3c_hwmon *)tmp;" -> GOTO ARG6880;
    TRUE -> STOP;

STATE USEFIRST ARG6880 :
    MATCH "[!(((unsigned long)hwmon) == ((unsigned long)((struct s3c_hwmon *)0)))]" -> GOTO ARG6882;
    TRUE -> STOP;

STATE USEFIRST ARG6882 :
    MATCH "" -> GOTO ARG6883;
    TRUE -> STOP;

STATE USEFIRST ARG6883 :
    MATCH "platform_set_drvdata(dev, (void *)hwmon);" -> GOTO ARG6884;
    TRUE -> STOP;

STATE USEFIRST ARG6884 :
    MATCH "" -> GOTO ARG6885;
    TRUE -> STOP;

STATE USEFIRST ARG6885 :
    MATCH "dev_set_drvdata(& pdev->dev, data);" -> GOTO ARG6886;
    TRUE -> STOP;

STATE USEFIRST ARG6886 :
    MATCH "return;" -> GOTO ARG6887;
    TRUE -> STOP;

STATE USEFIRST ARG6887 :
    MATCH "" -> GOTO ARG6888;
    TRUE -> STOP;

STATE USEFIRST ARG6888 :
    MATCH "__mutex_init(& hwmon->lock, \"&hwmon->lock\", & __key);" -> GOTO ARG6889;
    TRUE -> STOP;

STATE USEFIRST ARG6889 :
    MATCH "hwmon->client = s3c_adc_register(dev, 0, 0, 0U);" -> GOTO ARG6890;
    TRUE -> STOP;

STATE USEFIRST ARG6890 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> GOTO ARG6891;
    TRUE -> STOP;

STATE USEFIRST ARG6891 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> GOTO ARG6892;
    TRUE -> STOP;

STATE USEFIRST ARG6892 :
    MATCH "" -> GOTO ARG6893;
    TRUE -> STOP;

STATE USEFIRST ARG6893 :
    MATCH "long tmp ;" -> GOTO ARG6894;
    TRUE -> STOP;

STATE USEFIRST ARG6894 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG6895;
    TRUE -> STOP;

STATE USEFIRST ARG6895 :
    MATCH "" -> GOTO ARG6896;
    TRUE -> STOP;

STATE USEFIRST ARG6896 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> GOTO ARG6897;
    TRUE -> STOP;

STATE USEFIRST ARG6897 :
    MATCH "" -> GOTO ARG6898;
    TRUE -> STOP;

STATE USEFIRST ARG6898 :
    MATCH "return (tmp);" -> GOTO ARG6899;
    TRUE -> STOP;

STATE USEFIRST ARG6899 :
    MATCH "" -> GOTO ARG6900;
    TRUE -> STOP;

STATE USEFIRST ARG6900 :
    MATCH "[!(tmp___1 != 0L)]" -> GOTO ARG6902;
    TRUE -> STOP;

STATE USEFIRST ARG6902 :
    MATCH "" -> GOTO ARG6903;
    TRUE -> STOP;

STATE USEFIRST ARG6903 :
    MATCH "ret = s3c_hwmon_add_raw(& dev->dev);" -> GOTO ARG6904;
    TRUE -> STOP;

STATE USEFIRST ARG6904 :
    MATCH "" -> GOTO ARG6905;
    TRUE -> STOP;

STATE USEFIRST ARG6905 :
    MATCH "return (0);" -> GOTO ARG6906;
    TRUE -> STOP;

STATE USEFIRST ARG6906 :
    MATCH "" -> GOTO ARG6907;
    TRUE -> STOP;

STATE USEFIRST ARG6907 :
    MATCH "[!(ret != 0)]" -> GOTO ARG6908;
    TRUE -> STOP;

STATE USEFIRST ARG6908 :
    MATCH "" -> GOTO ARG6909;
    TRUE -> STOP;

STATE USEFIRST ARG6909 :
    MATCH "hwmon->hwmon_dev = hwmon_device_register(& dev->dev);" -> GOTO ARG6910;
    TRUE -> STOP;

STATE USEFIRST ARG6910 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG6911;
    TRUE -> STOP;

STATE USEFIRST ARG6911 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG6912;
    TRUE -> STOP;

STATE USEFIRST ARG6912 :
    MATCH "" -> GOTO ARG6913;
    TRUE -> STOP;

STATE USEFIRST ARG6913 :
    MATCH "long tmp ;" -> GOTO ARG6914;
    TRUE -> STOP;

STATE USEFIRST ARG6914 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG6915;
    TRUE -> STOP;

STATE USEFIRST ARG6915 :
    MATCH "" -> GOTO ARG6916;
    TRUE -> STOP;

STATE USEFIRST ARG6916 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> GOTO ARG6917;
    TRUE -> STOP;

STATE USEFIRST ARG6917 :
    MATCH "" -> GOTO ARG6918;
    TRUE -> STOP;

STATE USEFIRST ARG6918 :
    MATCH "return (tmp);" -> GOTO ARG6919;
    TRUE -> STOP;

STATE USEFIRST ARG6919 :
    MATCH "" -> GOTO ARG6920;
    TRUE -> STOP;

STATE USEFIRST ARG6920 :
    MATCH "[!(tmp___3 != 0L)]" -> GOTO ARG6922;
    TRUE -> STOP;

STATE USEFIRST ARG6922 :
    MATCH "" -> GOTO ARG6923;
    TRUE -> STOP;

STATE USEFIRST ARG6923 :
    MATCH "i = 0;" -> ASSUME {i == (0);} GOTO ARG6924;
    TRUE -> STOP;

STATE USEFIRST ARG6924 :
    MATCH "Goto: ldv_9894" -> GOTO ARG6925;
    TRUE -> STOP;

STATE USEFIRST ARG6925 :
    MATCH "[((unsigned int)i) <= 7U]" -> GOTO ARG6926;
    TRUE -> STOP;

STATE USEFIRST ARG6926 :
    MATCH "goto ldv_9893;" -> GOTO ARG6927;
    TRUE -> STOP;

STATE USEFIRST ARG6927 :
    MATCH "ldv_9893: \n  cfg = pdata->in[i];" -> GOTO ARG6928;
    TRUE -> STOP;

STATE USEFIRST ARG6928 :
    MATCH "cfg = pdata->in[i];" -> GOTO ARG6929;
    TRUE -> STOP;

STATE USEFIRST ARG6929 :
    MATCH "[!(((unsigned long)cfg) == ((unsigned long)((struct s3c_hwmon_chcfg *)0)))]" -> GOTO ARG6931;
    TRUE -> STOP;

STATE USEFIRST ARG6931 :
    MATCH "" -> GOTO ARG6932;
    TRUE -> STOP;

STATE USEFIRST ARG6932 :
    MATCH "[!((cfg->mult) > 65535U)]" -> GOTO ARG6934;
    TRUE -> STOP;

STATE USEFIRST ARG6934 :
    MATCH "" -> GOTO ARG6938;
    TRUE -> STOP;

STATE USEFIRST ARG6938 :
    MATCH "[!((cfg->div) == 0U)]" -> GOTO ARG6940;
    TRUE -> STOP;

STATE USEFIRST ARG6940 :
    MATCH "" -> GOTO ARG6941;
    TRUE -> STOP;

STATE USEFIRST ARG6941 :
    MATCH "ret = s3c_hwmon_create_attr(& dev->dev, pdata->in[i], (struct s3c_hwmon_attr *)(& hwmon->attrs) + (unsigned int )i,\n                              i);" -> GOTO ARG6942;
    TRUE -> STOP;

STATE USEFIRST ARG6942 :
    MATCH "" -> ASSUME {channel == (0);} GOTO ARG6943;
    TRUE -> STOP;

STATE USEFIRST ARG6943 :
    MATCH "struct sensor_device_attribute *attr ;" -> ASSUME {channel == (0);} GOTO ARG6944;
    TRUE -> STOP;

STATE USEFIRST ARG6944 :
    MATCH "int ret ;" -> GOTO ARG6945;
    TRUE -> STOP;

STATE USEFIRST ARG6945 :
    MATCH "snprintf((char *)(& attrs->in_name), 12U, \"in%d_input\", channel);" -> GOTO ARG6946;
    TRUE -> STOP;

STATE USEFIRST ARG6946 :
    MATCH "attr = & attrs->in;" -> GOTO ARG6947;
    TRUE -> STOP;

STATE USEFIRST ARG6947 :
    MATCH "attr->index = channel;" -> GOTO ARG6948;
    TRUE -> STOP;

STATE USEFIRST ARG6948 :
    MATCH "ldv_sysfs();" -> GOTO ARG6949;
    TRUE -> STOP;

STATE USEFIRST ARG6949 :
    MATCH "" -> GOTO ARG6950;
    TRUE -> STOP;

STATE USEFIRST ARG6950 :
    MATCH "ldv_count_1 = ldv_count_1 + 1;" -> ASSUME {ldv_count_1 == (1);} GOTO ARG6951;
    TRUE -> STOP;

STATE USEFIRST ARG6951 :
    MATCH "return;" -> GOTO ARG6952;
    TRUE -> STOP;

STATE USEFIRST ARG6952 :
    MATCH "" -> GOTO ARG6953;
    TRUE -> STOP;

STATE USEFIRST ARG6953 :
    MATCH "attr->dev_attr.attr.name = (char const   *)(& attrs->in_name);" -> GOTO ARG6954;
    TRUE -> STOP;

STATE USEFIRST ARG6954 :
    MATCH "attr->dev_attr.attr.mode = 292U;" -> GOTO ARG6955;
    TRUE -> STOP;

STATE USEFIRST ARG6955 :
    MATCH "attr->dev_attr.show = & s3c_hwmon_ch_show;" -> GOTO ARG6956;
    TRUE -> STOP;

STATE USEFIRST ARG6956 :
    MATCH "ret = ldv_device_create_file_5(dev, (struct device_attribute  const  *)(& attr->dev_attr));" -> GOTO ARG6957;
    TRUE -> STOP;

STATE USEFIRST ARG6957 :
    MATCH "" -> GOTO ARG6958;
    TRUE -> STOP;

STATE USEFIRST ARG6958 :
    MATCH "int tmp ;" -> GOTO ARG6959;
    TRUE -> STOP;

STATE USEFIRST ARG6959 :
    MATCH "tmp = ldv_device_create_file_dev_attr_of_sensor_device_attribute(ldv_func_arg2);" -> GOTO ARG6960;
    TRUE -> STOP;

STATE USEFIRST ARG6960 :
    MATCH "" -> GOTO ARG6961;
    TRUE -> STOP;

STATE USEFIRST ARG6961 :
    MATCH "[ldv_call_dev_attr_of_sensor_device_attribute == 0]" -> GOTO ARG6962;
    TRUE -> STOP;

STATE USEFIRST ARG6962 :
    MATCH "ldv_count_2 = ldv_count_2 + 1;" -> ASSUME {ldv_count_2 == (1);} GOTO ARG6963;
    TRUE -> STOP;

STATE USEFIRST ARG6963 :
    MATCH "ldv_call_dev_attr_of_sensor_device_attribute = 1;" -> ASSUME {ldv_call_dev_attr_of_sensor_device_attribute == (1);} GOTO ARG6964;
    TRUE -> STOP;

STATE USEFIRST ARG6964 :
    MATCH "[ldv_count_1 >= ldv_count_2]" -> GOTO ARG6965;
    TRUE -> STOP;

STATE USEFIRST ARG6965 :
    MATCH "" -> GOTO ARG6966;
    TRUE -> STOP;

STATE USEFIRST ARG6966 :
    MATCH "" -> GOTO ARG6967;
    TRUE -> STOP;

STATE USEFIRST ARG6967 :
    MATCH "return (0);" -> GOTO ARG6968;
    TRUE -> STOP;

STATE USEFIRST ARG6968 :
    MATCH "" -> GOTO ARG6969;
    TRUE -> STOP;

STATE USEFIRST ARG6969 :
    MATCH "return (tmp);" -> GOTO ARG6970;
    TRUE -> STOP;

STATE USEFIRST ARG6970 :
    MATCH "" -> GOTO ARG6971;
    TRUE -> STOP;

STATE USEFIRST ARG6971 :
    MATCH "[!(ret < 0)]" -> GOTO ARG6972;
    TRUE -> STOP;

STATE USEFIRST ARG6972 :
    MATCH "" -> GOTO ARG6973;
    TRUE -> STOP;

STATE USEFIRST ARG6973 :
    MATCH "(unsigned long )cfg->name != (unsigned long )((char const   *)0)" -> GOTO ARG6974;
    TRUE -> STOP;

STATE USEFIRST ARG6974 :
    MATCH "[!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0)))]" -> GOTO ARG6976;
    TRUE -> STOP;

STATE USEFIRST ARG6976 :
    MATCH "" -> GOTO ARG7003;
    TRUE -> STOP;

STATE USEFIRST ARG7003 :
    MATCH "return (ret);" -> GOTO ARG7004;
    TRUE -> STOP;

STATE USEFIRST ARG7004 :
    MATCH "" -> GOTO ARG7005;
    TRUE -> STOP;

STATE USEFIRST ARG7005 :
    MATCH "[!(ret != 0)]" -> GOTO ARG7006;
    TRUE -> STOP;

STATE USEFIRST ARG7006 :
    MATCH "" -> GOTO ARG7007;
    TRUE -> STOP;

STATE USEFIRST ARG7007 :
    MATCH "ldv_9888: \n  i = i + 1;" -> GOTO ARG7013;
    TRUE -> STOP;

STATE USEFIRST ARG7013 :
    MATCH "i = i + 1;" -> ASSUME {i == (1);} GOTO ARG7014;
    TRUE -> STOP;

STATE USEFIRST ARG7014 :
    MATCH "ldv_9894: ;" -> GOTO ARG7015;
    TRUE -> STOP;

STATE USEFIRST ARG7015 :
    MATCH "[((unsigned int)i) <= 7U]" -> GOTO ARG7016;
    TRUE -> STOP;

STATE USEFIRST ARG7016 :
    MATCH "goto ldv_9893;" -> GOTO ARG7017;
    TRUE -> STOP;

STATE USEFIRST ARG7017 :
    MATCH "ldv_9893: \n  cfg = pdata->in[i];" -> GOTO ARG7018;
    TRUE -> STOP;

STATE USEFIRST ARG7018 :
    MATCH "cfg = pdata->in[i];" -> GOTO ARG7019;
    TRUE -> STOP;

STATE USEFIRST ARG7019 :
    MATCH "[!(((unsigned long)cfg) == ((unsigned long)((struct s3c_hwmon_chcfg *)0)))]" -> GOTO ARG7021;
    TRUE -> STOP;

STATE USEFIRST ARG7021 :
    MATCH "" -> GOTO ARG7022;
    TRUE -> STOP;

STATE USEFIRST ARG7022 :
    MATCH "[!((cfg->mult) > 65535U)]" -> GOTO ARG7024;
    TRUE -> STOP;

STATE USEFIRST ARG7024 :
    MATCH "" -> GOTO ARG7028;
    TRUE -> STOP;

STATE USEFIRST ARG7028 :
    MATCH "[!((cfg->div) == 0U)]" -> GOTO ARG7030;
    TRUE -> STOP;

STATE USEFIRST ARG7030 :
    MATCH "" -> GOTO ARG7031;
    TRUE -> STOP;

STATE USEFIRST ARG7031 :
    MATCH "ret = s3c_hwmon_create_attr(& dev->dev, pdata->in[i], (struct s3c_hwmon_attr *)(& hwmon->attrs) + (unsigned int )i,\n                              i);" -> GOTO ARG7032;
    TRUE -> STOP;

STATE USEFIRST ARG7032 :
    MATCH "" -> ASSUME {channel == (1);} GOTO ARG7033;
    TRUE -> STOP;

STATE USEFIRST ARG7033 :
    MATCH "struct sensor_device_attribute *attr ;" -> ASSUME {channel == (1);} GOTO ARG7034;
    TRUE -> STOP;

STATE USEFIRST ARG7034 :
    MATCH "int ret ;" -> GOTO ARG7035;
    TRUE -> STOP;

STATE USEFIRST ARG7035 :
    MATCH "snprintf((char *)(& attrs->in_name), 12U, \"in%d_input\", channel);" -> GOTO ARG7036;
    TRUE -> STOP;

STATE USEFIRST ARG7036 :
    MATCH "attr = & attrs->in;" -> GOTO ARG7037;
    TRUE -> STOP;

STATE USEFIRST ARG7037 :
    MATCH "attr->index = channel;" -> GOTO ARG7038;
    TRUE -> STOP;

STATE USEFIRST ARG7038 :
    MATCH "ldv_sysfs();" -> GOTO ARG7039;
    TRUE -> STOP;

STATE USEFIRST ARG7039 :
    MATCH "" -> GOTO ARG7040;
    TRUE -> STOP;

STATE USEFIRST ARG7040 :
    MATCH "ldv_count_1 = ldv_count_1 + 1;" -> GOTO ARG7041;
    TRUE -> STOP;

STATE USEFIRST ARG7041 :
    MATCH "return;" -> GOTO ARG7042;
    TRUE -> STOP;

STATE USEFIRST ARG7042 :
    MATCH "" -> GOTO ARG7043;
    TRUE -> STOP;

STATE USEFIRST ARG7043 :
    MATCH "attr->dev_attr.attr.name = (char const   *)(& attrs->in_name);" -> GOTO ARG7044;
    TRUE -> STOP;

STATE USEFIRST ARG7044 :
    MATCH "attr->dev_attr.attr.mode = 292U;" -> GOTO ARG7045;
    TRUE -> STOP;

STATE USEFIRST ARG7045 :
    MATCH "attr->dev_attr.show = & s3c_hwmon_ch_show;" -> GOTO ARG7046;
    TRUE -> STOP;

STATE USEFIRST ARG7046 :
    MATCH "ret = ldv_device_create_file_5(dev, (struct device_attribute  const  *)(& attr->dev_attr));" -> GOTO ARG7047;
    TRUE -> STOP;

STATE USEFIRST ARG7047 :
    MATCH "" -> GOTO ARG7048;
    TRUE -> STOP;

STATE USEFIRST ARG7048 :
    MATCH "int tmp ;" -> GOTO ARG7049;
    TRUE -> STOP;

STATE USEFIRST ARG7049 :
    MATCH "tmp = ldv_device_create_file_dev_attr_of_sensor_device_attribute(ldv_func_arg2);" -> GOTO ARG7050;
    TRUE -> STOP;

STATE USEFIRST ARG7050 :
    MATCH "" -> GOTO ARG7051;
    TRUE -> STOP;

STATE USEFIRST ARG7051 :
    MATCH "[!(ldv_call_dev_attr_of_sensor_device_attribute == 0)]" -> GOTO ARG7053;
    TRUE -> STOP;

STATE USEFIRST ARG7053 :
    MATCH "" -> GOTO ARG7066;
    TRUE -> STOP;

STATE USEFIRST ARG7066 :
    MATCH "return (0);" -> GOTO ARG7067;
    TRUE -> STOP;

STATE USEFIRST ARG7067 :
    MATCH "" -> GOTO ARG7068;
    TRUE -> STOP;

STATE USEFIRST ARG7068 :
    MATCH "return (tmp);" -> GOTO ARG7069;
    TRUE -> STOP;

STATE USEFIRST ARG7069 :
    MATCH "" -> GOTO ARG7070;
    TRUE -> STOP;

STATE USEFIRST ARG7070 :
    MATCH "[!(ret < 0)]" -> GOTO ARG7071;
    TRUE -> STOP;

STATE USEFIRST ARG7071 :
    MATCH "" -> GOTO ARG7072;
    TRUE -> STOP;

STATE USEFIRST ARG7072 :
    MATCH "(unsigned long )cfg->name != (unsigned long )((char const   *)0)" -> GOTO ARG7073;
    TRUE -> STOP;

STATE USEFIRST ARG7073 :
    MATCH "[__CPAchecker_TMP_0 != ((unsigned long)((const char *)0))]" -> GOTO ARG7074;
    TRUE -> STOP;

STATE USEFIRST ARG7074 :
    MATCH "snprintf((char *)(& attrs->label_name), 12U, \"in%d_label\", channel);" -> GOTO ARG7077;
    TRUE -> STOP;

STATE USEFIRST ARG7077 :
    MATCH "attr = & attrs->label;" -> GOTO ARG7078;
    TRUE -> STOP;

STATE USEFIRST ARG7078 :
    MATCH "attr->index = channel;" -> GOTO ARG7079;
    TRUE -> STOP;

STATE USEFIRST ARG7079 :
    MATCH "ldv_sysfs();" -> GOTO ARG7080;
    TRUE -> STOP;

STATE USEFIRST ARG7080 :
    MATCH "" -> GOTO ARG7081;
    TRUE -> STOP;

STATE USEFIRST ARG7081 :
    MATCH "ldv_count_1 = ldv_count_1 + 1;" -> GOTO ARG7082;
    TRUE -> STOP;

STATE USEFIRST ARG7082 :
    MATCH "return;" -> GOTO ARG7083;
    TRUE -> STOP;

STATE USEFIRST ARG7083 :
    MATCH "" -> GOTO ARG7084;
    TRUE -> STOP;

STATE USEFIRST ARG7084 :
    MATCH "attr->dev_attr.attr.name = (char const   *)(& attrs->label_name);" -> GOTO ARG7085;
    TRUE -> STOP;

STATE USEFIRST ARG7085 :
    MATCH "attr->dev_attr.attr.mode = 292U;" -> GOTO ARG7086;
    TRUE -> STOP;

STATE USEFIRST ARG7086 :
    MATCH "attr->dev_attr.show = & s3c_hwmon_label_show;" -> GOTO ARG7087;
    TRUE -> STOP;

STATE USEFIRST ARG7087 :
    MATCH "ret = ldv_device_create_file_6(dev, (struct device_attribute  const  *)(& attr->dev_attr));" -> GOTO ARG7088;
    TRUE -> STOP;

STATE USEFIRST ARG7088 :
    MATCH "" -> GOTO ARG7089;
    TRUE -> STOP;

STATE USEFIRST ARG7089 :
    MATCH "int tmp ;" -> GOTO ARG7090;
    TRUE -> STOP;

STATE USEFIRST ARG7090 :
    MATCH "tmp = ldv_device_create_file_dev_attr_of_sensor_device_attribute(ldv_func_arg2);" -> GOTO ARG7091;
    TRUE -> STOP;

STATE USEFIRST ARG7091 :
    MATCH "" -> GOTO ARG7092;
    TRUE -> STOP;

STATE USEFIRST ARG7092 :
    MATCH "[ldv_call_dev_attr_of_sensor_device_attribute == 0]" -> GOTO ARG7093;
    TRUE -> STOP;

STATE USEFIRST ARG7093 :
    MATCH "ldv_count_2 = ldv_count_2 + 1;" -> GOTO ARG7096;
    TRUE -> STOP;

STATE USEFIRST ARG7096 :
    MATCH "ldv_call_dev_attr_of_sensor_device_attribute = 1;" -> ASSUME {ldv_call_dev_attr_of_sensor_device_attribute == (1);} GOTO ARG7097;
    TRUE -> STOP;

STATE USEFIRST ARG7097 :
    MATCH "[!(ldv_count_1 >= ldv_count_2)]" -> GOTO ARG7099;
    TRUE -> STOP;

STATE USEFIRST ARG7099 :
    MATCH "ldv_error();" -> GOTO ARG7100;
    TRUE -> STOP;

STATE USEFIRST ARG7100 :
    MATCH "" -> GOTO ARG7101;
    TRUE -> STOP;

STATE USEFIRST ARG7101 :
    MATCH "ERROR: __VERIFIER_error();" -> GOTO ARG7102;
    TRUE -> STOP;

STATE USEFIRST ARG7102 :
    MATCH "__VERIFIER_error();" -> ERROR;
    TRUE -> STOP;

STATE USEFIRST ARG7104 :
    TRUE -> STOP;

END AUTOMATON
