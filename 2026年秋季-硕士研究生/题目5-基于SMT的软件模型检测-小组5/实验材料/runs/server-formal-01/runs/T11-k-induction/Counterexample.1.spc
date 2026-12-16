CONTROL AUTOMATON ErrorPath1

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
    MATCH "extern struct module __this_module ;" -> ASSUME {((signed long long int)(&__this_module)) == (1LL);((signed long long int)(&(__this_module.list))) == (5LL);(&(__this_module.name)) == (21LL);((signed long long int)(&(__this_module.mkobj))) == (81LL);((signed long long int)(&(__this_module.mkobj.kobj))) == (81LL);((signed long long int)(&(__this_module.mkobj.kobj.entry))) == (89LL);((signed long long int)(&(__this_module.mkobj.kobj.kref))) == (137LL);((signed long long int)(&(__this_module.mkobj.kobj.kref.refcount))) == (137LL);((signed long long int)(&(__this_module.arch))) == (381LL);(&(__this_module.arch.unwind)) == (381LL);((signed long long int)(&(__this_module.source_list))) == (525LL);((signed long long int)(&(__this_module.target_list))) == (541LL);} GOTO ARG189;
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
    MATCH "int ldv_device_create_file_dev_attr_of_sensor_device_attribute(struct device_attribute  const  *attr ) ;" -> GOTO ARG198;
    TRUE -> STOP;

STATE USEFIRST ARG198 :
    MATCH "extern void kfree(void const   * ) ;" -> GOTO ARG199;
    TRUE -> STOP;

STATE USEFIRST ARG199 :
    MATCH "extern void *__kmalloc(size_t  , gfp_t  ) ;" -> GOTO ARG200;
    TRUE -> STOP;

STATE USEFIRST ARG200 :
    MATCH "__inline static void *kmalloc(size_t size , gfp_t flags )" -> GOTO ARG201;
    TRUE -> STOP;

STATE USEFIRST ARG201 :
    MATCH "__inline static void *kzalloc(size_t size , gfp_t flags )" -> GOTO ARG202;
    TRUE -> STOP;

STATE USEFIRST ARG202 :
    MATCH "__inline static long PTR_ERR(void const   *ptr ) ;" -> GOTO ARG203;
    TRUE -> STOP;

STATE USEFIRST ARG203 :
    MATCH "__inline static long IS_ERR(void const   *ptr ) ;" -> GOTO ARG204;
    TRUE -> STOP;

STATE USEFIRST ARG204 :
    MATCH "extern int platform_driver_register(struct platform_driver * ) ;" -> GOTO ARG205;
    TRUE -> STOP;

STATE USEFIRST ARG205 :
    MATCH "extern void platform_driver_unregister(struct platform_driver * ) ;" -> GOTO ARG206;
    TRUE -> STOP;

STATE USEFIRST ARG206 :
    MATCH "__inline static void *platform_get_drvdata(struct platform_device  const  *pdev )" -> GOTO ARG207;
    TRUE -> STOP;

STATE USEFIRST ARG207 :
    MATCH "__inline static void platform_set_drvdata(struct platform_device *pdev , void *data )" -> GOTO ARG208;
    TRUE -> STOP;

STATE USEFIRST ARG208 :
    MATCH "extern struct device *hwmon_device_register(struct device * ) ;" -> GOTO ARG209;
    TRUE -> STOP;

STATE USEFIRST ARG209 :
    MATCH "extern void hwmon_device_unregister(struct device * ) ;" -> GOTO ARG210;
    TRUE -> STOP;

STATE USEFIRST ARG210 :
    MATCH "extern int s3c_adc_read(struct s3c_adc_client * , unsigned int  ) ;" -> GOTO ARG211;
    TRUE -> STOP;

STATE USEFIRST ARG211 :
    MATCH "extern struct s3c_adc_client *s3c_adc_register(struct platform_device * , void (*)(struct s3c_adc_client * ,\n                                                                                   unsigned int  ) ,\n                                               void (*)(struct s3c_adc_client * ,\n                                                        unsigned int  , unsigned int  ,\n                                                        unsigned int * ) , unsigned int  ) ;" -> GOTO ARG212;
    TRUE -> STOP;

STATE USEFIRST ARG212 :
    MATCH "extern void s3c_adc_release(struct s3c_adc_client * ) ;" -> GOTO ARG213;
    TRUE -> STOP;

STATE USEFIRST ARG213 :
    MATCH "static int s3c_hwmon_read_ch(struct device *dev , struct s3c_hwmon *hwmon , int channel )" -> GOTO ARG214;
    TRUE -> STOP;

STATE USEFIRST ARG214 :
    MATCH "__inline static int s3c_hwmon_add_raw(struct device *dev )" -> GOTO ARG215;
    TRUE -> STOP;

STATE USEFIRST ARG215 :
    MATCH "__inline static void s3c_hwmon_remove_raw(struct device *dev )" -> GOTO ARG216;
    TRUE -> STOP;

STATE USEFIRST ARG216 :
    MATCH "static ssize_t s3c_hwmon_ch_show(struct device *dev , struct device_attribute *attr ,\n                                 char *buf )" -> GOTO ARG217;
    TRUE -> STOP;

STATE USEFIRST ARG217 :
    MATCH "static ssize_t s3c_hwmon_label_show(struct device *dev , struct device_attribute *attr ,\n                                    char *buf )" -> GOTO ARG218;
    TRUE -> STOP;

STATE USEFIRST ARG218 :
    MATCH "static int s3c_hwmon_create_attr(struct device *dev , struct s3c_hwmon_chcfg *cfg ,\n                                 struct s3c_hwmon_attr *attrs , int channel )" -> GOTO ARG219;
    TRUE -> STOP;

STATE USEFIRST ARG219 :
    MATCH "static void s3c_hwmon_remove_attr(struct device *dev , struct s3c_hwmon_attr *attrs )" -> GOTO ARG220;
    TRUE -> STOP;

STATE USEFIRST ARG220 :
    MATCH "static int s3c_hwmon_probe(struct platform_device *dev )" -> GOTO ARG221;
    TRUE -> STOP;

STATE USEFIRST ARG221 :
    MATCH "static int s3c_hwmon_remove(struct platform_device *dev )" -> GOTO ARG222;
    TRUE -> STOP;

STATE USEFIRST ARG222 :
    MATCH "static struct platform_driver s3c_hwmon_driver  =    {& s3c_hwmon_probe, & s3c_hwmon_remove, 0, 0, 0, {\"s3c-hwmon\", 0, & __this_module,\n                                                     0, (_Bool)0, 0, 0, 0, 0, 0, 0,\n                                                     0, 0, 0}, 0};" -> ASSUME {((signed long long int)(&s3c_hwmon_driver)) == (625LL);((signed long long int)(&(s3c_hwmon_driver.driver))) == (665LL);} GOTO ARG223;
    TRUE -> STOP;

STATE USEFIRST ARG223 :
    MATCH "static int s3c_hwmon_init(void)" -> GOTO ARG224;
    TRUE -> STOP;

STATE USEFIRST ARG224 :
    MATCH "static void s3c_hwmon_exit(void)" -> GOTO ARG225;
    TRUE -> STOP;

STATE USEFIRST ARG225 :
    MATCH "extern void ldv_check_final_state(void) ;" -> GOTO ARG226;
    TRUE -> STOP;

STATE USEFIRST ARG226 :
    MATCH "extern void ldv_check_return_value(int  ) ;" -> GOTO ARG227;
    TRUE -> STOP;

STATE USEFIRST ARG227 :
    MATCH "extern void ldv_check_return_value_probe(int  ) ;" -> GOTO ARG228;
    TRUE -> STOP;

STATE USEFIRST ARG228 :
    MATCH "void ldv_initialize(void) ;" -> GOTO ARG229;
    TRUE -> STOP;

STATE USEFIRST ARG229 :
    MATCH "extern void ldv_handler_precall(void) ;" -> GOTO ARG230;
    TRUE -> STOP;

STATE USEFIRST ARG230 :
    MATCH "extern int __VERIFIER_nondet_int(void) ;" -> GOTO ARG231;
    TRUE -> STOP;

STATE USEFIRST ARG231 :
    MATCH "int LDV_IN_INTERRUPT  ;" -> GOTO ARG232;
    TRUE -> STOP;

STATE USEFIRST ARG232 :
    MATCH "int main(void)" -> GOTO ARG233;
    TRUE -> STOP;

STATE USEFIRST ARG233 :
    MATCH "long ldv__builtin_expect(long exp , long c ) ;" -> GOTO ARG234;
    TRUE -> STOP;

STATE USEFIRST ARG234 :
    MATCH "__inline static void ldv_error(void)" -> GOTO ARG235;
    TRUE -> STOP;

STATE USEFIRST ARG235 :
    MATCH "void *ldv_err_ptr(long error )" -> GOTO ARG236;
    TRUE -> STOP;

STATE USEFIRST ARG236 :
    MATCH "long ldv_is_err_or_null(void const   *ptr )" -> GOTO ARG237;
    TRUE -> STOP;

STATE USEFIRST ARG237 :
    MATCH "int ldv_count_1  =    0;" -> ASSUME {ldv_count_1 == (0);} GOTO ARG238;
    TRUE -> STOP;

STATE USEFIRST ARG238 :
    MATCH "int ldv_count_2  =    0;" -> ASSUME {ldv_count_2 == (0);} GOTO ARG239;
    TRUE -> STOP;

STATE USEFIRST ARG239 :
    MATCH "void ldv_sysfs(void)" -> GOTO ARG240;
    TRUE -> STOP;

STATE USEFIRST ARG240 :
    MATCH "int ldv_call_dev_attr_of_sensor_device_attribute  =    0;" -> ASSUME {ldv_call_dev_attr_of_sensor_device_attribute == (0);} GOTO ARG241;
    TRUE -> STOP;

STATE USEFIRST ARG241 :
    MATCH "" -> GOTO ARG242;
    TRUE -> STOP;

STATE USEFIRST ARG242 :
    MATCH "struct platform_device *var_group1 ;" -> ASSUME {var_group1 == (0LL);((signed long long int)(&(var_group1->dev))) == (12LL);((signed long long int)(&(var_group1->dev.kobj))) == (28LL);((signed long long int)(&(var_group1->dev.kobj.entry))) == (36LL);((signed long long int)(&(var_group1->dev.kobj.kref))) == (84LL);((signed long long int)(&(var_group1->dev.kobj.kref.refcount))) == (84LL);((signed long long int)(&(var_group1->dev.mutex))) == (116LL);((signed long long int)(&(var_group1->dev.mutex.count))) == (116LL);((signed long long int)(&(var_group1->dev.mutex.wait_lock))) == (120LL);((signed long long int)(&(var_group1->dev.mutex.wait_lock.ldv_3076))) == (120LL);((signed long long int)(&(var_group1->dev.mutex.wait_list))) == (192LL);((signed long long int)(&(var_group1->dev.mutex.dep_map))) == (232LL);(&(var_group1->dev.mutex.dep_map.class_cache)) == (240LL);((signed long long int)(&(var_group1->dev.power))) == (308LL);((signed long long int)(&(var_group1->dev.power.power_state))) == (308LL);((signed long long int)(&(var_group1->dev.power.lock))) == (315LL);((signed long long int)(&(var_group1->dev.power.lock.ldv_3076))) == (315LL);((signed long long int)(&(var_group1->dev.power.entry))) == (387LL);((signed long long int)(&(var_group1->dev.power.completion))) == (403LL);((signed long long int)(&(var_group1->dev.power.completion.wait))) == (407LL);((signed long long int)(&(var_group1->dev.power.completion.wait.lock))) == (407LL);((signed long long int)(&(var_group1->dev.power.completion.wait.lock.ldv_3076))) == (407LL);((signed long long int)(&(var_group1->dev.power.completion.wait.task_list))) == (479LL);((signed long long int)(&(var_group1->dev.power.suspend_timer))) == (507LL);((signed long long int)(&(var_group1->dev.power.suspend_timer.entry))) == (507LL);(&(var_group1->dev.power.suspend_timer.start_comm)) == (571LL);((signed long long int)(&(var_group1->dev.power.suspend_timer.lockdep_map))) == (587LL);(&(var_group1->dev.power.suspend_timer.lockdep_map.class_cache)) == (595LL);((signed long long int)(&(var_group1->dev.power.work))) == (643LL);((signed long long int)(&(var_group1->dev.power.work.data))) == (643LL);((signed long long int)(&(var_group1->dev.power.work.entry))) == (647LL);((signed long long int)(&(var_group1->dev.power.work.lockdep_map))) == (671LL);(&(var_group1->dev.power.work.lockdep_map.class_cache)) == (679LL);((signed long long int)(&(var_group1->dev.power.wait_queue))) == (723LL);((signed long long int)(&(var_group1->dev.power.wait_queue.lock))) == (723LL);((signed long long int)(&(var_group1->dev.power.wait_queue.lock.ldv_3076))) == (723LL);((signed long long int)(&(var_group1->dev.power.wait_queue.task_list))) == (795LL);((signed long long int)(&(var_group1->dev.power.usage_count))) == (811LL);((signed long long int)(&(var_group1->dev.power.child_count))) == (815LL);((signed long long int)(&(var_group1->dev.dma_pools))) == (916LL);((signed long long int)(&(var_group1->dev.archdata))) == (940LL);((signed long long int)(&(var_group1->dev.devres_lock))) == (952LL);((signed long long int)(&(var_group1->dev.devres_lock.ldv_3076))) == (952LL);((signed long long int)(&(var_group1->dev.devres_head))) == (1024LL);((signed long long int)(&(var_group1->dev.knode_class))) == (1040LL);((signed long long int)(&(var_group1->dev.knode_class.n_node))) == (1048LL);((signed long long int)(&(var_group1->dev.knode_class.n_ref))) == (1064LL);((signed long long int)(&(var_group1->dev.knode_class.n_ref.refcount))) == (1064LL);((signed long long int)(&(var_group1->archdata))) == (1128LL);} GOTO ARG243;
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
    MATCH "LDV_IN_INTERRUPT = 1;" -> GOTO ARG250;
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
    MATCH "tmp = platform_driver_register(& s3c_hwmon_driver);" -> ASSUME {tmp == (0);} GOTO ARG259;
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
    MATCH "tmp___1 = __VERIFIER_nondet_int();" -> ASSUME {tmp___1 == (2);} GOTO ARG266;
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
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> ASSUME {tmp___0 == (0);} GOTO ARG274;
    TRUE -> STOP;

STATE USEFIRST ARG274 :
    MATCH "switch (tmp___0)" -> GOTO ARG275;
    TRUE -> STOP;

STATE USEFIRST ARG275 :
    MATCH "[tmp___0 == 0]" -> GOTO ARG276;
    TRUE -> STOP;

STATE USEFIRST ARG276 :
    MATCH "[ldv_s_s3c_hwmon_driver_platform_driver == 0]" -> GOTO ARG286;
    TRUE -> STOP;

STATE USEFIRST ARG286 :
    MATCH "res_s3c_hwmon_probe_10 = s3c_hwmon_probe(var_group1);" -> GOTO ARG287;
    TRUE -> STOP;

STATE USEFIRST ARG287 :
    MATCH "" -> ASSUME {dev == (0LL);((signed long long int)(&(dev->dev))) == (12LL);((signed long long int)(&(dev->dev.kobj))) == (28LL);((signed long long int)(&(dev->dev.kobj.entry))) == (36LL);((signed long long int)(&(dev->dev.kobj.kref))) == (84LL);((signed long long int)(&(dev->dev.kobj.kref.refcount))) == (84LL);((signed long long int)(&(dev->dev.mutex))) == (116LL);((signed long long int)(&(dev->dev.mutex.count))) == (116LL);((signed long long int)(&(dev->dev.mutex.wait_lock))) == (120LL);((signed long long int)(&(dev->dev.mutex.wait_lock.ldv_3076))) == (120LL);((signed long long int)(&(dev->dev.mutex.wait_list))) == (192LL);((signed long long int)(&(dev->dev.mutex.dep_map))) == (232LL);(&(dev->dev.mutex.dep_map.class_cache)) == (240LL);((signed long long int)(&(dev->dev.power))) == (308LL);((signed long long int)(&(dev->dev.power.power_state))) == (308LL);((signed long long int)(&(dev->dev.power.lock))) == (315LL);((signed long long int)(&(dev->dev.power.lock.ldv_3076))) == (315LL);((signed long long int)(&(dev->dev.power.entry))) == (387LL);((signed long long int)(&(dev->dev.power.completion))) == (403LL);((signed long long int)(&(dev->dev.power.completion.wait))) == (407LL);((signed long long int)(&(dev->dev.power.completion.wait.lock))) == (407LL);((signed long long int)(&(dev->dev.power.completion.wait.lock.ldv_3076))) == (407LL);((signed long long int)(&(dev->dev.power.completion.wait.task_list))) == (479LL);((signed long long int)(&(dev->dev.power.suspend_timer))) == (507LL);((signed long long int)(&(dev->dev.power.suspend_timer.entry))) == (507LL);(&(dev->dev.power.suspend_timer.start_comm)) == (571LL);((signed long long int)(&(dev->dev.power.suspend_timer.lockdep_map))) == (587LL);(&(dev->dev.power.suspend_timer.lockdep_map.class_cache)) == (595LL);((signed long long int)(&(dev->dev.power.work))) == (643LL);((signed long long int)(&(dev->dev.power.work.data))) == (643LL);((signed long long int)(&(dev->dev.power.work.entry))) == (647LL);((signed long long int)(&(dev->dev.power.work.lockdep_map))) == (671LL);(&(dev->dev.power.work.lockdep_map.class_cache)) == (679LL);((signed long long int)(&(dev->dev.power.wait_queue))) == (723LL);((signed long long int)(&(dev->dev.power.wait_queue.lock))) == (723LL);((signed long long int)(&(dev->dev.power.wait_queue.lock.ldv_3076))) == (723LL);((signed long long int)(&(dev->dev.power.wait_queue.task_list))) == (795LL);((signed long long int)(&(dev->dev.power.usage_count))) == (811LL);((signed long long int)(&(dev->dev.power.child_count))) == (815LL);((signed long long int)(&(dev->dev.dma_pools))) == (916LL);((signed long long int)(&(dev->dev.archdata))) == (940LL);((signed long long int)(&(dev->dev.devres_lock))) == (952LL);((signed long long int)(&(dev->dev.devres_lock.ldv_3076))) == (952LL);((signed long long int)(&(dev->dev.devres_head))) == (1024LL);((signed long long int)(&(dev->dev.knode_class))) == (1040LL);((signed long long int)(&(dev->dev.knode_class.n_node))) == (1048LL);((signed long long int)(&(dev->dev.knode_class.n_ref))) == (1064LL);((signed long long int)(&(dev->dev.knode_class.n_ref.refcount))) == (1064LL);((signed long long int)(&(dev->archdata))) == (1128LL);} GOTO ARG288;
    TRUE -> STOP;

STATE USEFIRST ARG288 :
    MATCH "struct s3c_hwmon_pdata *pdata ;" -> ASSUME {dev == (0LL);((signed long long int)(&(dev->dev))) == (12LL);((signed long long int)(&(dev->dev.kobj))) == (28LL);((signed long long int)(&(dev->dev.kobj.entry))) == (36LL);((signed long long int)(&(dev->dev.kobj.kref))) == (84LL);((signed long long int)(&(dev->dev.kobj.kref.refcount))) == (84LL);((signed long long int)(&(dev->dev.mutex))) == (116LL);((signed long long int)(&(dev->dev.mutex.count))) == (116LL);((signed long long int)(&(dev->dev.mutex.wait_lock))) == (120LL);((signed long long int)(&(dev->dev.mutex.wait_lock.ldv_3076))) == (120LL);((signed long long int)(&(dev->dev.mutex.wait_list))) == (192LL);((signed long long int)(&(dev->dev.mutex.dep_map))) == (232LL);(&(dev->dev.mutex.dep_map.class_cache)) == (240LL);((signed long long int)(&(dev->dev.power))) == (308LL);((signed long long int)(&(dev->dev.power.power_state))) == (308LL);((signed long long int)(&(dev->dev.power.lock))) == (315LL);((signed long long int)(&(dev->dev.power.lock.ldv_3076))) == (315LL);((signed long long int)(&(dev->dev.power.entry))) == (387LL);((signed long long int)(&(dev->dev.power.completion))) == (403LL);((signed long long int)(&(dev->dev.power.completion.wait))) == (407LL);((signed long long int)(&(dev->dev.power.completion.wait.lock))) == (407LL);((signed long long int)(&(dev->dev.power.completion.wait.lock.ldv_3076))) == (407LL);((signed long long int)(&(dev->dev.power.completion.wait.task_list))) == (479LL);((signed long long int)(&(dev->dev.power.suspend_timer))) == (507LL);((signed long long int)(&(dev->dev.power.suspend_timer.entry))) == (507LL);(&(dev->dev.power.suspend_timer.start_comm)) == (571LL);((signed long long int)(&(dev->dev.power.suspend_timer.lockdep_map))) == (587LL);(&(dev->dev.power.suspend_timer.lockdep_map.class_cache)) == (595LL);((signed long long int)(&(dev->dev.power.work))) == (643LL);((signed long long int)(&(dev->dev.power.work.data))) == (643LL);((signed long long int)(&(dev->dev.power.work.entry))) == (647LL);((signed long long int)(&(dev->dev.power.work.lockdep_map))) == (671LL);(&(dev->dev.power.work.lockdep_map.class_cache)) == (679LL);((signed long long int)(&(dev->dev.power.wait_queue))) == (723LL);((signed long long int)(&(dev->dev.power.wait_queue.lock))) == (723LL);((signed long long int)(&(dev->dev.power.wait_queue.lock.ldv_3076))) == (723LL);((signed long long int)(&(dev->dev.power.wait_queue.task_list))) == (795LL);((signed long long int)(&(dev->dev.power.usage_count))) == (811LL);((signed long long int)(&(dev->dev.power.child_count))) == (815LL);((signed long long int)(&(dev->dev.dma_pools))) == (916LL);((signed long long int)(&(dev->dev.archdata))) == (940LL);((signed long long int)(&(dev->dev.devres_lock))) == (952LL);((signed long long int)(&(dev->dev.devres_lock.ldv_3076))) == (952LL);((signed long long int)(&(dev->dev.devres_head))) == (1024LL);((signed long long int)(&(dev->dev.knode_class))) == (1040LL);((signed long long int)(&(dev->dev.knode_class.n_node))) == (1048LL);((signed long long int)(&(dev->dev.knode_class.n_ref))) == (1064LL);((signed long long int)(&(dev->dev.knode_class.n_ref.refcount))) == (1064LL);((signed long long int)(&(dev->archdata))) == (1128LL);} GOTO ARG289;
    TRUE -> STOP;

STATE USEFIRST ARG289 :
    MATCH "struct s3c_hwmon *hwmon ;" -> GOTO ARG290;
    TRUE -> STOP;

STATE USEFIRST ARG290 :
    MATCH "int ret ;" -> GOTO ARG291;
    TRUE -> STOP;

STATE USEFIRST ARG291 :
    MATCH "int i ;" -> GOTO ARG292;
    TRUE -> STOP;

STATE USEFIRST ARG292 :
    MATCH "void *tmp ;" -> GOTO ARG293;
    TRUE -> STOP;

STATE USEFIRST ARG293 :
    MATCH "struct lock_class_key __key ;" -> GOTO ARG294;
    TRUE -> STOP;

STATE USEFIRST ARG294 :
    MATCH "long tmp___0 ;" -> GOTO ARG295;
    TRUE -> STOP;

STATE USEFIRST ARG295 :
    MATCH "long tmp___1 ;" -> GOTO ARG296;
    TRUE -> STOP;

STATE USEFIRST ARG296 :
    MATCH "long tmp___2 ;" -> GOTO ARG297;
    TRUE -> STOP;

STATE USEFIRST ARG297 :
    MATCH "long tmp___3 ;" -> GOTO ARG298;
    TRUE -> STOP;

STATE USEFIRST ARG298 :
    MATCH "struct s3c_hwmon_chcfg *cfg ;" -> GOTO ARG299;
    TRUE -> STOP;

STATE USEFIRST ARG299 :
    MATCH "pdata = (struct s3c_hwmon_pdata *)dev->dev.platform_data;" -> ASSUME {pdata == (2LL);(&(pdata->in)) == (2LL);} GOTO ARG300;
    TRUE -> STOP;

STATE USEFIRST ARG300 :
    MATCH "ret = 0;" -> ASSUME {ret == (0);} GOTO ARG301;
    TRUE -> STOP;

STATE USEFIRST ARG301 :
    MATCH "[!(((unsigned long)pdata) == ((unsigned long)((struct s3c_hwmon_pdata *)0)))]" -> GOTO ARG303;
    TRUE -> STOP;

STATE USEFIRST ARG303 :
    MATCH "" -> GOTO ARG304;
    TRUE -> STOP;

STATE USEFIRST ARG304 :
    MATCH "tmp = kzalloc(800U, 208U);" -> GOTO ARG305;
    TRUE -> STOP;

STATE USEFIRST ARG305 :
    MATCH "" -> ASSUME {size == (800U);flags == (208U);} GOTO ARG306;
    TRUE -> STOP;

STATE USEFIRST ARG306 :
    MATCH "void *tmp ;" -> ASSUME {size == (800U);flags == (208U);} GOTO ARG307;
    TRUE -> STOP;

STATE USEFIRST ARG307 :
    MATCH "tmp = kmalloc(size, flags | 32768U);" -> GOTO ARG308;
    TRUE -> STOP;

STATE USEFIRST ARG308 :
    MATCH "" -> ASSUME {size == (800U);flags == (32976U);} GOTO ARG309;
    TRUE -> STOP;

STATE USEFIRST ARG309 :
    MATCH "void *tmp___2 ;" -> ASSUME {size == (800U);flags == (32976U);} GOTO ARG310;
    TRUE -> STOP;

STATE USEFIRST ARG310 :
    MATCH "tmp___2 = __kmalloc(size, flags);" -> ASSUME {tmp___2 == (1153484420066180352LL);} GOTO ARG311;
    TRUE -> STOP;

STATE USEFIRST ARG311 :
    MATCH "return (tmp___2);" -> GOTO ARG312;
    TRUE -> STOP;

STATE USEFIRST ARG312 :
    MATCH "" -> GOTO ARG313;
    TRUE -> STOP;

STATE USEFIRST ARG313 :
    MATCH "return (tmp);" -> GOTO ARG314;
    TRUE -> STOP;

STATE USEFIRST ARG314 :
    MATCH "" -> GOTO ARG315;
    TRUE -> STOP;

STATE USEFIRST ARG315 :
    MATCH "hwmon = (struct s3c_hwmon *)tmp;" -> ASSUME {hwmon == (1153484420066180352LL);((signed long long int)(&(hwmon->lock))) == (1153484420066180352LL);((signed long long int)(&(hwmon->lock.count))) == (1153484420066180352LL);((signed long long int)(&(hwmon->lock.wait_lock))) == (1153484420066180356LL);((signed long long int)(&(hwmon->lock.wait_lock.ldv_3076))) == (1153484420066180356LL);((signed long long int)(&(hwmon->lock.wait_list))) == (1153484420066180428LL);((signed long long int)(&(hwmon->lock.dep_map))) == (1153484420066180468LL);(&(hwmon->lock.dep_map.class_cache)) == (1153484420066180476LL);(&(hwmon->attrs)) == (1153484420066180536LL);((signed long long int)(&((hwmon->attrs)[0]))) == (1153484420066180536LL);((signed long long int)(&(((hwmon->attrs)[0]).in))) == (1153484420066180536LL);((signed long long int)(&(((hwmon->attrs)[0]).in.dev_attr))) == (1153484420066180536LL);((signed long long int)(&(((hwmon->attrs)[0]).in.dev_attr.attr))) == (1153484420066180536LL);((signed long long int)(&(((hwmon->attrs)[0]).in.dev_attr.attr.skey))) == (1153484420066180554LL);(&(((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)) == (1153484420066180554LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180554LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180555LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180556LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180557LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180558LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180559LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180560LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180561LL);((signed long long int)(&(((hwmon->attrs)[0]).label))) == (1153484420066180592LL);((signed long long int)(&(((hwmon->attrs)[0]).label.dev_attr))) == (1153484420066180592LL);((signed long long int)(&(((hwmon->attrs)[0]).label.dev_attr.attr))) == (1153484420066180592LL);((signed long long int)(&(((hwmon->attrs)[0]).label.dev_attr.attr.skey))) == (1153484420066180610LL);(&(((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)) == (1153484420066180610LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180610LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180611LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180612LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180613LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180614LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180615LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180616LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180617LL);(&(((hwmon->attrs)[0]).in_name)) == (1153484420066180648LL);(&(((hwmon->attrs)[0]).label_name)) == (1153484420066180660LL);((signed long long int)(&((hwmon->attrs)[1]))) == (1153484420066180672LL);((signed long long int)(&(((hwmon->attrs)[1]).in))) == (1153484420066180672LL);((signed long long int)(&(((hwmon->attrs)[1]).in.dev_attr))) == (1153484420066180672LL);((signed long long int)(&(((hwmon->attrs)[1]).in.dev_attr.attr))) == (1153484420066180672LL);((signed long long int)(&(((hwmon->attrs)[1]).in.dev_attr.attr.skey))) == (1153484420066180690LL);(&(((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)) == (1153484420066180690LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180690LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180691LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180692LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180693LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180694LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180695LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180696LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180697LL);((signed long long int)(&(((hwmon->attrs)[1]).label))) == (1153484420066180728LL);((signed long long int)(&(((hwmon->attrs)[1]).label.dev_attr))) == (1153484420066180728LL);((signed long long int)(&(((hwmon->attrs)[1]).label.dev_attr.attr))) == (1153484420066180728LL);((signed long long int)(&(((hwmon->attrs)[1]).label.dev_attr.attr.skey))) == (1153484420066180746LL);(&(((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)) == (1153484420066180746LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180746LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180747LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180748LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180749LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180750LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180751LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180752LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180753LL);(&(((hwmon->attrs)[1]).in_name)) == (1153484420066180784LL);(&(((hwmon->attrs)[1]).label_name)) == (1153484420066180796LL);((signed long long int)(&((hwmon->attrs)[2]))) == (1153484420066180808LL);((signed long long int)(&(((hwmon->attrs)[2]).in))) == (1153484420066180808LL);((signed long long int)(&(((hwmon->attrs)[2]).in.dev_attr))) == (1153484420066180808LL);((signed long long int)(&(((hwmon->attrs)[2]).in.dev_attr.attr))) == (1153484420066180808LL);((signed long long int)(&(((hwmon->attrs)[2]).in.dev_attr.attr.skey))) == (1153484420066180826LL);(&(((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)) == (1153484420066180826LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180826LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180827LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180828LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180829LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180830LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180831LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180832LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180833LL);((signed long long int)(&(((hwmon->attrs)[2]).label))) == (1153484420066180864LL);((signed long long int)(&(((hwmon->attrs)[2]).label.dev_attr))) == (1153484420066180864LL);((signed long long int)(&(((hwmon->attrs)[2]).label.dev_attr.attr))) == (1153484420066180864LL);((signed long long int)(&(((hwmon->attrs)[2]).label.dev_attr.attr.skey))) == (1153484420066180882LL);(&(((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)) == (1153484420066180882LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180882LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180883LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180884LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180885LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180886LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180887LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180888LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180889LL);(&(((hwmon->attrs)[2]).in_name)) == (1153484420066180920LL);(&(((hwmon->attrs)[2]).label_name)) == (1153484420066180932LL);((signed long long int)(&((hwmon->attrs)[3]))) == (1153484420066180944LL);((signed long long int)(&(((hwmon->attrs)[3]).in))) == (1153484420066180944LL);((signed long long int)(&(((hwmon->attrs)[3]).in.dev_attr))) == (1153484420066180944LL);((signed long long int)(&(((hwmon->attrs)[3]).in.dev_attr.attr))) == (1153484420066180944LL);((signed long long int)(&(((hwmon->attrs)[3]).in.dev_attr.attr.skey))) == (1153484420066180962LL);(&(((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)) == (1153484420066180962LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180962LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180963LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180964LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180965LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180966LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180967LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180968LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180969LL);((signed long long int)(&(((hwmon->attrs)[3]).label))) == (1153484420066181000LL);((signed long long int)(&(((hwmon->attrs)[3]).label.dev_attr))) == (1153484420066181000LL);((signed long long int)(&(((hwmon->attrs)[3]).label.dev_attr.attr))) == (1153484420066181000LL);((signed long long int)(&(((hwmon->attrs)[3]).label.dev_attr.attr.skey))) == (1153484420066181018LL);(&(((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)) == (1153484420066181018LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066181018LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066181019LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066181020LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066181021LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066181022LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066181023LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066181024LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066181025LL);(&(((hwmon->attrs)[3]).in_name)) == (1153484420066181056LL);(&(((hwmon->attrs)[3]).label_name)) == (1153484420066181068LL);((signed long long int)(&((hwmon->attrs)[4]))) == (1153484420066181080LL);((signed long long int)(&(((hwmon->attrs)[4]).in))) == (1153484420066181080LL);((signed long long int)(&(((hwmon->attrs)[4]).in.dev_attr))) == (1153484420066181080LL);((signed long long int)(&(((hwmon->attrs)[4]).in.dev_attr.attr))) == (1153484420066181080LL);((signed long long int)(&(((hwmon->attrs)[4]).in.dev_attr.attr.skey))) == (1153484420066181098LL);(&(((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)) == (1153484420066181098LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066181098LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066181099LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066181100LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066181101LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066181102LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066181103LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066181104LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066181105LL);((signed long long int)(&(((hwmon->attrs)[4]).label))) == (1153484420066181136LL);((signed long long int)(&(((hwmon->attrs)[4]).label.dev_attr))) == (1153484420066181136LL);((signed long long int)(&(((hwmon->attrs)[4]).label.dev_attr.attr))) == (1153484420066181136LL);((signed long long int)(&(((hwmon->attrs)[4]).label.dev_attr.attr.skey))) == (1153484420066181154LL);(&(((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)) == (1153484420066181154LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066181154LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066181155LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066181156LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066181157LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066181158LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066181159LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066181160LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066181161LL);(&(((hwmon->attrs)[4]).in_name)) == (1153484420066181192LL);(&(((hwmon->attrs)[4]).label_name)) == (1153484420066181204LL);((signed long long int)(&((hwmon->attrs)[5]))) == (1153484420066181216LL);((signed long long int)(&(((hwmon->attrs)[5]).in))) == (1153484420066181216LL);((signed long long int)(&(((hwmon->attrs)[5]).in.dev_attr))) == (1153484420066181216LL);((signed long long int)(&(((hwmon->attrs)[5]).in.dev_attr.attr))) == (1153484420066181216LL);((signed long long int)(&(((hwmon->attrs)[5]).in.dev_attr.attr.skey))) == (1153484420066181234LL);(&(((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)) == (1153484420066181234LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066181234LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066181235LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066181236LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066181237LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066181238LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066181239LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066181240LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066181241LL);((signed long long int)(&(((hwmon->attrs)[5]).label))) == (1153484420066181272LL);((signed long long int)(&(((hwmon->attrs)[5]).label.dev_attr))) == (1153484420066181272LL);((signed long long int)(&(((hwmon->attrs)[5]).label.dev_attr.attr))) == (1153484420066181272LL);((signed long long int)(&(((hwmon->attrs)[5]).label.dev_attr.attr.skey))) == (1153484420066181290LL);(&(((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)) == (1153484420066181290LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066181290LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066181291LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066181292LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066181293LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066181294LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066181295LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066181296LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066181297LL);(&(((hwmon->attrs)[5]).in_name)) == (1153484420066181328LL);(&(((hwmon->attrs)[5]).label_name)) == (1153484420066181340LL);((signed long long int)(&((hwmon->attrs)[6]))) == (1153484420066181352LL);((signed long long int)(&(((hwmon->attrs)[6]).in))) == (1153484420066181352LL);((signed long long int)(&(((hwmon->attrs)[6]).in.dev_attr))) == (1153484420066181352LL);((signed long long int)(&(((hwmon->attrs)[6]).in.dev_attr.attr))) == (1153484420066181352LL);((signed long long int)(&(((hwmon->attrs)[6]).in.dev_attr.attr.skey))) == (1153484420066181370LL);(&(((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)) == (1153484420066181370LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066181370LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066181371LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066181372LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066181373LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066181374LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066181375LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066181376LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066181377LL);((signed long long int)(&(((hwmon->attrs)[6]).label))) == (1153484420066181408LL);((signed long long int)(&(((hwmon->attrs)[6]).label.dev_attr))) == (1153484420066181408LL);((signed long long int)(&(((hwmon->attrs)[6]).label.dev_attr.attr))) == (1153484420066181408LL);((signed long long int)(&(((hwmon->attrs)[6]).label.dev_attr.attr.skey))) == (1153484420066181426LL);(&(((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)) == (1153484420066181426LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066181426LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066181427LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066181428LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066181429LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066181430LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066181431LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066181432LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066181433LL);(&(((hwmon->attrs)[6]).in_name)) == (1153484420066181464LL);(&(((hwmon->attrs)[6]).label_name)) == (1153484420066181476LL);((signed long long int)(&((hwmon->attrs)[7]))) == (1153484420066181488LL);((signed long long int)(&(((hwmon->attrs)[7]).in))) == (1153484420066181488LL);((signed long long int)(&(((hwmon->attrs)[7]).in.dev_attr))) == (1153484420066181488LL);((signed long long int)(&(((hwmon->attrs)[7]).in.dev_attr.attr))) == (1153484420066181488LL);((signed long long int)(&(((hwmon->attrs)[7]).in.dev_attr.attr.skey))) == (1153484420066181506LL);(&(((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)) == (1153484420066181506LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066181506LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066181507LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066181508LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066181509LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066181510LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066181511LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066181512LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066181513LL);((signed long long int)(&(((hwmon->attrs)[7]).label))) == (1153484420066181544LL);((signed long long int)(&(((hwmon->attrs)[7]).label.dev_attr))) == (1153484420066181544LL);((signed long long int)(&(((hwmon->attrs)[7]).label.dev_attr.attr))) == (1153484420066181544LL);((signed long long int)(&(((hwmon->attrs)[7]).label.dev_attr.attr.skey))) == (1153484420066181562LL);(&(((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)) == (1153484420066181562LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066181562LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066181563LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066181564LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066181565LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066181566LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066181567LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066181568LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066181569LL);(&(((hwmon->attrs)[7]).in_name)) == (1153484420066181600LL);(&(((hwmon->attrs)[7]).label_name)) == (1153484420066181612LL);} GOTO ARG316;
    TRUE -> STOP;

STATE USEFIRST ARG316 :
    MATCH "[!(((unsigned long)hwmon) == ((unsigned long)((struct s3c_hwmon *)0)))]" -> GOTO ARG318;
    TRUE -> STOP;

STATE USEFIRST ARG318 :
    MATCH "" -> GOTO ARG319;
    TRUE -> STOP;

STATE USEFIRST ARG319 :
    MATCH "platform_set_drvdata(dev, (void *)hwmon);" -> GOTO ARG320;
    TRUE -> STOP;

STATE USEFIRST ARG320 :
    MATCH "" -> GOTO ARG321;
    TRUE -> STOP;

STATE USEFIRST ARG321 :
    MATCH "dev_set_drvdata(& pdev->dev, data);" -> GOTO ARG322;
    TRUE -> STOP;

STATE USEFIRST ARG322 :
    MATCH "return;" -> GOTO ARG323;
    TRUE -> STOP;

STATE USEFIRST ARG323 :
    MATCH "" -> GOTO ARG324;
    TRUE -> STOP;

STATE USEFIRST ARG324 :
    MATCH "__mutex_init(& hwmon->lock, \"&hwmon->lock\", & __key);" -> GOTO ARG325;
    TRUE -> STOP;

STATE USEFIRST ARG325 :
    MATCH "hwmon->client = s3c_adc_register(dev, 0, 0, 0U);" -> ASSUME {(hwmon->client) == (0LL);} GOTO ARG326;
    TRUE -> STOP;

STATE USEFIRST ARG326 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> ASSUME {__CPAchecker_TMP_0 == (0LL);} GOTO ARG327;
    TRUE -> STOP;

STATE USEFIRST ARG327 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> GOTO ARG328;
    TRUE -> STOP;

STATE USEFIRST ARG328 :
    MATCH "" -> ASSUME {ptr == (0LL);} GOTO ARG329;
    TRUE -> STOP;

STATE USEFIRST ARG329 :
    MATCH "long tmp ;" -> ASSUME {ptr == (0LL);} GOTO ARG330;
    TRUE -> STOP;

STATE USEFIRST ARG330 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG331;
    TRUE -> STOP;

STATE USEFIRST ARG331 :
    MATCH "" -> ASSUME {ptr == (0LL);} GOTO ARG332;
    TRUE -> STOP;

STATE USEFIRST ARG332 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> ASSUME {ptr == (0LL);} GOTO ARG333;
    TRUE -> STOP;

STATE USEFIRST ARG333 :
    MATCH "" -> GOTO ARG334;
    TRUE -> STOP;

STATE USEFIRST ARG334 :
    MATCH "return (tmp);" -> GOTO ARG335;
    TRUE -> STOP;

STATE USEFIRST ARG335 :
    MATCH "" -> GOTO ARG336;
    TRUE -> STOP;

STATE USEFIRST ARG336 :
    MATCH "[!(tmp___1 != 0L)]" -> GOTO ARG338;
    TRUE -> STOP;

STATE USEFIRST ARG338 :
    MATCH "" -> GOTO ARG339;
    TRUE -> STOP;

STATE USEFIRST ARG339 :
    MATCH "ret = s3c_hwmon_add_raw(& dev->dev);" -> GOTO ARG340;
    TRUE -> STOP;

STATE USEFIRST ARG340 :
    MATCH "" -> GOTO ARG341;
    TRUE -> STOP;

STATE USEFIRST ARG341 :
    MATCH "return (0);" -> GOTO ARG342;
    TRUE -> STOP;

STATE USEFIRST ARG342 :
    MATCH "" -> GOTO ARG343;
    TRUE -> STOP;

STATE USEFIRST ARG343 :
    MATCH "[!(ret != 0)]" -> GOTO ARG344;
    TRUE -> STOP;

STATE USEFIRST ARG344 :
    MATCH "" -> GOTO ARG345;
    TRUE -> STOP;

STATE USEFIRST ARG345 :
    MATCH "hwmon->hwmon_dev = hwmon_device_register(& dev->dev);" -> ASSUME {(hwmon->hwmon_dev) == (0LL);((signed long long int)(&(hwmon->hwmon_dev->kobj))) == (16LL);((signed long long int)(&(hwmon->hwmon_dev->kobj.entry))) == (24LL);((signed long long int)(&(hwmon->hwmon_dev->kobj.kref))) == (72LL);((signed long long int)(&(hwmon->hwmon_dev->kobj.kref.refcount))) == (72LL);((signed long long int)(&(hwmon->hwmon_dev->mutex))) == (104LL);((signed long long int)(&(hwmon->hwmon_dev->mutex.count))) == (104LL);((signed long long int)(&(hwmon->hwmon_dev->mutex.wait_lock))) == (108LL);((signed long long int)(&(hwmon->hwmon_dev->mutex.wait_lock.ldv_3076))) == (108LL);((signed long long int)(&(hwmon->hwmon_dev->mutex.wait_list))) == (180LL);((signed long long int)(&(hwmon->hwmon_dev->mutex.dep_map))) == (220LL);(&(hwmon->hwmon_dev->mutex.dep_map.class_cache)) == (228LL);((signed long long int)(&(hwmon->hwmon_dev->power))) == (296LL);((signed long long int)(&(hwmon->hwmon_dev->power.power_state))) == (296LL);((signed long long int)(&(hwmon->hwmon_dev->power.lock))) == (303LL);((signed long long int)(&(hwmon->hwmon_dev->power.lock.ldv_3076))) == (303LL);((signed long long int)(&(hwmon->hwmon_dev->power.entry))) == (375LL);((signed long long int)(&(hwmon->hwmon_dev->power.completion))) == (391LL);((signed long long int)(&(hwmon->hwmon_dev->power.completion.wait))) == (395LL);((signed long long int)(&(hwmon->hwmon_dev->power.completion.wait.lock))) == (395LL);((signed long long int)(&(hwmon->hwmon_dev->power.completion.wait.lock.ldv_3076))) == (395LL);((signed long long int)(&(hwmon->hwmon_dev->power.completion.wait.task_list))) == (467LL);((signed long long int)(&(hwmon->hwmon_dev->power.suspend_timer))) == (495LL);((signed long long int)(&(hwmon->hwmon_dev->power.suspend_timer.entry))) == (495LL);(&(hwmon->hwmon_dev->power.suspend_timer.start_comm)) == (559LL);((signed long long int)(&(hwmon->hwmon_dev->power.suspend_timer.lockdep_map))) == (575LL);(&(hwmon->hwmon_dev->power.suspend_timer.lockdep_map.class_cache)) == (583LL);((signed long long int)(&(hwmon->hwmon_dev->power.work))) == (631LL);((signed long long int)(&(hwmon->hwmon_dev->power.work.data))) == (631LL);((signed long long int)(&(hwmon->hwmon_dev->power.work.entry))) == (635LL);((signed long long int)(&(hwmon->hwmon_dev->power.work.lockdep_map))) == (659LL);(&(hwmon->hwmon_dev->power.work.lockdep_map.class_cache)) == (667LL);((signed long long int)(&(hwmon->hwmon_dev->power.wait_queue))) == (711LL);((signed long long int)(&(hwmon->hwmon_dev->power.wait_queue.lock))) == (711LL);((signed long long int)(&(hwmon->hwmon_dev->power.wait_queue.lock.ldv_3076))) == (711LL);((signed long long int)(&(hwmon->hwmon_dev->power.wait_queue.task_list))) == (783LL);((signed long long int)(&(hwmon->hwmon_dev->power.usage_count))) == (799LL);((signed long long int)(&(hwmon->hwmon_dev->power.child_count))) == (803LL);((signed long long int)(&(hwmon->hwmon_dev->dma_pools))) == (904LL);((signed long long int)(&(hwmon->hwmon_dev->archdata))) == (928LL);((signed long long int)(&(hwmon->hwmon_dev->devres_lock))) == (940LL);((signed long long int)(&(hwmon->hwmon_dev->devres_lock.ldv_3076))) == (940LL);((signed long long int)(&(hwmon->hwmon_dev->devres_head))) == (1012LL);((signed long long int)(&(hwmon->hwmon_dev->knode_class))) == (1028LL);((signed long long int)(&(hwmon->hwmon_dev->knode_class.n_node))) == (1036LL);((signed long long int)(&(hwmon->hwmon_dev->knode_class.n_ref))) == (1052LL);((signed long long int)(&(hwmon->hwmon_dev->knode_class.n_ref.refcount))) == (1052LL);} GOTO ARG346;
    TRUE -> STOP;

STATE USEFIRST ARG346 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> ASSUME {__CPAchecker_TMP_2 == (0LL);} GOTO ARG347;
    TRUE -> STOP;

STATE USEFIRST ARG347 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG348;
    TRUE -> STOP;

STATE USEFIRST ARG348 :
    MATCH "" -> ASSUME {ptr == (0LL);} GOTO ARG349;
    TRUE -> STOP;

STATE USEFIRST ARG349 :
    MATCH "long tmp ;" -> ASSUME {tmp == (0L);ptr == (0LL);} GOTO ARG350;
    TRUE -> STOP;

STATE USEFIRST ARG350 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG351;
    TRUE -> STOP;

STATE USEFIRST ARG351 :
    MATCH "" -> ASSUME {ptr == (0LL);} GOTO ARG352;
    TRUE -> STOP;

STATE USEFIRST ARG352 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> ASSUME {ptr == (0LL);} GOTO ARG353;
    TRUE -> STOP;

STATE USEFIRST ARG353 :
    MATCH "" -> GOTO ARG354;
    TRUE -> STOP;

STATE USEFIRST ARG354 :
    MATCH "return (tmp);" -> GOTO ARG355;
    TRUE -> STOP;

STATE USEFIRST ARG355 :
    MATCH "" -> GOTO ARG356;
    TRUE -> STOP;

STATE USEFIRST ARG356 :
    MATCH "[!(tmp___3 != 0L)]" -> GOTO ARG358;
    TRUE -> STOP;

STATE USEFIRST ARG358 :
    MATCH "" -> GOTO ARG359;
    TRUE -> STOP;

STATE USEFIRST ARG359 :
    MATCH "i = 0;" -> ASSUME {i == (0);} GOTO ARG360;
    TRUE -> STOP;

STATE USEFIRST ARG360 :
    MATCH "Goto: ldv_9894" -> GOTO ARG361;
    TRUE -> STOP;

STATE USEFIRST ARG361 :
    MATCH "[((unsigned int)i) <= 7U]" -> GOTO ARG362;
    TRUE -> STOP;

STATE USEFIRST ARG362 :
    MATCH "goto ldv_9893;" -> GOTO ARG363;
    TRUE -> STOP;

STATE USEFIRST ARG363 :
    MATCH "ldv_9893: \n  cfg = pdata->in[i];" -> GOTO ARG364;
    TRUE -> STOP;

STATE USEFIRST ARG364 :
    MATCH "cfg = pdata->in[i];" -> ASSUME {cfg == (2LL);} GOTO ARG365;
    TRUE -> STOP;

STATE USEFIRST ARG365 :
    MATCH "[!(((unsigned long)cfg) == ((unsigned long)((struct s3c_hwmon_chcfg *)0)))]" -> GOTO ARG367;
    TRUE -> STOP;

STATE USEFIRST ARG367 :
    MATCH "" -> GOTO ARG368;
    TRUE -> STOP;

STATE USEFIRST ARG368 :
    MATCH "[(cfg->mult) > 65535U]" -> GOTO ARG369;
    TRUE -> STOP;

STATE USEFIRST ARG369 :
    MATCH "dev_warn((struct device  const  *)(& dev->dev), \"channel %d multiplier too large\\n\",\n             i);" -> GOTO ARG372;
    TRUE -> STOP;

STATE USEFIRST ARG372 :
    MATCH "" -> GOTO ARG374;
    TRUE -> STOP;

STATE USEFIRST ARG374 :
    MATCH "[!((cfg->div) == 0U)]" -> GOTO ARG376;
    TRUE -> STOP;

STATE USEFIRST ARG376 :
    MATCH "" -> GOTO ARG377;
    TRUE -> STOP;

STATE USEFIRST ARG377 :
    MATCH "ret = s3c_hwmon_create_attr(& dev->dev, pdata->in[i], (struct s3c_hwmon_attr *)(& hwmon->attrs) + (unsigned int )i,\n                              i);" -> GOTO ARG378;
    TRUE -> STOP;

STATE USEFIRST ARG378 :
    MATCH "" -> ASSUME {dev == (12LL);((signed long long int)(&(dev->kobj))) == (28LL);((signed long long int)(&(dev->kobj.entry))) == (36LL);((signed long long int)(&(dev->kobj.kref))) == (84LL);((signed long long int)(&(dev->kobj.kref.refcount))) == (84LL);((signed long long int)(&(dev->mutex))) == (116LL);((signed long long int)(&(dev->mutex.count))) == (116LL);((signed long long int)(&(dev->mutex.wait_lock))) == (120LL);((signed long long int)(&(dev->mutex.wait_lock.ldv_3076))) == (120LL);((signed long long int)(&(dev->mutex.wait_list))) == (192LL);((signed long long int)(&(dev->mutex.dep_map))) == (232LL);(&(dev->mutex.dep_map.class_cache)) == (240LL);(dev->platform_data) == (2LL);((signed long long int)(&(dev->power))) == (308LL);((signed long long int)(&(dev->power.power_state))) == (308LL);((signed long long int)(&(dev->power.lock))) == (315LL);((signed long long int)(&(dev->power.lock.ldv_3076))) == (315LL);((signed long long int)(&(dev->power.entry))) == (387LL);((signed long long int)(&(dev->power.completion))) == (403LL);((signed long long int)(&(dev->power.completion.wait))) == (407LL);((signed long long int)(&(dev->power.completion.wait.lock))) == (407LL);((signed long long int)(&(dev->power.completion.wait.lock.ldv_3076))) == (407LL);((signed long long int)(&(dev->power.completion.wait.task_list))) == (479LL);((signed long long int)(&(dev->power.suspend_timer))) == (507LL);((signed long long int)(&(dev->power.suspend_timer.entry))) == (507LL);(&(dev->power.suspend_timer.start_comm)) == (571LL);((signed long long int)(&(dev->power.suspend_timer.lockdep_map))) == (587LL);(&(dev->power.suspend_timer.lockdep_map.class_cache)) == (595LL);((signed long long int)(&(dev->power.work))) == (643LL);((signed long long int)(&(dev->power.work.data))) == (643LL);((signed long long int)(&(dev->power.work.entry))) == (647LL);((signed long long int)(&(dev->power.work.lockdep_map))) == (671LL);(&(dev->power.work.lockdep_map.class_cache)) == (679LL);((signed long long int)(&(dev->power.wait_queue))) == (723LL);((signed long long int)(&(dev->power.wait_queue.lock))) == (723LL);((signed long long int)(&(dev->power.wait_queue.lock.ldv_3076))) == (723LL);((signed long long int)(&(dev->power.wait_queue.task_list))) == (795LL);((signed long long int)(&(dev->power.usage_count))) == (811LL);((signed long long int)(&(dev->power.child_count))) == (815LL);((signed long long int)(&(dev->dma_pools))) == (916LL);((signed long long int)(&(dev->archdata))) == (940LL);((signed long long int)(&(dev->devres_lock))) == (952LL);((signed long long int)(&(dev->devres_lock.ldv_3076))) == (952LL);((signed long long int)(&(dev->devres_head))) == (1024LL);((signed long long int)(&(dev->knode_class))) == (1040LL);((signed long long int)(&(dev->knode_class.n_node))) == (1048LL);((signed long long int)(&(dev->knode_class.n_ref))) == (1064LL);((signed long long int)(&(dev->knode_class.n_ref.refcount))) == (1064LL);cfg == (2LL);(cfg->mult) == (131072U);(cfg->div) == (2U);attrs == (1153484420066180536LL);((signed long long int)(&(attrs->in))) == (1153484420066180536LL);((signed long long int)(&(attrs->in.dev_attr))) == (1153484420066180536LL);((signed long long int)(&(attrs->in.dev_attr.attr))) == (1153484420066180536LL);((signed long long int)(&(attrs->in.dev_attr.attr.skey))) == (1153484420066180554LL);(&(attrs->in.dev_attr.attr.skey.subkeys)) == (1153484420066180554LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180554LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180555LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180556LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180557LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180558LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180559LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180560LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180561LL);((signed long long int)(&(attrs->label))) == (1153484420066180592LL);((signed long long int)(&(attrs->label.dev_attr))) == (1153484420066180592LL);((signed long long int)(&(attrs->label.dev_attr.attr))) == (1153484420066180592LL);((signed long long int)(&(attrs->label.dev_attr.attr.skey))) == (1153484420066180610LL);(&(attrs->label.dev_attr.attr.skey.subkeys)) == (1153484420066180610LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180610LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180611LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180612LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180613LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180614LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180615LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180616LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180617LL);(&(attrs->in_name)) == (1153484420066180648LL);(&(attrs->label_name)) == (1153484420066180660LL);channel == (0);} GOTO ARG379;
    TRUE -> STOP;

STATE USEFIRST ARG379 :
    MATCH "struct sensor_device_attribute *attr ;" -> ASSUME {dev == (12LL);((signed long long int)(&(dev->kobj))) == (28LL);((signed long long int)(&(dev->kobj.entry))) == (36LL);((signed long long int)(&(dev->kobj.kref))) == (84LL);((signed long long int)(&(dev->kobj.kref.refcount))) == (84LL);((signed long long int)(&(dev->mutex))) == (116LL);((signed long long int)(&(dev->mutex.count))) == (116LL);((signed long long int)(&(dev->mutex.wait_lock))) == (120LL);((signed long long int)(&(dev->mutex.wait_lock.ldv_3076))) == (120LL);((signed long long int)(&(dev->mutex.wait_list))) == (192LL);((signed long long int)(&(dev->mutex.dep_map))) == (232LL);(&(dev->mutex.dep_map.class_cache)) == (240LL);(dev->platform_data) == (2LL);((signed long long int)(&(dev->power))) == (308LL);((signed long long int)(&(dev->power.power_state))) == (308LL);((signed long long int)(&(dev->power.lock))) == (315LL);((signed long long int)(&(dev->power.lock.ldv_3076))) == (315LL);((signed long long int)(&(dev->power.entry))) == (387LL);((signed long long int)(&(dev->power.completion))) == (403LL);((signed long long int)(&(dev->power.completion.wait))) == (407LL);((signed long long int)(&(dev->power.completion.wait.lock))) == (407LL);((signed long long int)(&(dev->power.completion.wait.lock.ldv_3076))) == (407LL);((signed long long int)(&(dev->power.completion.wait.task_list))) == (479LL);((signed long long int)(&(dev->power.suspend_timer))) == (507LL);((signed long long int)(&(dev->power.suspend_timer.entry))) == (507LL);(&(dev->power.suspend_timer.start_comm)) == (571LL);((signed long long int)(&(dev->power.suspend_timer.lockdep_map))) == (587LL);(&(dev->power.suspend_timer.lockdep_map.class_cache)) == (595LL);((signed long long int)(&(dev->power.work))) == (643LL);((signed long long int)(&(dev->power.work.data))) == (643LL);((signed long long int)(&(dev->power.work.entry))) == (647LL);((signed long long int)(&(dev->power.work.lockdep_map))) == (671LL);(&(dev->power.work.lockdep_map.class_cache)) == (679LL);((signed long long int)(&(dev->power.wait_queue))) == (723LL);((signed long long int)(&(dev->power.wait_queue.lock))) == (723LL);((signed long long int)(&(dev->power.wait_queue.lock.ldv_3076))) == (723LL);((signed long long int)(&(dev->power.wait_queue.task_list))) == (795LL);((signed long long int)(&(dev->power.usage_count))) == (811LL);((signed long long int)(&(dev->power.child_count))) == (815LL);((signed long long int)(&(dev->dma_pools))) == (916LL);((signed long long int)(&(dev->archdata))) == (940LL);((signed long long int)(&(dev->devres_lock))) == (952LL);((signed long long int)(&(dev->devres_lock.ldv_3076))) == (952LL);((signed long long int)(&(dev->devres_head))) == (1024LL);((signed long long int)(&(dev->knode_class))) == (1040LL);((signed long long int)(&(dev->knode_class.n_node))) == (1048LL);((signed long long int)(&(dev->knode_class.n_ref))) == (1064LL);((signed long long int)(&(dev->knode_class.n_ref.refcount))) == (1064LL);cfg == (2LL);(cfg->mult) == (131072U);(cfg->div) == (2U);attrs == (1153484420066180536LL);((signed long long int)(&(attrs->in))) == (1153484420066180536LL);((signed long long int)(&(attrs->in.dev_attr))) == (1153484420066180536LL);((signed long long int)(&(attrs->in.dev_attr.attr))) == (1153484420066180536LL);((signed long long int)(&(attrs->in.dev_attr.attr.skey))) == (1153484420066180554LL);(&(attrs->in.dev_attr.attr.skey.subkeys)) == (1153484420066180554LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180554LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180555LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180556LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180557LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180558LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180559LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180560LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180561LL);((signed long long int)(&(attrs->label))) == (1153484420066180592LL);((signed long long int)(&(attrs->label.dev_attr))) == (1153484420066180592LL);((signed long long int)(&(attrs->label.dev_attr.attr))) == (1153484420066180592LL);((signed long long int)(&(attrs->label.dev_attr.attr.skey))) == (1153484420066180610LL);(&(attrs->label.dev_attr.attr.skey.subkeys)) == (1153484420066180610LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180610LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180611LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180612LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180613LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180614LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180615LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180616LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180617LL);(&(attrs->in_name)) == (1153484420066180648LL);(&(attrs->label_name)) == (1153484420066180660LL);channel == (0);} GOTO ARG380;
    TRUE -> STOP;

STATE USEFIRST ARG380 :
    MATCH "int ret ;" -> GOTO ARG381;
    TRUE -> STOP;

STATE USEFIRST ARG381 :
    MATCH "snprintf((char *)(& attrs->in_name), 12U, \"in%d_input\", channel);" -> GOTO ARG382;
    TRUE -> STOP;

STATE USEFIRST ARG382 :
    MATCH "attr = & attrs->in;" -> ASSUME {attr == (1153484420066180536LL);((signed long long int)(&(attr->dev_attr))) == (1153484420066180536LL);((signed long long int)(&(attr->dev_attr.attr))) == (1153484420066180536LL);((signed long long int)(&(attr->dev_attr.attr.skey))) == (1153484420066180554LL);(&(attr->dev_attr.attr.skey.subkeys)) == (1153484420066180554LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[0]))) == (1153484420066180554LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[1]))) == (1153484420066180555LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[2]))) == (1153484420066180556LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[3]))) == (1153484420066180557LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[4]))) == (1153484420066180558LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[5]))) == (1153484420066180559LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[6]))) == (1153484420066180560LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[7]))) == (1153484420066180561LL);} GOTO ARG383;
    TRUE -> STOP;

STATE USEFIRST ARG383 :
    MATCH "attr->index = channel;" -> ASSUME {(attr->index) == (0);} GOTO ARG384;
    TRUE -> STOP;

STATE USEFIRST ARG384 :
    MATCH "attr->dev_attr.attr.name = (char const   *)(& attrs->in_name);" -> GOTO ARG385;
    TRUE -> STOP;

STATE USEFIRST ARG385 :
    MATCH "attr->dev_attr.attr.mode = 292U;" -> GOTO ARG386;
    TRUE -> STOP;

STATE USEFIRST ARG386 :
    MATCH "attr->dev_attr.show = & s3c_hwmon_ch_show;" -> GOTO ARG387;
    TRUE -> STOP;

STATE USEFIRST ARG387 :
    MATCH "ret = ldv_device_create_file_5(dev, (struct device_attribute  const  *)(& attr->dev_attr));" -> GOTO ARG388;
    TRUE -> STOP;

STATE USEFIRST ARG388 :
    MATCH "" -> ASSUME {ldv_func_arg2 == (1153484420066180536LL);((signed long long int)(&(ldv_func_arg2->attr))) == (1153484420066180536LL);((signed long long int)(&(ldv_func_arg2->attr.skey))) == (1153484420066180554LL);(&(ldv_func_arg2->attr.skey.subkeys)) == (1153484420066180554LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[0]))) == (1153484420066180554LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[1]))) == (1153484420066180555LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[2]))) == (1153484420066180556LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[3]))) == (1153484420066180557LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[4]))) == (1153484420066180558LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[5]))) == (1153484420066180559LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[6]))) == (1153484420066180560LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[7]))) == (1153484420066180561LL);} GOTO ARG389;
    TRUE -> STOP;

STATE USEFIRST ARG389 :
    MATCH "int tmp ;" -> ASSUME {ldv_func_arg2 == (1153484420066180536LL);((signed long long int)(&(ldv_func_arg2->attr))) == (1153484420066180536LL);((signed long long int)(&(ldv_func_arg2->attr.skey))) == (1153484420066180554LL);(&(ldv_func_arg2->attr.skey.subkeys)) == (1153484420066180554LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[0]))) == (1153484420066180554LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[1]))) == (1153484420066180555LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[2]))) == (1153484420066180556LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[3]))) == (1153484420066180557LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[4]))) == (1153484420066180558LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[5]))) == (1153484420066180559LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[6]))) == (1153484420066180560LL);((signed long long int)(&((ldv_func_arg2->attr.skey.subkeys)[7]))) == (1153484420066180561LL);} GOTO ARG390;
    TRUE -> STOP;

STATE USEFIRST ARG390 :
    MATCH "tmp = ldv_device_create_file_dev_attr_of_sensor_device_attribute(ldv_func_arg2);" -> GOTO ARG391;
    TRUE -> STOP;

STATE USEFIRST ARG391 :
    MATCH "" -> GOTO ARG392;
    TRUE -> STOP;

STATE USEFIRST ARG392 :
    MATCH "[ldv_call_dev_attr_of_sensor_device_attribute == 0]" -> GOTO ARG393;
    TRUE -> STOP;

STATE USEFIRST ARG393 :
    MATCH "ldv_count_2 = ldv_count_2 + 1;" -> ASSUME {ldv_count_2 == (1);} GOTO ARG394;
    TRUE -> STOP;

STATE USEFIRST ARG394 :
    MATCH "ldv_call_dev_attr_of_sensor_device_attribute = 1;" -> ASSUME {ldv_call_dev_attr_of_sensor_device_attribute == (1);} GOTO ARG395;
    TRUE -> STOP;

STATE USEFIRST ARG395 :
    MATCH "[!(ldv_count_1 >= ldv_count_2)]" -> GOTO ARG396;
    TRUE -> STOP;

STATE USEFIRST ARG396 :
    MATCH "ldv_error();" -> GOTO ARG397;
    TRUE -> STOP;

STATE USEFIRST ARG397 :
    MATCH "" -> GOTO ARG398;
    TRUE -> STOP;

STATE USEFIRST ARG398 :
    MATCH "ERROR: __VERIFIER_error();" -> GOTO ARG399;
    TRUE -> STOP;

STATE USEFIRST ARG399 :
    MATCH "__VERIFIER_error();" -> ERROR;
    TRUE -> STOP;

STATE USEFIRST ARG401 :
    TRUE -> STOP;

END AUTOMATON
