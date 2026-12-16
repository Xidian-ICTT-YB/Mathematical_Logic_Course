CONTROL AUTOMATON ErrorPath10

INITIAL STATE ARG0;

STATE USEFIRST ARG0 :
    MATCH "" -> GOTO ARG359;
    TRUE -> STOP;

STATE USEFIRST ARG359 :
    MATCH "extern void __VERIFIER_error() __attribute__ ((__noreturn__));" -> GOTO ARG360_1_1;
STATE USEFIRST ARG360_0_1 :
    MATCH "extern void __VERIFIER_error() __attribute__ ((__noreturn__));" -> GOTO ARG360_1_1;
STATE USEFIRST ARG360_1_1 :
    MATCH "typedef unsigned char __u8;" -> GOTO ARG360_2_1;
STATE USEFIRST ARG360_2_1 :
    MATCH "typedef unsigned short __u16;" -> GOTO ARG360_3_1;
STATE USEFIRST ARG360_3_1 :
    MATCH "typedef unsigned int __u32;" -> GOTO ARG360_4_1;
STATE USEFIRST ARG360_4_1 :
    MATCH "typedef unsigned long long __u64;" -> GOTO ARG360_5_1;
STATE USEFIRST ARG360_5_1 :
    MATCH "typedef unsigned char u8;" -> GOTO ARG360_6_1;
STATE USEFIRST ARG360_6_1 :
    MATCH "typedef unsigned short u16;" -> GOTO ARG360_7_1;
STATE USEFIRST ARG360_7_1 :
    MATCH "typedef unsigned int u32;" -> GOTO ARG360_8_1;
STATE USEFIRST ARG360_8_1 :
    MATCH "typedef long long s64;" -> GOTO ARG360_9_1;
STATE USEFIRST ARG360_9_1 :
    MATCH "typedef unsigned long long u64;" -> GOTO ARG360_10_1;
STATE USEFIRST ARG360_10_1 :
    MATCH "typedef unsigned short __kernel_mode_t;" -> GOTO ARG360_11_1;
STATE USEFIRST ARG360_11_1 :
    MATCH "typedef unsigned int __kernel_size_t;" -> GOTO ARG360_12_1;
STATE USEFIRST ARG360_12_1 :
    MATCH "typedef int __kernel_ssize_t;" -> GOTO ARG360_13_1;
STATE USEFIRST ARG360_13_1 :
    MATCH "typedef long __kernel_time_t;" -> GOTO ARG360_14_1;
STATE USEFIRST ARG360_14_1 :
    MATCH "typedef int __kernel_clockid_t;" -> GOTO ARG360_15_1;
STATE USEFIRST ARG360_15_1 :
    MATCH "typedef long long __kernel_loff_t;" -> GOTO ARG360_16_1;
STATE USEFIRST ARG360_16_1 :
    MATCH "typedef __u32 __kernel_dev_t;" -> GOTO ARG360_17_1;
STATE USEFIRST ARG360_17_1 :
    MATCH "typedef __kernel_dev_t dev_t;" -> GOTO ARG360_18_1;
STATE USEFIRST ARG360_18_1 :
    MATCH "typedef __kernel_mode_t mode_t;" -> GOTO ARG360_19_1;
STATE USEFIRST ARG360_19_1 :
    MATCH "typedef __kernel_clockid_t clockid_t;" -> GOTO ARG360_20_1;
STATE USEFIRST ARG360_20_1 :
    MATCH "typedef _Bool bool;" -> GOTO ARG360_21_1;
STATE USEFIRST ARG360_21_1 :
    MATCH "typedef __kernel_loff_t loff_t;" -> GOTO ARG360_22_1;
STATE USEFIRST ARG360_22_1 :
    MATCH "typedef __kernel_size_t size_t;" -> GOTO ARG360_23_1;
STATE USEFIRST ARG360_23_1 :
    MATCH "typedef __kernel_ssize_t ssize_t;" -> GOTO ARG360_24_1;
STATE USEFIRST ARG360_24_1 :
    MATCH "typedef unsigned int gfp_t;" -> GOTO ARG360_25_1;
STATE USEFIRST ARG360_25_1 :
    MATCH "typedef u32 phys_addr_t;" -> GOTO ARG360_26_1;
STATE USEFIRST ARG360_26_1 :
    MATCH "typedef phys_addr_t resource_size_t;" -> GOTO ARG360_27_1;
STATE USEFIRST ARG360_27_1 :
    MATCH "struct __anonstruct_atomic_t_6 {\n   int counter ;\n};" -> GOTO ARG360_28_1;
STATE USEFIRST ARG360_28_1 :
    MATCH "typedef struct __anonstruct_atomic_t_6 atomic_t;" -> GOTO ARG360_29_1;
STATE USEFIRST ARG360_29_1 :
    MATCH "struct list_head {\n   struct list_head *next ;\n   struct list_head *prev ;\n};" -> GOTO ARG360_30_1;
STATE USEFIRST ARG360_30_1 :
    MATCH "struct thread_info;" -> GOTO ARG360_31_1;
STATE USEFIRST ARG360_31_1 :
    MATCH "struct task_struct;" -> GOTO ARG360_32_1;
STATE USEFIRST ARG360_32_1 :
    MATCH "struct module;" -> GOTO ARG360_33_1;
STATE USEFIRST ARG360_33_1 :
    MATCH "struct completion;" -> GOTO ARG360_34_1;
STATE USEFIRST ARG360_34_1 :
    MATCH "struct resource {\n   resource_size_t start ;\n   resource_size_t end ;\n   char const   *name ;\n   unsigned long flags ;\n   struct resource *parent ;\n   struct resource *sibling ;\n   struct resource *child ;\n};" -> GOTO ARG360_35_1;
STATE USEFIRST ARG360_35_1 :
    MATCH "struct device;" -> GOTO ARG360_36_1;
STATE USEFIRST ARG360_36_1 :
    MATCH "struct lockdep_map;" -> GOTO ARG360_37_1;
STATE USEFIRST ARG360_37_1 :
    MATCH "typedef atomic_t atomic_long_t;" -> GOTO ARG360_38_1;
STATE USEFIRST ARG360_38_1 :
    MATCH "struct stack_trace {\n   unsigned int nr_entries ;\n   unsigned int max_entries ;\n   unsigned long *entries ;\n   int skip ;\n};" -> GOTO ARG360_39_1;
STATE USEFIRST ARG360_39_1 :
    MATCH "struct lockdep_subclass_key {\n   char __one_byte ;\n};" -> GOTO ARG360_40_1;
STATE USEFIRST ARG360_40_1 :
    MATCH "struct lock_class_key {\n   struct lockdep_subclass_key subkeys[8U] ;\n};" -> GOTO ARG360_41_1;
STATE USEFIRST ARG360_41_1 :
    MATCH "struct lock_class {\n   struct list_head hash_entry ;\n   struct list_head lock_entry ;\n   struct lockdep_subclass_key *key ;\n   unsigned int subclass ;\n   unsigned int dep_gen_id ;\n   unsigned long usage_mask ;\n   struct stack_trace usage_traces[13U] ;\n   struct list_head locks_after ;\n   struct list_head locks_before ;\n   unsigned int version ;\n   unsigned long ops ;\n   char const   *name ;\n   int name_version ;\n   unsigned long contention_point[4U] ;\n   unsigned long contending_point[4U] ;\n};" -> GOTO ARG360_42_1;
STATE USEFIRST ARG360_42_1 :
    MATCH "struct lockdep_map {\n   struct lock_class_key *key ;\n   struct lock_class *class_cache[2U] ;\n   char const   *name ;\n   int cpu ;\n   unsigned long ip ;\n};" -> GOTO ARG360_43_1;
STATE USEFIRST ARG360_43_1 :
    MATCH "struct sock;" -> GOTO ARG360_44_1;
STATE USEFIRST ARG360_44_1 :
    MATCH "struct kobject;" -> GOTO ARG360_45_1;
STATE USEFIRST ARG360_45_1 :
    MATCH "enum kobj_ns_type {\n    KOBJ_NS_TYPE_NONE = 0,\n    KOBJ_NS_TYPE_NET = 1,\n    KOBJ_NS_TYPES = 2\n} ;" -> GOTO ARG360_46_1;
STATE USEFIRST ARG360_46_1 :
    MATCH "struct kobj_ns_type_operations {\n   enum kobj_ns_type type ;\n   void const   *(*current_ns)(void) ;\n   void const   *(*netlink_ns)(struct sock * ) ;\n   void const   *(*initial_ns)(void) ;\n};" -> GOTO ARG360_47_1;
STATE USEFIRST ARG360_47_1 :
    MATCH "struct attribute {\n   char const   *name ;\n   mode_t mode ;\n   struct lock_class_key *key ;\n   struct lock_class_key skey ;\n};" -> GOTO ARG360_48_1;
STATE USEFIRST ARG360_48_1 :
    MATCH "struct attribute_group {\n   char const   *name ;\n   mode_t (*is_visible)(struct kobject * , struct attribute * , int  ) ;\n   struct attribute **attrs ;\n};" -> GOTO ARG360_49_1;
STATE USEFIRST ARG360_49_1 :
    MATCH "struct file;" -> GOTO ARG360_50_1;
STATE USEFIRST ARG360_50_1 :
    MATCH "struct vm_area_struct;" -> GOTO ARG360_51_1;
STATE USEFIRST ARG360_51_1 :
    MATCH "struct bin_attribute {\n   struct attribute attr ;\n   size_t size ;\n   void *private ;\n   ssize_t (*read)(struct file * , struct kobject * , struct bin_attribute * , char * ,\n                   loff_t  , size_t  ) ;\n   ssize_t (*write)(struct file * , struct kobject * , struct bin_attribute * , char * ,\n                    loff_t  , size_t  ) ;\n   int (*mmap)(struct file * , struct kobject * , struct bin_attribute * , struct vm_area_struct * ) ;\n};" -> GOTO ARG360_52_1;
STATE USEFIRST ARG360_52_1 :
    MATCH "struct sysfs_ops {\n   ssize_t (*show)(struct kobject * , struct attribute * , char * ) ;\n   ssize_t (*store)(struct kobject * , struct attribute * , char const   * , size_t  ) ;\n};" -> GOTO ARG360_53_1;
STATE USEFIRST ARG360_53_1 :
    MATCH "struct sysfs_dirent;" -> GOTO ARG360_54_1;
STATE USEFIRST ARG360_54_1 :
    MATCH "struct timespec;" -> GOTO ARG360_55_1;
STATE USEFIRST ARG360_55_1 :
    MATCH "struct __anonstruct_futex_9 {\n   u32 *uaddr ;\n   u32 val ;\n   u32 flags ;\n   u32 bitset ;\n   u64 time ;\n   u32 *uaddr2 ;\n};" -> GOTO ARG360_56_1;
STATE USEFIRST ARG360_56_1 :
    MATCH "struct __anonstruct_nanosleep_10 {\n   clockid_t index ;\n   struct timespec *rmtp ;\n   u64 expires ;\n};" -> GOTO ARG360_57_1;
STATE USEFIRST ARG360_57_1 :
    MATCH "struct pollfd;" -> GOTO ARG360_58_1;
STATE USEFIRST ARG360_58_1 :
    MATCH "struct __anonstruct_poll_11 {\n   struct pollfd *ufds ;\n   int nfds ;\n   int has_timeout ;\n   unsigned long tv_sec ;\n   unsigned long tv_nsec ;\n};" -> GOTO ARG360_59_1;
STATE USEFIRST ARG360_59_1 :
    MATCH "union __anonunion_ldv_2945_8 {\n   struct __anonstruct_futex_9 futex ;\n   struct __anonstruct_nanosleep_10 nanosleep ;\n   struct __anonstruct_poll_11 poll ;\n};" -> GOTO ARG360_60_1;
STATE USEFIRST ARG360_60_1 :
    MATCH "struct restart_block {\n   long (*fn)(struct restart_block * ) ;\n   union __anonunion_ldv_2945_8 ldv_2945 ;\n};" -> GOTO ARG360_61_1;
STATE USEFIRST ARG360_61_1 :
    MATCH "struct vfp_hard_struct {\n   __u64 fpregs[16U] ;\n   __u32 fpexc ;\n   __u32 fpscr ;\n   __u32 fpinst ;\n   __u32 fpinst2 ;\n};" -> GOTO ARG360_62_1;
STATE USEFIRST ARG360_62_1 :
    MATCH "union vfp_state {\n   struct vfp_hard_struct hard ;\n};" -> GOTO ARG360_63_1;
STATE USEFIRST ARG360_63_1 :
    MATCH "struct fp_hard_struct {\n   unsigned int save[35U] ;\n};" -> GOTO ARG360_64_1;
STATE USEFIRST ARG360_64_1 :
    MATCH "struct fp_soft_struct {\n   unsigned int save[35U] ;\n};" -> GOTO ARG360_65_1;
STATE USEFIRST ARG360_65_1 :
    MATCH "union fp_state {\n   struct fp_hard_struct hard ;\n   struct fp_soft_struct soft ;\n};" -> GOTO ARG360_66_1;
STATE USEFIRST ARG360_66_1 :
    MATCH "struct crunch_state {\n   unsigned int mvdx[16U][2U] ;\n   unsigned int mvax[4U][3U] ;\n   unsigned int dspsc[2U] ;\n};" -> GOTO ARG360_67_1;
STATE USEFIRST ARG360_67_1 :
    MATCH "struct exec_domain;" -> GOTO ARG360_68_1;
STATE USEFIRST ARG360_68_1 :
    MATCH "typedef unsigned long mm_segment_t;" -> GOTO ARG360_69_1;
STATE USEFIRST ARG360_69_1 :
    MATCH "struct cpu_context_save {\n   __u32 r4 ;\n   __u32 r5 ;\n   __u32 r6 ;\n   __u32 r7 ;\n   __u32 r8 ;\n   __u32 r9 ;\n   __u32 sl ;\n   __u32 fp ;\n   __u32 sp ;\n   __u32 pc ;\n   __u32 extra[2U] ;\n};" -> GOTO ARG360_70_1;
STATE USEFIRST ARG360_70_1 :
    MATCH "struct thread_info {\n   unsigned long flags ;\n   int preempt_count ;\n   mm_segment_t addr_limit ;\n   struct task_struct *task ;\n   struct exec_domain *exec_domain ;\n   __u32 cpu ;\n   __u32 cpu_domain ;\n   struct cpu_context_save cpu_context ;\n   __u32 syscall ;\n   __u8 used_cp[16U] ;\n   unsigned long tp_value ;\n   struct crunch_state crunchstate ;\n   union fp_state fpstate ;\n   union vfp_state vfpstate ;\n   struct restart_block restart_block ;\n};" -> GOTO ARG360_71_1;
STATE USEFIRST ARG360_71_1 :
    MATCH "struct __anonstruct_arch_spinlock_t_12 {\n   unsigned int volatile   slock ;\n};" -> GOTO ARG360_72_1;
STATE USEFIRST ARG360_72_1 :
    MATCH "typedef struct __anonstruct_arch_spinlock_t_12 arch_spinlock_t;" -> GOTO ARG360_73_1;
STATE USEFIRST ARG360_73_1 :
    MATCH "struct raw_spinlock {\n   arch_spinlock_t raw_lock ;\n   unsigned int magic ;\n   unsigned int owner_cpu ;\n   void *owner ;\n   struct lockdep_map dep_map ;\n};" -> GOTO ARG360_74_1;
STATE USEFIRST ARG360_74_1 :
    MATCH "struct __anonstruct_ldv_3083_15 {\n   u8 __padding[1U] ;\n   struct lockdep_map dep_map ;\n};" -> GOTO ARG360_75_1;
STATE USEFIRST ARG360_75_1 :
    MATCH "union __anonunion_ldv_3084_14 {\n   struct raw_spinlock rlock ;\n   struct __anonstruct_ldv_3083_15 ldv_3083 ;\n};" -> GOTO ARG360_76_1;
STATE USEFIRST ARG360_76_1 :
    MATCH "struct spinlock {\n   union __anonunion_ldv_3084_14 ldv_3084 ;\n};" -> GOTO ARG360_77_1;
STATE USEFIRST ARG360_77_1 :
    MATCH "typedef struct spinlock spinlock_t;" -> GOTO ARG360_78_1;
STATE USEFIRST ARG360_78_1 :
    MATCH "struct kref {\n   atomic_t refcount ;\n};" -> GOTO ARG360_79_1;
STATE USEFIRST ARG360_79_1 :
    MATCH "struct __wait_queue_head {\n   spinlock_t lock ;\n   struct list_head task_list ;\n};" -> GOTO ARG360_80_1;
STATE USEFIRST ARG360_80_1 :
    MATCH "typedef struct __wait_queue_head wait_queue_head_t;" -> GOTO ARG360_81_1;
STATE USEFIRST ARG360_81_1 :
    MATCH "struct kset;" -> GOTO ARG360_82_1;
STATE USEFIRST ARG360_82_1 :
    MATCH "struct kobj_type;" -> GOTO ARG360_83_1;
STATE USEFIRST ARG360_83_1 :
    MATCH "struct kobject {\n   char const   *name ;\n   struct list_head entry ;\n   struct kobject *parent ;\n   struct kset *kset ;\n   struct kobj_type *ktype ;\n   struct sysfs_dirent *sd ;\n   struct kref kref ;\n   unsigned char state_initialized : 1 ;\n   unsigned char state_in_sysfs : 1 ;\n   unsigned char state_add_uevent_sent : 1 ;\n   unsigned char state_remove_uevent_sent : 1 ;\n   unsigned char uevent_suppress : 1 ;\n};" -> GOTO ARG360_84_1;
STATE USEFIRST ARG360_84_1 :
    MATCH "struct kobj_type {\n   void (*release)(struct kobject * ) ;\n   struct sysfs_ops  const  *sysfs_ops ;\n   struct attribute **default_attrs ;\n   struct kobj_ns_type_operations  const  *(*child_ns_type)(struct kobject * ) ;\n   void const   *(*namespace)(struct kobject * ) ;\n};" -> GOTO ARG360_85_1;
STATE USEFIRST ARG360_85_1 :
    MATCH "struct kobj_uevent_env {\n   char *envp[32U] ;\n   int envp_idx ;\n   char buf[2048U] ;\n   int buflen ;\n};" -> GOTO ARG360_86_1;
STATE USEFIRST ARG360_86_1 :
    MATCH "struct kset_uevent_ops {\n   int (* const  filter)(struct kset * , struct kobject * ) ;\n   char const   *(* const  name)(struct kset * , struct kobject * ) ;\n   int (* const  uevent)(struct kset * , struct kobject * , struct kobj_uevent_env * ) ;\n};" -> GOTO ARG360_87_1;
STATE USEFIRST ARG360_87_1 :
    MATCH "struct kset {\n   struct list_head list ;\n   spinlock_t list_lock ;\n   struct kobject kobj ;\n   struct kset_uevent_ops  const  *uevent_ops ;\n};" -> GOTO ARG360_88_1;
STATE USEFIRST ARG360_88_1 :
    MATCH "struct klist_node;" -> GOTO ARG360_89_1;
STATE USEFIRST ARG360_89_1 :
    MATCH "struct klist_node {\n   void *n_klist ;\n   struct list_head n_node ;\n   struct kref n_ref ;\n};" -> GOTO ARG360_90_1;
STATE USEFIRST ARG360_90_1 :
    MATCH "struct timespec {\n   __kernel_time_t tv_sec ;\n   long tv_nsec ;\n};" -> GOTO ARG360_91_1;
STATE USEFIRST ARG360_91_1 :
    MATCH "typedef void (*ctor_fn_t)(void);" -> GOTO ARG360_92_1;
STATE USEFIRST ARG360_92_1 :
    MATCH "struct mutex {\n   atomic_t count ;\n   spinlock_t wait_lock ;\n   struct list_head wait_list ;\n   struct thread_info *owner ;\n   char const   *name ;\n   void *magic ;\n   struct lockdep_map dep_map ;\n};" -> GOTO ARG360_93_1;
STATE USEFIRST ARG360_93_1 :
    MATCH "union ktime {\n   s64 tv64 ;\n};" -> GOTO ARG360_94_1;
STATE USEFIRST ARG360_94_1 :
    MATCH "typedef union ktime ktime_t;" -> GOTO ARG360_95_1;
STATE USEFIRST ARG360_95_1 :
    MATCH "struct tvec_base;" -> GOTO ARG360_96_1;
STATE USEFIRST ARG360_96_1 :
    MATCH "struct timer_list {\n   struct list_head entry ;\n   unsigned long expires ;\n   struct tvec_base *base ;\n   void (*function)(unsigned long  ) ;\n   unsigned long data ;\n   int slack ;\n   int start_pid ;\n   void *start_site ;\n   char start_comm[16U] ;\n   struct lockdep_map lockdep_map ;\n};" -> GOTO ARG360_97_1;
STATE USEFIRST ARG360_97_1 :
    MATCH "struct work_struct;" -> GOTO ARG360_98_1;
STATE USEFIRST ARG360_98_1 :
    MATCH "struct work_struct {\n   atomic_long_t data ;\n   struct list_head entry ;\n   void (*func)(struct work_struct * ) ;\n   struct lockdep_map lockdep_map ;\n};" -> GOTO ARG360_99_1;
STATE USEFIRST ARG360_99_1 :
    MATCH "typedef __u32 Elf32_Addr;" -> GOTO ARG360_100_1;
STATE USEFIRST ARG360_100_1 :
    MATCH "typedef __u16 Elf32_Half;" -> GOTO ARG360_101_1;
STATE USEFIRST ARG360_101_1 :
    MATCH "typedef __u32 Elf32_Word;" -> GOTO ARG360_102_1;
STATE USEFIRST ARG360_102_1 :
    MATCH "struct elf32_sym {\n   Elf32_Word st_name ;\n   Elf32_Addr st_value ;\n   Elf32_Word st_size ;\n   unsigned char st_info ;\n   unsigned char st_other ;\n   Elf32_Half st_shndx ;\n};" -> GOTO ARG360_103_1;
STATE USEFIRST ARG360_103_1 :
    MATCH "typedef struct elf32_sym Elf32_Sym;" -> GOTO ARG360_104_1;
STATE USEFIRST ARG360_104_1 :
    MATCH "struct kernel_param;" -> GOTO ARG360_105_1;
STATE USEFIRST ARG360_105_1 :
    MATCH "struct kernel_param_ops {\n   int (*set)(char const   * , struct kernel_param  const  * ) ;\n   int (*get)(char * , struct kernel_param  const  * ) ;\n   void (*free)(void * ) ;\n};" -> GOTO ARG360_106_1;
STATE USEFIRST ARG360_106_1 :
    MATCH "struct kparam_string;" -> GOTO ARG360_107_1;
STATE USEFIRST ARG360_107_1 :
    MATCH "struct kparam_array;" -> GOTO ARG360_108_1;
STATE USEFIRST ARG360_108_1 :
    MATCH "union __anonunion_ldv_6601_22 {\n   void *arg ;\n   struct kparam_string  const  *str ;\n   struct kparam_array  const  *arr ;\n};" -> GOTO ARG360_109_1;
STATE USEFIRST ARG360_109_1 :
    MATCH "struct kernel_param {\n   char const   *name ;\n   struct kernel_param_ops  const  *ops ;\n   u16 perm ;\n   u16 flags ;\n   union __anonunion_ldv_6601_22 ldv_6601 ;\n};" -> GOTO ARG360_110_1;
STATE USEFIRST ARG360_110_1 :
    MATCH "struct kparam_string {\n   unsigned int maxlen ;\n   char *string ;\n};" -> GOTO ARG360_111_1;
STATE USEFIRST ARG360_111_1 :
    MATCH "struct kparam_array {\n   unsigned int max ;\n   unsigned int *num ;\n   struct kernel_param_ops  const  *ops ;\n   unsigned int elemsize ;\n   void *elem ;\n};" -> GOTO ARG360_112_1;
STATE USEFIRST ARG360_112_1 :
    MATCH "struct completion {\n   unsigned int done ;\n   wait_queue_head_t wait ;\n};" -> GOTO ARG360_113_1;
STATE USEFIRST ARG360_113_1 :
    MATCH "struct tracepoint;" -> GOTO ARG360_114_1;
STATE USEFIRST ARG360_114_1 :
    MATCH "struct tracepoint_func {\n   void *func ;\n   void *data ;\n};" -> GOTO ARG360_115_1;
STATE USEFIRST ARG360_115_1 :
    MATCH "struct tracepoint {\n   char const   *name ;\n   int state ;\n   void (*regfunc)(void) ;\n   void (*unregfunc)(void) ;\n   struct tracepoint_func *funcs ;\n};" -> GOTO ARG360_116_1;
STATE USEFIRST ARG360_116_1 :
    MATCH "struct unwind_table;" -> GOTO ARG360_117_1;
STATE USEFIRST ARG360_117_1 :
    MATCH "struct mod_arch_specific {\n   struct unwind_table *unwind[5U] ;\n};" -> GOTO ARG360_118_1;
STATE USEFIRST ARG360_118_1 :
    MATCH "struct kernel_symbol {\n   unsigned long value ;\n   char const   *name ;\n};" -> GOTO ARG360_119_1;
STATE USEFIRST ARG360_119_1 :
    MATCH "struct module_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct module_attribute * , struct module * , char * ) ;\n   ssize_t (*store)(struct module_attribute * , struct module * , char const   * ,\n                    size_t  ) ;\n   void (*setup)(struct module * , char const   * ) ;\n   int (*test)(struct module * ) ;\n   void (*free)(struct module * ) ;\n};" -> GOTO ARG360_120_1;
STATE USEFIRST ARG360_120_1 :
    MATCH "struct module_param_attrs;" -> GOTO ARG360_121_1;
STATE USEFIRST ARG360_121_1 :
    MATCH "struct module_kobject {\n   struct kobject kobj ;\n   struct module *mod ;\n   struct kobject *drivers_dir ;\n   struct module_param_attrs *mp ;\n};" -> GOTO ARG360_122_1;
STATE USEFIRST ARG360_122_1 :
    MATCH "struct exception_table_entry;" -> GOTO ARG360_123_1;
STATE USEFIRST ARG360_123_1 :
    MATCH "enum module_state {\n    MODULE_STATE_LIVE = 0,\n    MODULE_STATE_COMING = 1,\n    MODULE_STATE_GOING = 2\n} ;" -> GOTO ARG360_124_1;
STATE USEFIRST ARG360_124_1 :
    MATCH "struct module_ref {\n   unsigned int incs ;\n   unsigned int decs ;\n};" -> GOTO ARG360_125_1;
STATE USEFIRST ARG360_125_1 :
    MATCH "struct module_sect_attrs;" -> GOTO ARG360_126_1;
STATE USEFIRST ARG360_126_1 :
    MATCH "struct module_notes_attrs;" -> GOTO ARG360_127_1;
STATE USEFIRST ARG360_127_1 :
    MATCH "struct ftrace_event_call;" -> GOTO ARG360_128_1;
STATE USEFIRST ARG360_128_1 :
    MATCH "struct module {\n   enum module_state state ;\n   struct list_head list ;\n   char name[60U] ;\n   struct module_kobject mkobj ;\n   struct module_attribute *modinfo_attrs ;\n   char const   *version ;\n   char const   *srcversion ;\n   struct kobject *holders_dir ;\n   struct kernel_symbol  const  *syms ;\n   unsigned long const   *crcs ;\n   unsigned int num_syms ;\n   struct kernel_param *kp ;\n   unsigned int num_kp ;\n   unsigned int num_gpl_syms ;\n   struct kernel_symbol  const  *gpl_syms ;\n   unsigned long const   *gpl_crcs ;\n   struct kernel_symbol  const  *unused_syms ;\n   unsigned long const   *unused_crcs ;\n   unsigned int num_unused_syms ;\n   unsigned int num_unused_gpl_syms ;\n   struct kernel_symbol  const  *unused_gpl_syms ;\n   unsigned long const   *unused_gpl_crcs ;\n   struct kernel_symbol  const  *gpl_future_syms ;\n   unsigned long const   *gpl_future_crcs ;\n   unsigned int num_gpl_future_syms ;\n   unsigned int num_exentries ;\n   struct exception_table_entry *extable ;\n   int (*init)(void) ;\n   void *module_init ;\n   void *module_core ;\n   unsigned int init_size ;\n   unsigned int core_size ;\n   unsigned int init_text_size ;\n   unsigned int core_text_size ;\n   unsigned int init_ro_size ;\n   unsigned int core_ro_size ;\n   struct mod_arch_specific arch ;\n   unsigned int taints ;\n   Elf32_Sym *symtab ;\n   Elf32_Sym *core_symtab ;\n   unsigned int num_symtab ;\n   unsigned int core_num_syms ;\n   char *strtab ;\n   char *core_strtab ;\n   struct module_sect_attrs *sect_attrs ;\n   struct module_notes_attrs *notes_attrs ;\n   char *args ;\n   struct tracepoint * const  *tracepoints_ptrs ;\n   unsigned int num_tracepoints ;\n   char const   **trace_bprintk_fmt_start ;\n   unsigned int num_trace_bprintk_fmt ;\n   struct ftrace_event_call **trace_events ;\n   unsigned int num_trace_events ;\n   struct list_head source_list ;\n   struct list_head target_list ;\n   struct task_struct *waiter ;\n   void (*exit)(void) ;\n   struct module_ref *refptr ;\n   ctor_fn_t (**ctors)(void) ;\n   unsigned int num_ctors ;\n};" -> GOTO ARG360_129_1;
STATE USEFIRST ARG360_129_1 :
    MATCH "struct pm_message {\n   int event ;\n};" -> GOTO ARG360_130_1;
STATE USEFIRST ARG360_130_1 :
    MATCH "typedef struct pm_message pm_message_t;" -> GOTO ARG360_131_1;
STATE USEFIRST ARG360_131_1 :
    MATCH "struct dev_pm_ops {\n   int (*prepare)(struct device * ) ;\n   void (*complete)(struct device * ) ;\n   int (*suspend)(struct device * ) ;\n   int (*resume)(struct device * ) ;\n   int (*freeze)(struct device * ) ;\n   int (*thaw)(struct device * ) ;\n   int (*poweroff)(struct device * ) ;\n   int (*restore)(struct device * ) ;\n   int (*suspend_noirq)(struct device * ) ;\n   int (*resume_noirq)(struct device * ) ;\n   int (*freeze_noirq)(struct device * ) ;\n   int (*thaw_noirq)(struct device * ) ;\n   int (*poweroff_noirq)(struct device * ) ;\n   int (*restore_noirq)(struct device * ) ;\n   int (*runtime_suspend)(struct device * ) ;\n   int (*runtime_resume)(struct device * ) ;\n   int (*runtime_idle)(struct device * ) ;\n};" -> GOTO ARG360_132_1;
STATE USEFIRST ARG360_132_1 :
    MATCH "enum rpm_status {\n    RPM_ACTIVE = 0,\n    RPM_RESUMING = 1,\n    RPM_SUSPENDED = 2,\n    RPM_SUSPENDING = 3\n} ;" -> GOTO ARG360_133_1;
STATE USEFIRST ARG360_133_1 :
    MATCH "enum rpm_request {\n    RPM_REQ_NONE = 0,\n    RPM_REQ_IDLE = 1,\n    RPM_REQ_SUSPEND = 2,\n    RPM_REQ_AUTOSUSPEND = 3,\n    RPM_REQ_RESUME = 4\n} ;" -> GOTO ARG360_134_1;
STATE USEFIRST ARG360_134_1 :
    MATCH "struct wakeup_source;" -> GOTO ARG360_135_1;
STATE USEFIRST ARG360_135_1 :
    MATCH "struct dev_pm_info {\n   pm_message_t power_state ;\n   unsigned char can_wakeup : 1 ;\n   unsigned char async_suspend : 1 ;\n   unsigned char in_suspend : 1 ;\n   spinlock_t lock ;\n   struct list_head entry ;\n   struct completion completion ;\n   struct wakeup_source *wakeup ;\n   struct timer_list suspend_timer ;\n   unsigned long timer_expires ;\n   struct work_struct work ;\n   wait_queue_head_t wait_queue ;\n   atomic_t usage_count ;\n   atomic_t child_count ;\n   unsigned char disable_depth : 3 ;\n   unsigned char ignore_children : 1 ;\n   unsigned char idle_notification : 1 ;\n   unsigned char request_pending : 1 ;\n   unsigned char deferred_resume : 1 ;\n   unsigned char run_wake : 1 ;\n   unsigned char runtime_auto : 1 ;\n   unsigned char no_callbacks : 1 ;\n   unsigned char irq_safe : 1 ;\n   unsigned char use_autosuspend : 1 ;\n   unsigned char timer_autosuspends : 1 ;\n   enum rpm_request request ;\n   enum rpm_status runtime_status ;\n   int runtime_error ;\n   int autosuspend_delay ;\n   unsigned long last_busy ;\n   unsigned long active_jiffies ;\n   unsigned long suspended_jiffies ;\n   unsigned long accounting_timestamp ;\n};" -> GOTO ARG360_136_1;
STATE USEFIRST ARG360_136_1 :
    MATCH "struct dev_power_domain {\n   struct dev_pm_ops ops ;\n};" -> GOTO ARG360_137_1;
STATE USEFIRST ARG360_137_1 :
    MATCH "struct dev_archdata {\n\n};" -> GOTO ARG360_138_1;
STATE USEFIRST ARG360_138_1 :
    MATCH "struct pdev_archdata {\n\n};" -> GOTO ARG360_139_1;
STATE USEFIRST ARG360_139_1 :
    MATCH "struct device_private;" -> GOTO ARG360_140_1;
STATE USEFIRST ARG360_140_1 :
    MATCH "struct device_driver;" -> GOTO ARG360_141_1;
STATE USEFIRST ARG360_141_1 :
    MATCH "struct driver_private;" -> GOTO ARG360_142_1;
STATE USEFIRST ARG360_142_1 :
    MATCH "struct class;" -> GOTO ARG360_143_1;
STATE USEFIRST ARG360_143_1 :
    MATCH "struct subsys_private;" -> GOTO ARG360_144_1;
STATE USEFIRST ARG360_144_1 :
    MATCH "struct bus_type;" -> GOTO ARG360_145_1;
STATE USEFIRST ARG360_145_1 :
    MATCH "struct device_node;" -> GOTO ARG360_146_1;
STATE USEFIRST ARG360_146_1 :
    MATCH "struct bus_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct bus_type * , char * ) ;\n   ssize_t (*store)(struct bus_type * , char const   * , size_t  ) ;\n};" -> GOTO ARG360_147_1;
STATE USEFIRST ARG360_147_1 :
    MATCH "struct device_attribute;" -> GOTO ARG360_148_1;
STATE USEFIRST ARG360_148_1 :
    MATCH "struct driver_attribute;" -> GOTO ARG360_149_1;
STATE USEFIRST ARG360_149_1 :
    MATCH "struct bus_type {\n   char const   *name ;\n   struct bus_attribute *bus_attrs ;\n   struct device_attribute *dev_attrs ;\n   struct driver_attribute *drv_attrs ;\n   int (*match)(struct device * , struct device_driver * ) ;\n   int (*uevent)(struct device * , struct kobj_uevent_env * ) ;\n   int (*probe)(struct device * ) ;\n   int (*remove)(struct device * ) ;\n   void (*shutdown)(struct device * ) ;\n   int (*suspend)(struct device * , pm_message_t  ) ;\n   int (*resume)(struct device * ) ;\n   struct dev_pm_ops  const  *pm ;\n   struct subsys_private *p ;\n};" -> GOTO ARG360_150_1;
STATE USEFIRST ARG360_150_1 :
    MATCH "struct of_device_id;" -> GOTO ARG360_151_1;
STATE USEFIRST ARG360_151_1 :
    MATCH "struct device_driver {\n   char const   *name ;\n   struct bus_type *bus ;\n   struct module *owner ;\n   char const   *mod_name ;\n   bool suppress_bind_attrs ;\n   struct of_device_id  const  *of_match_table ;\n   int (*probe)(struct device * ) ;\n   int (*remove)(struct device * ) ;\n   void (*shutdown)(struct device * ) ;\n   int (*suspend)(struct device * , pm_message_t  ) ;\n   int (*resume)(struct device * ) ;\n   struct attribute_group  const  **groups ;\n   struct dev_pm_ops  const  *pm ;\n   struct driver_private *p ;\n};" -> GOTO ARG360_152_1;
STATE USEFIRST ARG360_152_1 :
    MATCH "struct driver_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct device_driver * , char * ) ;\n   ssize_t (*store)(struct device_driver * , char const   * , size_t  ) ;\n};" -> GOTO ARG360_153_1;
STATE USEFIRST ARG360_153_1 :
    MATCH "struct class_attribute;" -> GOTO ARG360_154_1;
STATE USEFIRST ARG360_154_1 :
    MATCH "struct class {\n   char const   *name ;\n   struct module *owner ;\n   struct class_attribute *class_attrs ;\n   struct device_attribute *dev_attrs ;\n   struct bin_attribute *dev_bin_attrs ;\n   struct kobject *dev_kobj ;\n   int (*dev_uevent)(struct device * , struct kobj_uevent_env * ) ;\n   char *(*devnode)(struct device * , mode_t * ) ;\n   void (*class_release)(struct class * ) ;\n   void (*dev_release)(struct device * ) ;\n   int (*suspend)(struct device * , pm_message_t  ) ;\n   int (*resume)(struct device * ) ;\n   struct kobj_ns_type_operations  const  *ns_type ;\n   void const   *(*namespace)(struct device * ) ;\n   struct dev_pm_ops  const  *pm ;\n   struct subsys_private *p ;\n};" -> GOTO ARG360_155_1;
STATE USEFIRST ARG360_155_1 :
    MATCH "struct device_type;" -> GOTO ARG360_156_1;
STATE USEFIRST ARG360_156_1 :
    MATCH "struct class_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct class * , struct class_attribute * , char * ) ;\n   ssize_t (*store)(struct class * , struct class_attribute * , char const   * , size_t  ) ;\n};" -> GOTO ARG360_157_1;
STATE USEFIRST ARG360_157_1 :
    MATCH "struct device_type {\n   char const   *name ;\n   struct attribute_group  const  **groups ;\n   int (*uevent)(struct device * , struct kobj_uevent_env * ) ;\n   char *(*devnode)(struct device * , mode_t * ) ;\n   void (*release)(struct device * ) ;\n   struct dev_pm_ops  const  *pm ;\n};" -> GOTO ARG360_158_1;
STATE USEFIRST ARG360_158_1 :
    MATCH "struct device_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct device * , struct device_attribute * , char * ) ;\n   ssize_t (*store)(struct device * , struct device_attribute * , char const   * ,\n                    size_t  ) ;\n};" -> GOTO ARG360_159_1;
STATE USEFIRST ARG360_159_1 :
    MATCH "struct device_dma_parameters {\n   unsigned int max_segment_size ;\n   unsigned long segment_boundary_mask ;\n};" -> GOTO ARG360_160_1;
STATE USEFIRST ARG360_160_1 :
    MATCH "struct dma_coherent_mem;" -> GOTO ARG360_161_1;
STATE USEFIRST ARG360_161_1 :
    MATCH "struct device {\n   struct device *parent ;\n   struct device_private *p ;\n   struct kobject kobj ;\n   char const   *init_name ;\n   struct device_type *type ;\n   struct mutex mutex ;\n   struct bus_type *bus ;\n   struct device_driver *driver ;\n   void *platform_data ;\n   struct dev_pm_info power ;\n   struct dev_power_domain *pwr_domain ;\n   u64 *dma_mask ;\n   u64 coherent_dma_mask ;\n   struct device_dma_parameters *dma_parms ;\n   struct list_head dma_pools ;\n   struct dma_coherent_mem *dma_mem ;\n   struct dev_archdata archdata ;\n   struct device_node *of_node ;\n   dev_t devt ;\n   spinlock_t devres_lock ;\n   struct list_head devres_head ;\n   struct klist_node knode_class ;\n   struct class *class ;\n   struct attribute_group  const  **groups ;\n   void (*release)(struct device * ) ;\n};" -> GOTO ARG360_162_1;
STATE USEFIRST ARG360_162_1 :
    MATCH "struct wakeup_source {\n   char *name ;\n   struct list_head entry ;\n   spinlock_t lock ;\n   struct timer_list timer ;\n   unsigned long timer_expires ;\n   ktime_t total_time ;\n   ktime_t max_time ;\n   ktime_t last_time ;\n   unsigned long event_count ;\n   unsigned long active_count ;\n   unsigned long relax_count ;\n   unsigned long hit_count ;\n   unsigned char active : 1 ;\n};" -> GOTO ARG360_163_1;
STATE USEFIRST ARG360_163_1 :
    MATCH "struct platform_device;" -> GOTO ARG360_164_1;
STATE USEFIRST ARG360_164_1 :
    MATCH "typedef unsigned long kernel_ulong_t;" -> GOTO ARG360_165_1;
STATE USEFIRST ARG360_165_1 :
    MATCH "struct of_device_id {\n   char name[32U] ;\n   char type[32U] ;\n   char compatible[128U] ;\n   void *data ;\n};" -> GOTO ARG360_166_1;
STATE USEFIRST ARG360_166_1 :
    MATCH "struct platform_device_id {\n   char name[20U] ;\n   kernel_ulong_t driver_data ;\n};" -> GOTO ARG360_167_1;
STATE USEFIRST ARG360_167_1 :
    MATCH "struct mfd_cell;" -> GOTO ARG360_168_1;
STATE USEFIRST ARG360_168_1 :
    MATCH "struct platform_device {\n   char const   *name ;\n   int id ;\n   struct device dev ;\n   u32 num_resources ;\n   struct resource *resource ;\n   struct platform_device_id  const  *id_entry ;\n   struct mfd_cell *mfd_cell ;\n   struct pdev_archdata archdata ;\n};" -> GOTO ARG360_169_1;
STATE USEFIRST ARG360_169_1 :
    MATCH "struct platform_driver {\n   int (*probe)(struct platform_device * ) ;\n   int (*remove)(struct platform_device * ) ;\n   void (*shutdown)(struct platform_device * ) ;\n   int (*suspend)(struct platform_device * , pm_message_t  ) ;\n   int (*resume)(struct platform_device * ) ;\n   struct device_driver driver ;\n   struct platform_device_id  const  *id_table ;\n};" -> GOTO ARG360_170_1;
STATE USEFIRST ARG360_170_1 :
    MATCH "struct sensor_device_attribute {\n   struct device_attribute dev_attr ;\n   int index ;\n};" -> GOTO ARG360_171_1;
STATE USEFIRST ARG360_171_1 :
    MATCH "struct s3c_adc_client;" -> GOTO ARG360_172_1;
STATE USEFIRST ARG360_172_1 :
    MATCH "struct s3c_hwmon_chcfg {\n   char const   *name ;\n   unsigned int mult ;\n   unsigned int div ;\n};" -> GOTO ARG360_173_1;
STATE USEFIRST ARG360_173_1 :
    MATCH "struct s3c_hwmon_pdata {\n   struct s3c_hwmon_chcfg *in[8U] ;\n};" -> GOTO ARG360_174_1;
STATE USEFIRST ARG360_174_1 :
    MATCH "struct s3c_hwmon_attr {\n   struct sensor_device_attribute in ;\n   struct sensor_device_attribute label ;\n   char in_name[12U] ;\n   char label_name[12U] ;\n};" -> GOTO ARG360_175_1;
STATE USEFIRST ARG360_175_1 :
    MATCH "struct s3c_hwmon {\n   struct mutex lock ;\n   struct s3c_adc_client *client ;\n   struct device *hwmon_dev ;\n   struct s3c_hwmon_attr attrs[8U] ;\n};" -> GOTO ARG360_176_1;
STATE USEFIRST ARG360_176_1 :
    MATCH "extern int snprintf(char * , size_t  , char const   *  , ...) ;" -> GOTO ARG360_177_1;
STATE USEFIRST ARG360_177_1 :
    MATCH "bool ldv_is_err(void const   *ptr ) ;" -> GOTO ARG360_178_1;
STATE USEFIRST ARG360_178_1 :
    MATCH "long ldv_ptr_err(void const   *ptr ) ;" -> GOTO ARG360_179_1;
STATE USEFIRST ARG360_179_1 :
    MATCH "void *ldv_malloc(size_t size ) ;" -> GOTO ARG360_180_1;
STATE USEFIRST ARG360_180_1 :
    MATCH "void *ldv_zalloc(size_t size ) ;" -> GOTO ARG360_181_1;
STATE USEFIRST ARG360_181_1 :
    MATCH "extern void *memset(void * , int  , size_t  ) ;" -> GOTO ARG360_182_1;
STATE USEFIRST ARG360_182_1 :
    MATCH "extern void __mutex_init(struct mutex * , char const   * , struct lock_class_key * ) ;" -> GOTO ARG360_183_1;
STATE USEFIRST ARG360_183_1 :
    MATCH "extern int mutex_lock_interruptible_nested(struct mutex * , unsigned int  ) ;" -> GOTO ARG360_184_1;
STATE USEFIRST ARG360_184_1 :
    MATCH "extern void mutex_unlock(struct mutex * ) ;" -> GOTO ARG360_185_1;
STATE USEFIRST ARG360_185_1 :
    MATCH "extern struct module __this_module ;" -> GOTO ARG360_186_1;
STATE USEFIRST ARG360_186_1 :
    MATCH "int ldv_device_create_file_7(struct device *ldv_func_arg1 , struct device_attribute  const  *ldv_func_arg2 ) ;" -> GOTO ARG360_187_1;
STATE USEFIRST ARG360_187_1 :
    MATCH "int ldv_device_create_file_8(struct device *ldv_func_arg1 , struct device_attribute  const  *ldv_func_arg2 ) ;" -> GOTO ARG360_188_1;
STATE USEFIRST ARG360_188_1 :
    MATCH "extern void device_remove_file(struct device * , struct device_attribute  const  * ) ;" -> GOTO ARG360_189_1;
STATE USEFIRST ARG360_189_1 :
    MATCH "extern void *dev_get_drvdata(struct device  const  * ) ;" -> GOTO ARG360_190_1;
STATE USEFIRST ARG360_190_1 :
    MATCH "extern void dev_set_drvdata(struct device * , void * ) ;" -> GOTO ARG360_191_1;
STATE USEFIRST ARG360_191_1 :
    MATCH "extern int dev_printk(char const   * , struct device  const  * , char const   *  , ...) ;" -> GOTO ARG360_192_1;
STATE USEFIRST ARG360_192_1 :
    MATCH "extern int dev_err(struct device  const  * , char const   *  , ...) ;" -> GOTO ARG360_193_1;
STATE USEFIRST ARG360_193_1 :
    MATCH "extern int dev_warn(struct device  const  * , char const   *  , ...) ;" -> GOTO ARG360_194_1;
STATE USEFIRST ARG360_194_1 :
    MATCH "int ldv_device_create_file(void) ;" -> GOTO ARG360_195_1;
STATE USEFIRST ARG360_195_1 :
    MATCH "extern void kfree(void const   * ) ;" -> GOTO ARG360_196_1;
STATE USEFIRST ARG360_196_1 :
    MATCH "__inline static void *ldv_kzalloc_9(size_t size , gfp_t flags ) ;" -> GOTO ARG360_197_1;
STATE USEFIRST ARG360_197_1 :
    MATCH "extern void *malloc(size_t  ) ;" -> GOTO ARG360_198_1;
STATE USEFIRST ARG360_198_1 :
    MATCH "extern void *calloc(size_t  , size_t  ) ;" -> GOTO ARG360_199_1;
STATE USEFIRST ARG360_199_1 :
    MATCH "extern int __VERIFIER_nondet_int(void) ;" -> GOTO ARG360_200_1;
STATE USEFIRST ARG360_200_1 :
    MATCH "extern unsigned long __VERIFIER_nondet_ulong(void) ;" -> GOTO ARG360_201_1;
STATE USEFIRST ARG360_201_1 :
    MATCH "extern void *__VERIFIER_nondet_pointer(void) ;" -> GOTO ARG360_202_1;
STATE USEFIRST ARG360_202_1 :
    MATCH "extern void __VERIFIER_assume(int  ) ;" -> GOTO ARG360_203_1;
STATE USEFIRST ARG360_203_1 :
    MATCH "void *ldv_init_zalloc(size_t size )" -> GOTO ARG360_204_1;
STATE USEFIRST ARG360_204_1 :
    MATCH "void *ldv_memset(void *s , int c , size_t n )" -> GOTO ARG360_205_1;
STATE USEFIRST ARG360_205_1 :
    MATCH "int ldv_undef_int(void)" -> GOTO ARG360_206_1;
STATE USEFIRST ARG360_206_1 :
    MATCH "void *ldv_undef_ptr(void)" -> GOTO ARG360_207_1;
STATE USEFIRST ARG360_207_1 :
    MATCH "unsigned long ldv_undef_ulong(void)" -> GOTO ARG360_208_1;
STATE USEFIRST ARG360_208_1 :
    MATCH "__inline static void ldv_stop(void)" -> GOTO ARG360_209_1;
STATE USEFIRST ARG360_209_1 :
    MATCH "int LDV_IN_INTERRUPT  =    1;" -> GOTO ARG360_210_1;
STATE USEFIRST ARG360_210_1 :
    MATCH "int ref_cnt  ;" -> GOTO ARG360_211_1;
STATE USEFIRST ARG360_211_1 :
    MATCH "int ldv_state_variable_1  ;" -> GOTO ARG360_212_1;
STATE USEFIRST ARG360_212_1 :
    MATCH "struct platform_device *s3c_hwmon_driver_group1  ;" -> GOTO ARG360_213_1;
STATE USEFIRST ARG360_213_1 :
    MATCH "int probed_1  =    0;" -> GOTO ARG360_214_1;
STATE USEFIRST ARG360_214_1 :
    MATCH "int ldv_state_variable_0  ;" -> GOTO ARG360_215_1;
STATE USEFIRST ARG360_215_1 :
    MATCH "void ldv_platform_probe_1(int (*probe)(struct platform_device * ) ) ;" -> GOTO ARG360_216_1;
STATE USEFIRST ARG360_216_1 :
    MATCH "void ldv_platform_driver_init_1(void) ;" -> GOTO ARG360_217_1;
STATE USEFIRST ARG360_217_1 :
    MATCH "__inline static long PTR_ERR(void const   *ptr ) ;" -> GOTO ARG360_218_1;
STATE USEFIRST ARG360_218_1 :
    MATCH "__inline static long IS_ERR(void const   *ptr ) ;" -> GOTO ARG360_219_1;
STATE USEFIRST ARG360_219_1 :
    MATCH "extern int platform_driver_register(struct platform_driver * ) ;" -> GOTO ARG360_220_1;
STATE USEFIRST ARG360_220_1 :
    MATCH "extern void platform_driver_unregister(struct platform_driver * ) ;" -> GOTO ARG360_221_1;
STATE USEFIRST ARG360_221_1 :
    MATCH "__inline static void *platform_get_drvdata(struct platform_device  const  *pdev )" -> GOTO ARG360_222_1;
STATE USEFIRST ARG360_222_1 :
    MATCH "__inline static void platform_set_drvdata(struct platform_device *pdev , void *data )" -> GOTO ARG360_223_1;
STATE USEFIRST ARG360_223_1 :
    MATCH "extern struct device *hwmon_device_register(struct device * ) ;" -> GOTO ARG360_224_1;
STATE USEFIRST ARG360_224_1 :
    MATCH "extern void hwmon_device_unregister(struct device * ) ;" -> GOTO ARG360_225_1;
STATE USEFIRST ARG360_225_1 :
    MATCH "extern int s3c_adc_read(struct s3c_adc_client * , unsigned int  ) ;" -> GOTO ARG360_226_1;
STATE USEFIRST ARG360_226_1 :
    MATCH "extern struct s3c_adc_client *s3c_adc_register(struct platform_device * , void (*)(struct s3c_adc_client * ,\n                                                                                   unsigned int  ) ,\n                                               void (*)(struct s3c_adc_client * ,\n                                                        unsigned int  , unsigned int  ,\n                                                        unsigned int * ) , unsigned int  ) ;" -> GOTO ARG360_227_1;
STATE USEFIRST ARG360_227_1 :
    MATCH "extern void s3c_adc_release(struct s3c_adc_client * ) ;" -> GOTO ARG360_228_1;
STATE USEFIRST ARG360_228_1 :
    MATCH "static int s3c_hwmon_read_ch(struct device *dev , struct s3c_hwmon *hwmon , int channel )" -> GOTO ARG360_229_1;
STATE USEFIRST ARG360_229_1 :
    MATCH "__inline static int s3c_hwmon_add_raw(struct device *dev )" -> GOTO ARG360_230_1;
STATE USEFIRST ARG360_230_1 :
    MATCH "__inline static void s3c_hwmon_remove_raw(struct device *dev )" -> GOTO ARG360_231_1;
STATE USEFIRST ARG360_231_1 :
    MATCH "static ssize_t s3c_hwmon_ch_show(struct device *dev , struct device_attribute *attr ,\n                                 char *buf )" -> GOTO ARG360_232_1;
STATE USEFIRST ARG360_232_1 :
    MATCH "static ssize_t s3c_hwmon_label_show(struct device *dev , struct device_attribute *attr ,\n                                    char *buf )" -> GOTO ARG360_233_1;
STATE USEFIRST ARG360_233_1 :
    MATCH "static int s3c_hwmon_create_attr(struct device *dev , struct s3c_hwmon_chcfg *cfg ,\n                                 struct s3c_hwmon_attr *attrs , int channel )" -> GOTO ARG360_234_1;
STATE USEFIRST ARG360_234_1 :
    MATCH "static void s3c_hwmon_remove_attr(struct device *dev , struct s3c_hwmon_attr *attrs )" -> GOTO ARG360_235_1;
STATE USEFIRST ARG360_235_1 :
    MATCH "static int s3c_hwmon_probe(struct platform_device *dev )" -> GOTO ARG360_236_1;
STATE USEFIRST ARG360_236_1 :
    MATCH "static int s3c_hwmon_remove(struct platform_device *dev )" -> GOTO ARG360_237_1;
STATE USEFIRST ARG360_237_1 :
    MATCH "static struct platform_driver s3c_hwmon_driver  =    {& s3c_hwmon_probe, & s3c_hwmon_remove, 0, 0, 0, {\"s3c-hwmon\", 0, & __this_module,\n                                                     0, (_Bool)0, 0, 0, 0, 0, 0, 0,\n                                                     0, 0, 0}, 0};" -> GOTO ARG360_238_1;
STATE USEFIRST ARG360_238_1 :
    MATCH "static int s3c_hwmon_init(void)" -> GOTO ARG360_239_1;
STATE USEFIRST ARG360_239_1 :
    MATCH "static void s3c_hwmon_exit(void)" -> GOTO ARG360_240_1;
STATE USEFIRST ARG360_240_1 :
    MATCH "int ldv_retval_0  ;" -> GOTO ARG360_241_1;
STATE USEFIRST ARG360_241_1 :
    MATCH "int ldv_retval_1  ;" -> GOTO ARG360_242_1;
STATE USEFIRST ARG360_242_1 :
    MATCH "void ldv_initialize(void) ;" -> GOTO ARG360_243_1;
STATE USEFIRST ARG360_243_1 :
    MATCH "extern void ldv_check_final_state(void) ;" -> GOTO ARG360_244_1;
STATE USEFIRST ARG360_244_1 :
    MATCH "int ldv_retval_2  ;" -> GOTO ARG360_245_1;
STATE USEFIRST ARG360_245_1 :
    MATCH "int main(void)" -> GOTO ARG360_246_1;
STATE USEFIRST ARG360_246_1 :
    MATCH "__inline static void ldv_error(void)" -> GOTO ARG360_247_1;
STATE USEFIRST ARG360_247_1 :
    MATCH "__inline static int ldv_undef_int_negative(void)" -> GOTO ARG360_248_1;
STATE USEFIRST ARG360_248_1 :
    MATCH "void *ldv_err_ptr(long error )" -> GOTO ARG360_249_1;
STATE USEFIRST ARG360_249_1 :
    MATCH "bool ldv_is_err_or_null(void const   *ptr )" -> GOTO ARG360_250_1;
STATE USEFIRST ARG360_250_1 :
    MATCH "int ldv_count_1  =    0;" -> GOTO ARG360_251_1;
STATE USEFIRST ARG360_251_1 :
    MATCH "int ldv_count_2  =    0;" -> GOTO ARG360_252_1;
STATE USEFIRST ARG360_252_1 :
    MATCH "void ldv_sysfs(void)" -> GOTO ARG360_253_1;
STATE USEFIRST ARG360_253_1 :
    MATCH "" -> GOTO ARG360_254_1;
STATE USEFIRST ARG360_254_1 :
    MATCH "int tmp ;" -> GOTO ARG360_255_1;
STATE USEFIRST ARG360_255_1 :
    MATCH "int tmp___0 ;" -> GOTO ARG360_256_1;
STATE USEFIRST ARG360_256_1 :
    MATCH "int tmp___1 ;" -> GOTO ARG360;
    TRUE -> STOP;

STATE USEFIRST ARG360 :
    MATCH "ldv_initialize();" -> GOTO ARG361;
    TRUE -> STOP;

STATE USEFIRST ARG361 :
    MATCH "" -> GOTO ARG362;
    TRUE -> STOP;

STATE USEFIRST ARG362 :
    MATCH "return;" -> GOTO ARG363;
    TRUE -> STOP;

STATE USEFIRST ARG363 :
    MATCH "" -> GOTO ARG364;
    TRUE -> STOP;

STATE USEFIRST ARG364 :
    MATCH "ldv_state_variable_1 = 0;" -> GOTO ARG365_1_2;
STATE USEFIRST ARG365_0_2 :
    MATCH "ldv_state_variable_1 = 0;" -> GOTO ARG365_1_2;
STATE USEFIRST ARG365_1_2 :
    MATCH "ref_cnt = 0;" -> GOTO ARG365_2_2;
STATE USEFIRST ARG365_2_2 :
    MATCH "ldv_state_variable_0 = 1;" -> GOTO ARG365;
    TRUE -> STOP;

STATE USEFIRST ARG365 :
    MATCH "ldv_10083: \n  tmp = __VERIFIER_nondet_int();" -> GOTO ARG7730;
    TRUE -> STOP;

STATE USEFIRST ARG7730 :
    MATCH "tmp = __VERIFIER_nondet_int();" -> GOTO ARG7731_1_3;
STATE USEFIRST ARG7731_0_3 :
    MATCH "tmp = __VERIFIER_nondet_int();" -> GOTO ARG7731_1_3;
STATE USEFIRST ARG7731_1_3 :
    MATCH "switch (tmp)" -> GOTO ARG7731;
    TRUE -> STOP;

STATE USEFIRST ARG7731 :
    MATCH "[tmp == 0]" -> GOTO ARG7732;
    MATCH "[!(tmp == 0)]" -> GOTO ARG7733;
    TRUE -> STOP;

STATE USEFIRST ARG7732 :
    MATCH "[ldv_state_variable_1 != 0]" -> GOTO ARG7817;
    MATCH "[!(ldv_state_variable_1 != 0)]" -> GOTO ARG7818;
    TRUE -> STOP;

STATE USEFIRST ARG7733 :
    MATCH "[tmp == 1]" -> GOTO ARG7734;
    TRUE -> STOP;

STATE USEFIRST ARG7734 :
    MATCH "[ldv_state_variable_0 != 0]" -> GOTO ARG7743;
    MATCH "[!(ldv_state_variable_0 != 0)]" -> GOTO ARG7744;
    TRUE -> STOP;

STATE USEFIRST ARG7743 :
    MATCH "tmp___1 = __VERIFIER_nondet_int();" -> GOTO ARG7746_1_4;
STATE USEFIRST ARG7746_0_4 :
    MATCH "tmp___1 = __VERIFIER_nondet_int();" -> GOTO ARG7746_1_4;
STATE USEFIRST ARG7746_1_4 :
    MATCH "switch (tmp___1)" -> GOTO ARG7746;
    TRUE -> STOP;

STATE USEFIRST ARG7744 :
    MATCH "" -> GOTO ARG7806;
    TRUE -> STOP;

STATE USEFIRST ARG7746 :
    MATCH "[tmp___1 == 0]" -> GOTO ARG7747;
    MATCH "[!(tmp___1 == 0)]" -> GOTO ARG7748;
    TRUE -> STOP;

STATE USEFIRST ARG7747 :
    MATCH "[ldv_state_variable_0 == 2]" -> GOTO ARG7797;
    MATCH "[!(ldv_state_variable_0 == 2)]" -> GOTO ARG7801;
    TRUE -> STOP;

STATE USEFIRST ARG7748 :
    MATCH "[tmp___1 == 1]" -> GOTO ARG7749;
    TRUE -> STOP;

STATE USEFIRST ARG7749 :
    MATCH "[ldv_state_variable_0 == 1]" -> GOTO ARG7758;
    MATCH "[!(ldv_state_variable_0 == 1)]" -> GOTO ARG7759;
    TRUE -> STOP;

STATE USEFIRST ARG7758 :
    MATCH "ldv_retval_2 = s3c_hwmon_init();" -> GOTO ARG7761;
    TRUE -> STOP;

STATE USEFIRST ARG7759 :
    MATCH "" -> GOTO ARG7793;
    TRUE -> STOP;

STATE USEFIRST ARG7761 :
    MATCH "" -> GOTO ARG7762_1_5;
STATE USEFIRST ARG7762_0_5 :
    MATCH "" -> GOTO ARG7762_1_5;
STATE USEFIRST ARG7762_1_5 :
    MATCH "int tmp ;" -> GOTO ARG7762_2_5;
STATE USEFIRST ARG7762_2_5 :
    MATCH "tmp = platform_driver_register(& s3c_hwmon_driver);" -> GOTO ARG7762;
    TRUE -> STOP;

STATE USEFIRST ARG7762 :
    MATCH "return (tmp);" -> GOTO ARG7763;
    TRUE -> STOP;

STATE USEFIRST ARG7763 :
    MATCH "" -> GOTO ARG7764;
    TRUE -> STOP;

STATE USEFIRST ARG7764 :
    MATCH "[!(ldv_retval_2 != 0)]" -> GOTO ARG7766;
    TRUE -> STOP;

STATE USEFIRST ARG7766 :
    MATCH "" -> GOTO ARG7767;
    TRUE -> STOP;

STATE USEFIRST ARG7767 :
    MATCH "[ldv_retval_2 == 0]" -> GOTO ARG7768;
    MATCH "[!(ldv_retval_2 == 0)]" -> GOTO ARG7769;
    TRUE -> STOP;

STATE USEFIRST ARG7768 :
    MATCH "ldv_state_variable_0 = 2;" -> GOTO ARG7771_1_6;
STATE USEFIRST ARG7771_0_6 :
    MATCH "ldv_state_variable_0 = 2;" -> GOTO ARG7771_1_6;
STATE USEFIRST ARG7771_1_6 :
    MATCH "ldv_state_variable_1 = 1;" -> GOTO ARG7771;
    TRUE -> STOP;

STATE USEFIRST ARG7769 :
    MATCH "" -> GOTO ARG7791;
    TRUE -> STOP;

STATE USEFIRST ARG7771 :
    MATCH "ldv_platform_driver_init_1();" -> GOTO ARG7772;
    TRUE -> STOP;

STATE USEFIRST ARG7772 :
    MATCH "" -> GOTO ARG7773_1_7;
STATE USEFIRST ARG7773_0_7 :
    MATCH "" -> GOTO ARG7773_1_7;
STATE USEFIRST ARG7773_1_7 :
    MATCH "void *tmp ;" -> GOTO ARG7773;
    TRUE -> STOP;

STATE USEFIRST ARG7773 :
    MATCH "tmp = ldv_malloc(624U);" -> GOTO ARG7774;
    TRUE -> STOP;

STATE USEFIRST ARG7774 :
    MATCH "" -> GOTO ARG7775_1_8;
STATE USEFIRST ARG7775_0_8 :
    MATCH "" -> GOTO ARG7775_1_8;
STATE USEFIRST ARG7775_1_8 :
    MATCH "void *p ;" -> GOTO ARG7775_2_8;
STATE USEFIRST ARG7775_2_8 :
    MATCH "void *tmp ;" -> GOTO ARG7775_3_8;
STATE USEFIRST ARG7775_3_8 :
    MATCH "int tmp___0 ;" -> GOTO ARG7775_4_8;
STATE USEFIRST ARG7775_4_8 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG7775;
    TRUE -> STOP;

STATE USEFIRST ARG7775 :
    MATCH "[tmp___0 != 0]" -> GOTO ARG7776;
    MATCH "[!(tmp___0 != 0)]" -> GOTO ARG7777;
    TRUE -> STOP;

STATE USEFIRST ARG7776 :
    MATCH "return ((void *)0);" -> GOTO ARG7783;
    TRUE -> STOP;

STATE USEFIRST ARG7777 :
    MATCH "tmp = malloc(size);" -> GOTO ARG7778_1_9;
STATE USEFIRST ARG7778_0_9 :
    MATCH "tmp = malloc(size);" -> GOTO ARG7778_1_9;
STATE USEFIRST ARG7778_1_9 :
    MATCH "p = tmp;" -> GOTO ARG7778;
    TRUE -> STOP;

STATE USEFIRST ARG7778 :
    MATCH "[__VERIFIER_assume((unsigned long )p != (unsigned long )((void *)0));]" -> GOTO ARG7779;
    TRUE -> STOP;

STATE USEFIRST ARG7779 :
    MATCH "return (p);" -> GOTO ARG7783;
    TRUE -> STOP;

STATE USEFIRST ARG7783 :
    MATCH "" -> GOTO ARG7784;
    TRUE -> STOP;

STATE USEFIRST ARG7784 :
    MATCH "[__VERIFIER_assume((unsigned long )tmp != (unsigned long )((void *)0));]" -> GOTO ARG7785;
    TRUE -> STOP;

STATE USEFIRST ARG7785 :
    MATCH "s3c_hwmon_driver_group1 = (struct platform_device *)tmp;" -> GOTO ARG7787;
    TRUE -> STOP;

STATE USEFIRST ARG7787 :
    MATCH "return;" -> GOTO ARG7788;
    TRUE -> STOP;

STATE USEFIRST ARG7788 :
    MATCH "" -> GOTO ARG7789;
    TRUE -> STOP;

STATE USEFIRST ARG7789 :
    MATCH "" -> GOTO ARG7791;
    TRUE -> STOP;

STATE USEFIRST ARG7791 :
    MATCH "" -> GOTO ARG7793;
    TRUE -> STOP;

STATE USEFIRST ARG7793 :
    MATCH "Goto: ldv_10079" -> GOTO ARG7804;
    TRUE -> STOP;

STATE USEFIRST ARG7797 :
    MATCH "[!(ref_cnt == 0)]" -> GOTO ARG7801;
    TRUE -> STOP;

STATE USEFIRST ARG7801 :
    MATCH "" -> GOTO ARG7802;
    TRUE -> STOP;

STATE USEFIRST ARG7802 :
    MATCH "Goto: ldv_10079" -> GOTO ARG7804;
    TRUE -> STOP;

STATE USEFIRST ARG7804 :
    MATCH "" -> GOTO ARG7806;
    TRUE -> STOP;

STATE USEFIRST ARG7806 :
    MATCH "Goto: ldv_10075" -> GOTO ARG7984;
    TRUE -> STOP;

STATE USEFIRST ARG7817 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG7820_1_10;
STATE USEFIRST ARG7820_0_10 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG7820_1_10;
STATE USEFIRST ARG7820_1_10 :
    MATCH "switch (tmp___0)" -> GOTO ARG7820;
    TRUE -> STOP;

STATE USEFIRST ARG7818 :
    MATCH "" -> GOTO ARG7982;
    TRUE -> STOP;

STATE USEFIRST ARG7820 :
    MATCH "[tmp___0 == 0]" -> GOTO ARG7821;
    MATCH "[!(tmp___0 == 0)]" -> GOTO ARG7822;
    TRUE -> STOP;

STATE USEFIRST ARG7821 :
    MATCH "[ldv_state_variable_1 == 1]" -> GOTO ARG7868;
    MATCH "[!(ldv_state_variable_1 == 1)]" -> GOTO ARG7869;
    TRUE -> STOP;

STATE USEFIRST ARG7822 :
    MATCH "[tmp___0 == 1]" -> GOTO ARG7823;
    TRUE -> STOP;

STATE USEFIRST ARG7823 :
    MATCH "[ldv_state_variable_1 == 1]" -> GOTO ARG7829;
    MATCH "[!(ldv_state_variable_1 == 1)]" -> GOTO ARG7833;
    TRUE -> STOP;

STATE USEFIRST ARG7829 :
    MATCH "[!(probed_1 == 1)]" -> GOTO ARG7833;
    TRUE -> STOP;

STATE USEFIRST ARG7833 :
    MATCH "" -> GOTO ARG7834;
    TRUE -> STOP;

STATE USEFIRST ARG7834 :
    MATCH "[ldv_state_variable_1 == 2]" -> GOTO ARG7848;
    MATCH "[!(ldv_state_variable_1 == 2)]" -> GOTO ARG7852;
    TRUE -> STOP;

STATE USEFIRST ARG7848 :
    MATCH "[!(probed_1 == 1)]" -> GOTO ARG7852;
    TRUE -> STOP;

STATE USEFIRST ARG7852 :
    MATCH "" -> GOTO ARG7853;
    TRUE -> STOP;

STATE USEFIRST ARG7853 :
    MATCH "Goto: ldv_10072" -> GOTO ARG7980;
    TRUE -> STOP;

STATE USEFIRST ARG7868 :
    MATCH "ldv_retval_1 = s3c_hwmon_probe(s3c_hwmon_driver_group1);" -> GOTO ARG7871;
    TRUE -> STOP;

STATE USEFIRST ARG7869 :
    MATCH "" -> GOTO ARG7978;
    TRUE -> STOP;

STATE USEFIRST ARG7871 :
    MATCH "" -> GOTO ARG7872_1_11;
STATE USEFIRST ARG7872_0_11 :
    MATCH "" -> GOTO ARG7872_1_11;
STATE USEFIRST ARG7872_1_11 :
    MATCH "struct s3c_hwmon_pdata *pdata ;" -> GOTO ARG7872_2_11;
STATE USEFIRST ARG7872_2_11 :
    MATCH "struct s3c_hwmon *hwmon ;" -> GOTO ARG7872_3_11;
STATE USEFIRST ARG7872_3_11 :
    MATCH "int ret ;" -> GOTO ARG7872_4_11;
STATE USEFIRST ARG7872_4_11 :
    MATCH "int i ;" -> GOTO ARG7872_5_11;
STATE USEFIRST ARG7872_5_11 :
    MATCH "void *tmp ;" -> GOTO ARG7872_6_11;
STATE USEFIRST ARG7872_6_11 :
    MATCH "struct lock_class_key __key ;" -> GOTO ARG7872_7_11;
STATE USEFIRST ARG7872_7_11 :
    MATCH "long tmp___0 ;" -> GOTO ARG7872_8_11;
STATE USEFIRST ARG7872_8_11 :
    MATCH "long tmp___1 ;" -> GOTO ARG7872_9_11;
STATE USEFIRST ARG7872_9_11 :
    MATCH "long tmp___2 ;" -> GOTO ARG7872_10_11;
STATE USEFIRST ARG7872_10_11 :
    MATCH "long tmp___3 ;" -> GOTO ARG7872_11_11;
STATE USEFIRST ARG7872_11_11 :
    MATCH "struct s3c_hwmon_chcfg *cfg ;" -> GOTO ARG7872_12_11;
STATE USEFIRST ARG7872_12_11 :
    MATCH "pdata = (struct s3c_hwmon_pdata *)dev->dev.platform_data;" -> GOTO ARG7872_13_11;
STATE USEFIRST ARG7872_13_11 :
    MATCH "ret = 0;" -> GOTO ARG7872;
    TRUE -> STOP;

STATE USEFIRST ARG7872 :
    MATCH "[((unsigned long)pdata) == ((unsigned long)((struct s3c_hwmon_pdata *)0))]" -> GOTO ARG7873;
    MATCH "[!(((unsigned long)pdata) == ((unsigned long)((struct s3c_hwmon_pdata *)0)))]" -> GOTO ARG7874;
    TRUE -> STOP;

STATE USEFIRST ARG7873 :
    MATCH "dev_err((struct device  const  *)(& dev->dev), \"no platform data supplied\\n\");" -> GOTO ARG7967;
    TRUE -> STOP;

STATE USEFIRST ARG7874 :
    MATCH "" -> GOTO ARG7875;
    TRUE -> STOP;

STATE USEFIRST ARG7875 :
    MATCH "tmp = ldv_kzalloc_9(800U, 208U);" -> GOTO ARG7876;
    TRUE -> STOP;

STATE USEFIRST ARG7876 :
    MATCH "" -> GOTO ARG7877_1_12;
STATE USEFIRST ARG7877_0_12 :
    MATCH "" -> GOTO ARG7877_1_12;
STATE USEFIRST ARG7877_1_12 :
    MATCH "void *tmp ;" -> GOTO ARG7877;
    TRUE -> STOP;

STATE USEFIRST ARG7877 :
    MATCH "tmp = ldv_zalloc(size);" -> GOTO ARG7878;
    TRUE -> STOP;

STATE USEFIRST ARG7878 :
    MATCH "" -> GOTO ARG7879_1_13;
STATE USEFIRST ARG7879_0_13 :
    MATCH "" -> GOTO ARG7879_1_13;
STATE USEFIRST ARG7879_1_13 :
    MATCH "void *p ;" -> GOTO ARG7879_2_13;
STATE USEFIRST ARG7879_2_13 :
    MATCH "void *tmp ;" -> GOTO ARG7879_3_13;
STATE USEFIRST ARG7879_3_13 :
    MATCH "int tmp___0 ;" -> GOTO ARG7879_4_13;
STATE USEFIRST ARG7879_4_13 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG7879;
    TRUE -> STOP;

STATE USEFIRST ARG7879 :
    MATCH "[tmp___0 != 0]" -> GOTO ARG7880;
    MATCH "[!(tmp___0 != 0)]" -> GOTO ARG7881;
    TRUE -> STOP;

STATE USEFIRST ARG7880 :
    MATCH "return ((void *)0);" -> GOTO ARG7887;
    TRUE -> STOP;

STATE USEFIRST ARG7881 :
    MATCH "tmp = calloc(1U, size);" -> GOTO ARG7882_1_14;
STATE USEFIRST ARG7882_0_14 :
    MATCH "tmp = calloc(1U, size);" -> GOTO ARG7882_1_14;
STATE USEFIRST ARG7882_1_14 :
    MATCH "p = tmp;" -> GOTO ARG7882;
    TRUE -> STOP;

STATE USEFIRST ARG7882 :
    MATCH "[__VERIFIER_assume((unsigned long )p != (unsigned long )((void *)0));]" -> GOTO ARG7883;
    TRUE -> STOP;

STATE USEFIRST ARG7883 :
    MATCH "return (p);" -> GOTO ARG7887;
    TRUE -> STOP;

STATE USEFIRST ARG7887 :
    MATCH "" -> GOTO ARG7888;
    TRUE -> STOP;

STATE USEFIRST ARG7888 :
    MATCH "return (tmp);" -> GOTO ARG7889;
    TRUE -> STOP;

STATE USEFIRST ARG7889 :
    MATCH "" -> GOTO ARG7890;
    TRUE -> STOP;

STATE USEFIRST ARG7890 :
    MATCH "hwmon = (struct s3c_hwmon *)tmp;" -> GOTO ARG7891;
    TRUE -> STOP;

STATE USEFIRST ARG7891 :
    MATCH "[((unsigned long)hwmon) == ((unsigned long)((struct s3c_hwmon *)0))]" -> GOTO ARG7892;
    MATCH "[!(((unsigned long)hwmon) == ((unsigned long)((struct s3c_hwmon *)0)))]" -> GOTO ARG7893;
    TRUE -> STOP;

STATE USEFIRST ARG7892 :
    MATCH "dev_err((struct device  const  *)(& dev->dev), \"no memory\\n\");" -> GOTO ARG7964;
    TRUE -> STOP;

STATE USEFIRST ARG7893 :
    MATCH "" -> GOTO ARG7894;
    TRUE -> STOP;

STATE USEFIRST ARG7894 :
    MATCH "platform_set_drvdata(dev, (void *)hwmon);" -> GOTO ARG7895;
    TRUE -> STOP;

STATE USEFIRST ARG7895 :
    MATCH "" -> GOTO ARG7896_1_15;
STATE USEFIRST ARG7896_0_15 :
    MATCH "" -> GOTO ARG7896_1_15;
STATE USEFIRST ARG7896_1_15 :
    MATCH "dev_set_drvdata(& pdev->dev, data);" -> GOTO ARG7896;
    TRUE -> STOP;

STATE USEFIRST ARG7896 :
    MATCH "return;" -> GOTO ARG7897;
    TRUE -> STOP;

STATE USEFIRST ARG7897 :
    MATCH "" -> GOTO ARG7898;
    TRUE -> STOP;

STATE USEFIRST ARG7898 :
    MATCH "__mutex_init(& hwmon->lock, \"&hwmon->lock\", & __key);" -> GOTO ARG7899_1_16;
STATE USEFIRST ARG7899_0_16 :
    MATCH "__mutex_init(& hwmon->lock, \"&hwmon->lock\", & __key);" -> GOTO ARG7899_1_16;
STATE USEFIRST ARG7899_1_16 :
    MATCH "hwmon->client = s3c_adc_register(dev, (void (*)(struct s3c_adc_client * , unsigned int  ))0,\n                                   (void (*)(struct s3c_adc_client * , unsigned int  ,\n                                             unsigned int  , unsigned int * ))0, 0U);" -> GOTO ARG7899_2_16;
STATE USEFIRST ARG7899_2_16 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> GOTO ARG7899;
    TRUE -> STOP;

STATE USEFIRST ARG7899 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> GOTO ARG7900;
    TRUE -> STOP;

STATE USEFIRST ARG7900 :
    MATCH "" -> GOTO ARG7901_1_17;
STATE USEFIRST ARG7901_0_17 :
    MATCH "" -> GOTO ARG7901_1_17;
STATE USEFIRST ARG7901_1_17 :
    MATCH "bool tmp ;" -> GOTO ARG7901;
    TRUE -> STOP;

STATE USEFIRST ARG7901 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG7902;
    TRUE -> STOP;

STATE USEFIRST ARG7902 :
    MATCH "" -> GOTO ARG7903;
    TRUE -> STOP;

STATE USEFIRST ARG7903 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> GOTO ARG7904;
    TRUE -> STOP;

STATE USEFIRST ARG7904 :
    MATCH "" -> GOTO ARG7905;
    TRUE -> STOP;

STATE USEFIRST ARG7905 :
    MATCH "return ((long )tmp);" -> GOTO ARG7906;
    TRUE -> STOP;

STATE USEFIRST ARG7906 :
    MATCH "" -> GOTO ARG7907;
    TRUE -> STOP;

STATE USEFIRST ARG7907 :
    MATCH "[tmp___1 != 0L]" -> GOTO ARG7908;
    MATCH "[!(tmp___1 != 0L)]" -> GOTO ARG7909;
    TRUE -> STOP;

STATE USEFIRST ARG7908 :
    MATCH "dev_err((struct device  const  *)(& dev->dev), \"cannot register adc\\n\");" -> GOTO ARG7950_1_18;
STATE USEFIRST ARG7950_0_18 :
    MATCH "dev_err((struct device  const  *)(& dev->dev), \"cannot register adc\\n\");" -> GOTO ARG7950_1_18;
STATE USEFIRST ARG7950_1_18 :
    MATCH "tmp___0 = PTR_ERR((void const   *)hwmon->client);" -> GOTO ARG7950;
    TRUE -> STOP;

STATE USEFIRST ARG7909 :
    MATCH "" -> GOTO ARG7910;
    TRUE -> STOP;

STATE USEFIRST ARG7910 :
    MATCH "ret = s3c_hwmon_add_raw(& dev->dev);" -> GOTO ARG7911;
    TRUE -> STOP;

STATE USEFIRST ARG7911 :
    MATCH "" -> GOTO ARG7912;
    TRUE -> STOP;

STATE USEFIRST ARG7912 :
    MATCH "return (0);" -> GOTO ARG7913;
    TRUE -> STOP;

STATE USEFIRST ARG7913 :
    MATCH "" -> GOTO ARG7914;
    TRUE -> STOP;

STATE USEFIRST ARG7914 :
    MATCH "[ret != 0]" -> GOTO ARG7915;
    MATCH "[!(ret != 0)]" -> GOTO ARG7916;
    TRUE -> STOP;

STATE USEFIRST ARG7915 :
    MATCH "Goto: err_registered" -> GOTO ARG7947;
    TRUE -> STOP;

STATE USEFIRST ARG7916 :
    MATCH "" -> GOTO ARG7917_1_19;
STATE USEFIRST ARG7917_0_19 :
    MATCH "" -> GOTO ARG7917_1_19;
STATE USEFIRST ARG7917_1_19 :
    MATCH "hwmon->hwmon_dev = hwmon_device_register(& dev->dev);" -> GOTO ARG7917_2_19;
STATE USEFIRST ARG7917_2_19 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG7917;
    TRUE -> STOP;

STATE USEFIRST ARG7917 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG7918;
    TRUE -> STOP;

STATE USEFIRST ARG7918 :
    MATCH "" -> GOTO ARG7919_1_20;
STATE USEFIRST ARG7919_0_20 :
    MATCH "" -> GOTO ARG7919_1_20;
STATE USEFIRST ARG7919_1_20 :
    MATCH "bool tmp ;" -> GOTO ARG7919;
    TRUE -> STOP;

STATE USEFIRST ARG7919 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG7920;
    TRUE -> STOP;

STATE USEFIRST ARG7920 :
    MATCH "" -> GOTO ARG7921;
    TRUE -> STOP;

STATE USEFIRST ARG7921 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> GOTO ARG7922;
    TRUE -> STOP;

STATE USEFIRST ARG7922 :
    MATCH "" -> GOTO ARG7923;
    TRUE -> STOP;

STATE USEFIRST ARG7923 :
    MATCH "return ((long )tmp);" -> GOTO ARG7924;
    TRUE -> STOP;

STATE USEFIRST ARG7924 :
    MATCH "" -> GOTO ARG7925;
    TRUE -> STOP;

STATE USEFIRST ARG7925 :
    MATCH "[tmp___3 != 0L]" -> GOTO ARG7926;
    TRUE -> STOP;

STATE USEFIRST ARG7926 :
    MATCH "dev_err((struct device  const  *)(& dev->dev), \"error registering with hwmon\\n\");" -> GOTO ARG7930_1_21;
STATE USEFIRST ARG7930_0_21 :
    MATCH "dev_err((struct device  const  *)(& dev->dev), \"error registering with hwmon\\n\");" -> GOTO ARG7930_1_21;
STATE USEFIRST ARG7930_1_21 :
    MATCH "tmp___2 = PTR_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG7930;
    TRUE -> STOP;

STATE USEFIRST ARG7930 :
    MATCH "tmp___2 = PTR_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG7931;
    TRUE -> STOP;

STATE USEFIRST ARG7931 :
    MATCH "" -> GOTO ARG7932_1_22;
STATE USEFIRST ARG7932_0_22 :
    MATCH "" -> GOTO ARG7932_1_22;
STATE USEFIRST ARG7932_1_22 :
    MATCH "long tmp ;" -> GOTO ARG7932;
    TRUE -> STOP;

STATE USEFIRST ARG7932 :
    MATCH "tmp = ldv_ptr_err(ptr);" -> GOTO ARG7933;
    TRUE -> STOP;

STATE USEFIRST ARG7933 :
    MATCH "" -> GOTO ARG7934;
    TRUE -> STOP;

STATE USEFIRST ARG7934 :
    MATCH "return ((long )(2012UL - (unsigned long )ptr));" -> GOTO ARG7935;
    TRUE -> STOP;

STATE USEFIRST ARG7935 :
    MATCH "" -> GOTO ARG7936;
    TRUE -> STOP;

STATE USEFIRST ARG7936 :
    MATCH "return (tmp);" -> GOTO ARG7937;
    TRUE -> STOP;

STATE USEFIRST ARG7937 :
    MATCH "" -> GOTO ARG7938;
    TRUE -> STOP;

STATE USEFIRST ARG7938 :
    MATCH "ret = (int )tmp___2;" -> GOTO ARG7939;
    TRUE -> STOP;

STATE USEFIRST ARG7939 :
    MATCH "Goto: err_raw_attribute" -> GOTO ARG7940;
    TRUE -> STOP;

STATE USEFIRST ARG7940 :
    MATCH "s3c_hwmon_remove_raw(& dev->dev);" -> GOTO ARG7941;
    TRUE -> STOP;

STATE USEFIRST ARG7941 :
    MATCH "" -> GOTO ARG7942;
    TRUE -> STOP;

STATE USEFIRST ARG7942 :
    MATCH "return;" -> GOTO ARG7943;
    TRUE -> STOP;

STATE USEFIRST ARG7943 :
    MATCH "" -> GOTO ARG7944;
    TRUE -> STOP;

STATE USEFIRST ARG7944 :
    MATCH "err_registered: \n  s3c_adc_release(hwmon->client);" -> GOTO ARG7947;
    TRUE -> STOP;

STATE USEFIRST ARG7947 :
    MATCH "s3c_adc_release(hwmon->client);" -> GOTO ARG7948;
    TRUE -> STOP;

STATE USEFIRST ARG7948 :
    MATCH "err_mem: \n  kfree((void const   *)hwmon);" -> GOTO ARG7961;
    TRUE -> STOP;

STATE USEFIRST ARG7950 :
    MATCH "tmp___0 = PTR_ERR((void const   *)hwmon->client);" -> GOTO ARG7951;
    TRUE -> STOP;

STATE USEFIRST ARG7951 :
    MATCH "" -> GOTO ARG7952_1_23;
STATE USEFIRST ARG7952_0_23 :
    MATCH "" -> GOTO ARG7952_1_23;
STATE USEFIRST ARG7952_1_23 :
    MATCH "long tmp ;" -> GOTO ARG7952;
    TRUE -> STOP;

STATE USEFIRST ARG7952 :
    MATCH "tmp = ldv_ptr_err(ptr);" -> GOTO ARG7953;
    TRUE -> STOP;

STATE USEFIRST ARG7953 :
    MATCH "" -> GOTO ARG7954;
    TRUE -> STOP;

STATE USEFIRST ARG7954 :
    MATCH "return ((long )(2012UL - (unsigned long )ptr));" -> GOTO ARG7955;
    TRUE -> STOP;

STATE USEFIRST ARG7955 :
    MATCH "" -> GOTO ARG7956;
    TRUE -> STOP;

STATE USEFIRST ARG7956 :
    MATCH "return (tmp);" -> GOTO ARG7957;
    TRUE -> STOP;

STATE USEFIRST ARG7957 :
    MATCH "" -> GOTO ARG7958;
    TRUE -> STOP;

STATE USEFIRST ARG7958 :
    MATCH "ret = (int )tmp___0;" -> GOTO ARG7959;
    TRUE -> STOP;

STATE USEFIRST ARG7959 :
    MATCH "Goto: err_mem" -> GOTO ARG7961;
    TRUE -> STOP;

STATE USEFIRST ARG7961 :
    MATCH "kfree((void const   *)hwmon);" -> GOTO ARG7962;
    TRUE -> STOP;

STATE USEFIRST ARG7962 :
    MATCH "return (ret);" -> GOTO ARG7969;
    TRUE -> STOP;

STATE USEFIRST ARG7964 :
    MATCH "return (-12);" -> GOTO ARG7969;
    TRUE -> STOP;

STATE USEFIRST ARG7967 :
    MATCH "return (-22);" -> GOTO ARG7969;
    TRUE -> STOP;

STATE USEFIRST ARG7969 :
    MATCH "" -> GOTO ARG7970;
    TRUE -> STOP;

STATE USEFIRST ARG7970 :
    MATCH "[ldv_retval_1 == 0]" -> GOTO ARG7971;
    MATCH "[!(ldv_retval_1 == 0)]" -> GOTO ARG7972;
    TRUE -> STOP;

STATE USEFIRST ARG7971 :
    MATCH "ldv_state_variable_1 = 2;" -> GOTO ARG7974_1_24;
STATE USEFIRST ARG7974_0_24 :
    MATCH "ldv_state_variable_1 = 2;" -> GOTO ARG7974_1_24;
STATE USEFIRST ARG7974_1_24 :
    MATCH "ref_cnt = ref_cnt + 1;" -> GOTO ARG7974_2_24;
STATE USEFIRST ARG7974_2_24 :
    MATCH "probed_1 = 1;" -> GOTO ARG7974;
    TRUE -> STOP;

STATE USEFIRST ARG7972 :
    MATCH "" -> GOTO ARG7976;
    TRUE -> STOP;

STATE USEFIRST ARG7974 :
    MATCH "" -> GOTO ARG7976;
    TRUE -> STOP;

STATE USEFIRST ARG7976 :
    MATCH "" -> GOTO ARG7978;
    TRUE -> STOP;

STATE USEFIRST ARG7978 :
    MATCH "Goto: ldv_10072" -> GOTO ARG7980;
    TRUE -> STOP;

STATE USEFIRST ARG7980 :
    MATCH "" -> GOTO ARG7982;
    TRUE -> STOP;

STATE USEFIRST ARG7982 :
    MATCH "Goto: ldv_10075" -> GOTO ARG7984;
    TRUE -> STOP;

STATE USEFIRST ARG7984 :
    MATCH "goto ldv_10083;" -> GOTO ARG7986;
    TRUE -> STOP;

STATE USEFIRST ARG7986 :
    MATCH "tmp = __VERIFIER_nondet_int();" -> GOTO ARG7987_1_25;
STATE USEFIRST ARG7987_0_25 :
    MATCH "tmp = __VERIFIER_nondet_int();" -> GOTO ARG7987_1_25;
STATE USEFIRST ARG7987_1_25 :
    MATCH "switch (tmp)" -> GOTO ARG7987;
    TRUE -> STOP;

STATE USEFIRST ARG7987 :
    MATCH "[tmp == 0]" -> GOTO ARG7988;
    TRUE -> STOP;

STATE USEFIRST ARG7988 :
    MATCH "[ldv_state_variable_1 != 0]" -> GOTO ARG8073;
    TRUE -> STOP;

STATE USEFIRST ARG8073 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG8076_1_26;
STATE USEFIRST ARG8076_0_26 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG8076_1_26;
STATE USEFIRST ARG8076_1_26 :
    MATCH "switch (tmp___0)" -> GOTO ARG8076;
    TRUE -> STOP;

STATE USEFIRST ARG8076 :
    MATCH "[tmp___0 == 0]" -> GOTO ARG8077;
    TRUE -> STOP;

STATE USEFIRST ARG8077 :
    MATCH "[ldv_state_variable_1 == 1]" -> GOTO ARG8127;
    TRUE -> STOP;

STATE USEFIRST ARG8127 :
    MATCH "ldv_retval_1 = s3c_hwmon_probe(s3c_hwmon_driver_group1);" -> GOTO ARG8130;
    TRUE -> STOP;

STATE USEFIRST ARG8130 :
    MATCH "" -> GOTO ARG8131_1_27;
STATE USEFIRST ARG8131_0_27 :
    MATCH "" -> GOTO ARG8131_1_27;
STATE USEFIRST ARG8131_1_27 :
    MATCH "struct s3c_hwmon_pdata *pdata ;" -> GOTO ARG8131_2_27;
STATE USEFIRST ARG8131_2_27 :
    MATCH "struct s3c_hwmon *hwmon ;" -> GOTO ARG8131_3_27;
STATE USEFIRST ARG8131_3_27 :
    MATCH "int ret ;" -> GOTO ARG8131_4_27;
STATE USEFIRST ARG8131_4_27 :
    MATCH "int i ;" -> GOTO ARG8131_5_27;
STATE USEFIRST ARG8131_5_27 :
    MATCH "void *tmp ;" -> GOTO ARG8131_6_27;
STATE USEFIRST ARG8131_6_27 :
    MATCH "struct lock_class_key __key ;" -> GOTO ARG8131_7_27;
STATE USEFIRST ARG8131_7_27 :
    MATCH "long tmp___0 ;" -> GOTO ARG8131_8_27;
STATE USEFIRST ARG8131_8_27 :
    MATCH "long tmp___1 ;" -> GOTO ARG8131_9_27;
STATE USEFIRST ARG8131_9_27 :
    MATCH "long tmp___2 ;" -> GOTO ARG8131_10_27;
STATE USEFIRST ARG8131_10_27 :
    MATCH "long tmp___3 ;" -> GOTO ARG8131_11_27;
STATE USEFIRST ARG8131_11_27 :
    MATCH "struct s3c_hwmon_chcfg *cfg ;" -> GOTO ARG8131_12_27;
STATE USEFIRST ARG8131_12_27 :
    MATCH "pdata = (struct s3c_hwmon_pdata *)dev->dev.platform_data;" -> GOTO ARG8131_13_27;
STATE USEFIRST ARG8131_13_27 :
    MATCH "ret = 0;" -> GOTO ARG8131;
    TRUE -> STOP;

STATE USEFIRST ARG8131 :
    MATCH "[!(((unsigned long)pdata) == ((unsigned long)((struct s3c_hwmon_pdata *)0)))]" -> GOTO ARG8133;
    TRUE -> STOP;

STATE USEFIRST ARG8133 :
    MATCH "" -> GOTO ARG8134;
    TRUE -> STOP;

STATE USEFIRST ARG8134 :
    MATCH "tmp = ldv_kzalloc_9(800U, 208U);" -> GOTO ARG8135;
    TRUE -> STOP;

STATE USEFIRST ARG8135 :
    MATCH "" -> GOTO ARG8136_1_28;
STATE USEFIRST ARG8136_0_28 :
    MATCH "" -> GOTO ARG8136_1_28;
STATE USEFIRST ARG8136_1_28 :
    MATCH "void *tmp ;" -> GOTO ARG8136;
    TRUE -> STOP;

STATE USEFIRST ARG8136 :
    MATCH "tmp = ldv_zalloc(size);" -> GOTO ARG8137;
    TRUE -> STOP;

STATE USEFIRST ARG8137 :
    MATCH "" -> GOTO ARG8138_1_29;
STATE USEFIRST ARG8138_0_29 :
    MATCH "" -> GOTO ARG8138_1_29;
STATE USEFIRST ARG8138_1_29 :
    MATCH "void *p ;" -> GOTO ARG8138_2_29;
STATE USEFIRST ARG8138_2_29 :
    MATCH "void *tmp ;" -> GOTO ARG8138_3_29;
STATE USEFIRST ARG8138_3_29 :
    MATCH "int tmp___0 ;" -> GOTO ARG8138_4_29;
STATE USEFIRST ARG8138_4_29 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG8138;
    TRUE -> STOP;

STATE USEFIRST ARG8138 :
    MATCH "[tmp___0 != 0]" -> GOTO ARG8139;
    MATCH "[!(tmp___0 != 0)]" -> GOTO ARG8140;
    TRUE -> STOP;

STATE USEFIRST ARG8139 :
    MATCH "return ((void *)0);" -> GOTO ARG8146;
    TRUE -> STOP;

STATE USEFIRST ARG8140 :
    MATCH "tmp = calloc(1U, size);" -> GOTO ARG8141_1_30;
STATE USEFIRST ARG8141_0_30 :
    MATCH "tmp = calloc(1U, size);" -> GOTO ARG8141_1_30;
STATE USEFIRST ARG8141_1_30 :
    MATCH "p = tmp;" -> GOTO ARG8141;
    TRUE -> STOP;

STATE USEFIRST ARG8141 :
    MATCH "[__VERIFIER_assume((unsigned long )p != (unsigned long )((void *)0));]" -> GOTO ARG8142;
    TRUE -> STOP;

STATE USEFIRST ARG8142 :
    MATCH "return (p);" -> GOTO ARG8146;
    TRUE -> STOP;

STATE USEFIRST ARG8146 :
    MATCH "" -> GOTO ARG8147;
    TRUE -> STOP;

STATE USEFIRST ARG8147 :
    MATCH "return (tmp);" -> GOTO ARG8148;
    TRUE -> STOP;

STATE USEFIRST ARG8148 :
    MATCH "" -> GOTO ARG8149;
    TRUE -> STOP;

STATE USEFIRST ARG8149 :
    MATCH "hwmon = (struct s3c_hwmon *)tmp;" -> GOTO ARG8150;
    TRUE -> STOP;

STATE USEFIRST ARG8150 :
    MATCH "[!(((unsigned long)hwmon) == ((unsigned long)((struct s3c_hwmon *)0)))]" -> GOTO ARG8152;
    TRUE -> STOP;

STATE USEFIRST ARG8152 :
    MATCH "" -> GOTO ARG8153;
    TRUE -> STOP;

STATE USEFIRST ARG8153 :
    MATCH "platform_set_drvdata(dev, (void *)hwmon);" -> GOTO ARG8154;
    TRUE -> STOP;

STATE USEFIRST ARG8154 :
    MATCH "" -> GOTO ARG8155_1_31;
STATE USEFIRST ARG8155_0_31 :
    MATCH "" -> GOTO ARG8155_1_31;
STATE USEFIRST ARG8155_1_31 :
    MATCH "dev_set_drvdata(& pdev->dev, data);" -> GOTO ARG8155;
    TRUE -> STOP;

STATE USEFIRST ARG8155 :
    MATCH "return;" -> GOTO ARG8156;
    TRUE -> STOP;

STATE USEFIRST ARG8156 :
    MATCH "" -> GOTO ARG8157;
    TRUE -> STOP;

STATE USEFIRST ARG8157 :
    MATCH "__mutex_init(& hwmon->lock, \"&hwmon->lock\", & __key);" -> GOTO ARG8158_1_32;
STATE USEFIRST ARG8158_0_32 :
    MATCH "__mutex_init(& hwmon->lock, \"&hwmon->lock\", & __key);" -> GOTO ARG8158_1_32;
STATE USEFIRST ARG8158_1_32 :
    MATCH "hwmon->client = s3c_adc_register(dev, (void (*)(struct s3c_adc_client * , unsigned int  ))0,\n                                   (void (*)(struct s3c_adc_client * , unsigned int  ,\n                                             unsigned int  , unsigned int * ))0, 0U);" -> GOTO ARG8158_2_32;
STATE USEFIRST ARG8158_2_32 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> GOTO ARG8158;
    TRUE -> STOP;

STATE USEFIRST ARG8158 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> GOTO ARG8159;
    TRUE -> STOP;

STATE USEFIRST ARG8159 :
    MATCH "" -> GOTO ARG8160_1_33;
STATE USEFIRST ARG8160_0_33 :
    MATCH "" -> GOTO ARG8160_1_33;
STATE USEFIRST ARG8160_1_33 :
    MATCH "bool tmp ;" -> GOTO ARG8160;
    TRUE -> STOP;

STATE USEFIRST ARG8160 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG8161;
    TRUE -> STOP;

STATE USEFIRST ARG8161 :
    MATCH "" -> GOTO ARG8162;
    TRUE -> STOP;

STATE USEFIRST ARG8162 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> GOTO ARG8163;
    TRUE -> STOP;

STATE USEFIRST ARG8163 :
    MATCH "" -> GOTO ARG8164;
    TRUE -> STOP;

STATE USEFIRST ARG8164 :
    MATCH "return ((long )tmp);" -> GOTO ARG8165;
    TRUE -> STOP;

STATE USEFIRST ARG8165 :
    MATCH "" -> GOTO ARG8166;
    TRUE -> STOP;

STATE USEFIRST ARG8166 :
    MATCH "[!(tmp___1 != 0L)]" -> GOTO ARG8168;
    TRUE -> STOP;

STATE USEFIRST ARG8168 :
    MATCH "" -> GOTO ARG8169;
    TRUE -> STOP;

STATE USEFIRST ARG8169 :
    MATCH "ret = s3c_hwmon_add_raw(& dev->dev);" -> GOTO ARG8170;
    TRUE -> STOP;

STATE USEFIRST ARG8170 :
    MATCH "" -> GOTO ARG8171;
    TRUE -> STOP;

STATE USEFIRST ARG8171 :
    MATCH "return (0);" -> GOTO ARG8172;
    TRUE -> STOP;

STATE USEFIRST ARG8172 :
    MATCH "" -> GOTO ARG8173;
    TRUE -> STOP;

STATE USEFIRST ARG8173 :
    MATCH "[!(ret != 0)]" -> GOTO ARG8175;
    TRUE -> STOP;

STATE USEFIRST ARG8175 :
    MATCH "" -> GOTO ARG8176_1_34;
STATE USEFIRST ARG8176_0_34 :
    MATCH "" -> GOTO ARG8176_1_34;
STATE USEFIRST ARG8176_1_34 :
    MATCH "hwmon->hwmon_dev = hwmon_device_register(& dev->dev);" -> GOTO ARG8176_2_34;
STATE USEFIRST ARG8176_2_34 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG8176;
    TRUE -> STOP;

STATE USEFIRST ARG8176 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG8177;
    TRUE -> STOP;

STATE USEFIRST ARG8177 :
    MATCH "" -> GOTO ARG8178_1_35;
STATE USEFIRST ARG8178_0_35 :
    MATCH "" -> GOTO ARG8178_1_35;
STATE USEFIRST ARG8178_1_35 :
    MATCH "bool tmp ;" -> GOTO ARG8178;
    TRUE -> STOP;

STATE USEFIRST ARG8178 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG8179;
    TRUE -> STOP;

STATE USEFIRST ARG8179 :
    MATCH "" -> GOTO ARG8180;
    TRUE -> STOP;

STATE USEFIRST ARG8180 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> GOTO ARG8181;
    TRUE -> STOP;

STATE USEFIRST ARG8181 :
    MATCH "" -> GOTO ARG8182;
    TRUE -> STOP;

STATE USEFIRST ARG8182 :
    MATCH "return ((long )tmp);" -> GOTO ARG8183;
    TRUE -> STOP;

STATE USEFIRST ARG8183 :
    MATCH "" -> GOTO ARG8184;
    TRUE -> STOP;

STATE USEFIRST ARG8184 :
    MATCH "[!(tmp___3 != 0L)]" -> GOTO ARG8186;
    TRUE -> STOP;

STATE USEFIRST ARG8186 :
    MATCH "" -> GOTO ARG8187_1_36;
STATE USEFIRST ARG8187_0_36 :
    MATCH "" -> GOTO ARG8187_1_36;
STATE USEFIRST ARG8187_1_36 :
    MATCH "i = 0;" -> GOTO ARG8187;
    TRUE -> STOP;

STATE USEFIRST ARG8187 :
    MATCH "Goto: ldv_10013" -> GOTO ARG8189;
    TRUE -> STOP;

STATE USEFIRST ARG8189 :
    MATCH "[((unsigned int)i) <= 7U]" -> GOTO ARG8190;
    TRUE -> STOP;

STATE USEFIRST ARG8190 :
    MATCH "goto ldv_10012;" -> GOTO ARG8194;
    TRUE -> STOP;

STATE USEFIRST ARG8194 :
    MATCH "ldv_10012: \n  cfg = pdata->in[i];" -> GOTO ARG8195_1_37;
STATE USEFIRST ARG8195_0_37 :
    MATCH "ldv_10012: \n  cfg = pdata->in[i];" -> GOTO ARG8195_1_37;
STATE USEFIRST ARG8195_1_37 :
    MATCH "cfg = pdata->in[i];" -> GOTO ARG8195;
    TRUE -> STOP;

STATE USEFIRST ARG8195 :
    MATCH "[!(((unsigned long)cfg) == ((unsigned long)((struct s3c_hwmon_chcfg *)0)))]" -> GOTO ARG8197;
    TRUE -> STOP;

STATE USEFIRST ARG8197 :
    MATCH "" -> GOTO ARG8198;
    TRUE -> STOP;

STATE USEFIRST ARG8198 :
    MATCH "[(cfg->mult) > 65535U]" -> GOTO ARG8199;
    MATCH "[!((cfg->mult) > 65535U)]" -> GOTO ARG8200;
    TRUE -> STOP;

STATE USEFIRST ARG8199 :
    MATCH "dev_warn((struct device  const  *)(& dev->dev), \"channel %d multiplier too large\\n\",\n             i);" -> GOTO ARG8202;
    TRUE -> STOP;

STATE USEFIRST ARG8200 :
    MATCH "" -> GOTO ARG8204;
    TRUE -> STOP;

STATE USEFIRST ARG8202 :
    MATCH "" -> GOTO ARG8204;
    TRUE -> STOP;

STATE USEFIRST ARG8204 :
    MATCH "[!((cfg->div) == 0U)]" -> GOTO ARG8206;
    TRUE -> STOP;

STATE USEFIRST ARG8206 :
    MATCH "" -> GOTO ARG8207;
    TRUE -> STOP;

STATE USEFIRST ARG8207 :
    MATCH "ret = s3c_hwmon_create_attr(& dev->dev, pdata->in[i], (struct s3c_hwmon_attr *)(& hwmon->attrs) + (unsigned int )i,\n                              i);" -> GOTO ARG8208;
    TRUE -> STOP;

STATE USEFIRST ARG8208 :
    MATCH "" -> GOTO ARG8209_1_38;
STATE USEFIRST ARG8209_0_38 :
    MATCH "" -> GOTO ARG8209_1_38;
STATE USEFIRST ARG8209_1_38 :
    MATCH "struct sensor_device_attribute *attr ;" -> GOTO ARG8209_2_38;
STATE USEFIRST ARG8209_2_38 :
    MATCH "int ret ;" -> GOTO ARG8209_3_38;
STATE USEFIRST ARG8209_3_38 :
    MATCH "snprintf((char *)(& attrs->in_name), 12U, \"in%d_input\", channel);" -> GOTO ARG8209_4_38;
STATE USEFIRST ARG8209_4_38 :
    MATCH "attr = & attrs->in;" -> GOTO ARG8209_5_38;
STATE USEFIRST ARG8209_5_38 :
    MATCH "attr->index = channel;" -> GOTO ARG8209_6_38;
STATE USEFIRST ARG8209_6_38 :
    MATCH "attr->dev_attr.attr.name = (char const   *)(& attrs->in_name);" -> GOTO ARG8209_7_38;
STATE USEFIRST ARG8209_7_38 :
    MATCH "attr->dev_attr.attr.mode = 292U;" -> GOTO ARG8209_8_38;
STATE USEFIRST ARG8209_8_38 :
    MATCH "attr->dev_attr.show = & s3c_hwmon_ch_show;" -> GOTO ARG8209;
    TRUE -> STOP;

STATE USEFIRST ARG8209 :
    MATCH "ret = ldv_device_create_file_7(dev, (struct device_attribute  const  *)(& attr->dev_attr));" -> GOTO ARG8210;
    TRUE -> STOP;

STATE USEFIRST ARG8210 :
    MATCH "" -> GOTO ARG8211_1_39;
STATE USEFIRST ARG8211_0_39 :
    MATCH "" -> GOTO ARG8211_1_39;
STATE USEFIRST ARG8211_1_39 :
    MATCH "int tmp ;" -> GOTO ARG8211;
    TRUE -> STOP;

STATE USEFIRST ARG8211 :
    MATCH "tmp = ldv_device_create_file();" -> GOTO ARG8212;
    TRUE -> STOP;

STATE USEFIRST ARG8212 :
    MATCH "" -> GOTO ARG8213_1_40;
STATE USEFIRST ARG8213_0_40 :
    MATCH "" -> GOTO ARG8213_1_40;
STATE USEFIRST ARG8213_1_40 :
    MATCH "int nondetermined ;" -> GOTO ARG8213_2_40;
STATE USEFIRST ARG8213_2_40 :
    MATCH "int tmp ;" -> GOTO ARG8213;
    TRUE -> STOP;

STATE USEFIRST ARG8213 :
    MATCH "nondetermined = ldv_undef_int();" -> GOTO ARG8214;
    TRUE -> STOP;

STATE USEFIRST ARG8214 :
    MATCH "" -> GOTO ARG8215_1_41;
STATE USEFIRST ARG8215_0_41 :
    MATCH "" -> GOTO ARG8215_1_41;
STATE USEFIRST ARG8215_1_41 :
    MATCH "int tmp ;" -> GOTO ARG8215_2_41;
STATE USEFIRST ARG8215_2_41 :
    MATCH "tmp = __VERIFIER_nondet_int();" -> GOTO ARG8215;
    TRUE -> STOP;

STATE USEFIRST ARG8215 :
    MATCH "return (tmp);" -> GOTO ARG8216;
    TRUE -> STOP;

STATE USEFIRST ARG8216 :
    MATCH "" -> GOTO ARG8217;
    TRUE -> STOP;

STATE USEFIRST ARG8217 :
    MATCH "[nondetermined != 0]" -> GOTO ARG8218;
    MATCH "[!(nondetermined != 0)]" -> GOTO ARG8219;
    TRUE -> STOP;

STATE USEFIRST ARG8218 :
    MATCH "ldv_count_2 = ldv_count_2 + 1;" -> GOTO ARG8239;
    TRUE -> STOP;

STATE USEFIRST ARG8219 :
    MATCH "tmp = ldv_undef_int_negative();" -> GOTO ARG8220;
    TRUE -> STOP;

STATE USEFIRST ARG8220 :
    MATCH "" -> GOTO ARG8221_1_42;
STATE USEFIRST ARG8221_0_42 :
    MATCH "" -> GOTO ARG8221_1_42;
STATE USEFIRST ARG8221_1_42 :
    MATCH "int ret ;" -> GOTO ARG8221_2_42;
STATE USEFIRST ARG8221_2_42 :
    MATCH "int tmp ;" -> GOTO ARG8221;
    TRUE -> STOP;

STATE USEFIRST ARG8221 :
    MATCH "tmp = ldv_undef_int();" -> GOTO ARG8222;
    TRUE -> STOP;

STATE USEFIRST ARG8222 :
    MATCH "" -> GOTO ARG8223_1_43;
STATE USEFIRST ARG8223_0_43 :
    MATCH "" -> GOTO ARG8223_1_43;
STATE USEFIRST ARG8223_1_43 :
    MATCH "int tmp ;" -> GOTO ARG8223_2_43;
STATE USEFIRST ARG8223_2_43 :
    MATCH "tmp = __VERIFIER_nondet_int();" -> GOTO ARG8223;
    TRUE -> STOP;

STATE USEFIRST ARG8223 :
    MATCH "return (tmp);" -> GOTO ARG8224;
    TRUE -> STOP;

STATE USEFIRST ARG8224 :
    MATCH "" -> GOTO ARG8225;
    TRUE -> STOP;

STATE USEFIRST ARG8225 :
    MATCH "ret = tmp;" -> GOTO ARG8226;
    TRUE -> STOP;

STATE USEFIRST ARG8226 :
    MATCH "[!(ret >= 0)]" -> GOTO ARG8228;
    TRUE -> STOP;

STATE USEFIRST ARG8228 :
    MATCH "" -> GOTO ARG8229;
    TRUE -> STOP;

STATE USEFIRST ARG8229 :
    MATCH "return (ret);" -> GOTO ARG8236;
    TRUE -> STOP;

STATE USEFIRST ARG8236 :
    MATCH "" -> GOTO ARG8237;
    TRUE -> STOP;

STATE USEFIRST ARG8237 :
    MATCH "return (tmp);" -> GOTO ARG8249;
    TRUE -> STOP;

STATE USEFIRST ARG8239 :
    MATCH "[!(ldv_count_1 < ldv_count_2)]" -> GOTO ARG8241;
    TRUE -> STOP;

STATE USEFIRST ARG8241 :
    MATCH "" -> GOTO ARG8242;
    TRUE -> STOP;

STATE USEFIRST ARG8242 :
    MATCH "return (0);" -> GOTO ARG8249;
    TRUE -> STOP;

STATE USEFIRST ARG8249 :
    MATCH "" -> GOTO ARG8250;
    TRUE -> STOP;

STATE USEFIRST ARG8250 :
    MATCH "return (tmp);" -> GOTO ARG8251;
    TRUE -> STOP;

STATE USEFIRST ARG8251 :
    MATCH "" -> GOTO ARG8252;
    TRUE -> STOP;

STATE USEFIRST ARG8252 :
    MATCH "[ret < 0]" -> GOTO ARG8253;
    MATCH "[!(ret < 0)]" -> GOTO ARG8254;
    TRUE -> STOP;

STATE USEFIRST ARG8253 :
    MATCH "dev_err((struct device  const  *)dev, \"failed to create input attribute\\n\");" -> GOTO ARG8308;
    TRUE -> STOP;

STATE USEFIRST ARG8254 :
    MATCH "" -> GOTO ARG8255_1_44;
STATE USEFIRST ARG8255_0_44 :
    MATCH "" -> GOTO ARG8255_1_44;
STATE USEFIRST ARG8255_1_44 :
    MATCH "(unsigned long )cfg->name != (unsigned long )((char const   *)0U)" -> GOTO ARG8255;
    TRUE -> STOP;

STATE USEFIRST ARG8255 :
    MATCH "[__CPAchecker_TMP_0 != ((unsigned long)((const char *)0U))]" -> GOTO ARG8256;
    MATCH "[!(__CPAchecker_TMP_0 != ((unsigned long)((const char *)0U)))]" -> GOTO ARG8257;
    TRUE -> STOP;

STATE USEFIRST ARG8256 :
    MATCH "snprintf((char *)(& attrs->label_name), 12U, \"in%d_label\", channel);" -> GOTO ARG8259_1_45;
STATE USEFIRST ARG8259_0_45 :
    MATCH "snprintf((char *)(& attrs->label_name), 12U, \"in%d_label\", channel);" -> GOTO ARG8259_1_45;
STATE USEFIRST ARG8259_1_45 :
    MATCH "attr = & attrs->label;" -> GOTO ARG8259_2_45;
STATE USEFIRST ARG8259_2_45 :
    MATCH "attr->index = channel;" -> GOTO ARG8259_3_45;
STATE USEFIRST ARG8259_3_45 :
    MATCH "attr->dev_attr.attr.name = (char const   *)(& attrs->label_name);" -> GOTO ARG8259_4_45;
STATE USEFIRST ARG8259_4_45 :
    MATCH "attr->dev_attr.attr.mode = 292U;" -> GOTO ARG8259_5_45;
STATE USEFIRST ARG8259_5_45 :
    MATCH "attr->dev_attr.show = & s3c_hwmon_label_show;" -> GOTO ARG8259;
    TRUE -> STOP;

STATE USEFIRST ARG8257 :
    MATCH "" -> GOTO ARG8306;
    TRUE -> STOP;

STATE USEFIRST ARG8259 :
    MATCH "ret = ldv_device_create_file_8(dev, (struct device_attribute  const  *)(& attr->dev_attr));" -> GOTO ARG8260;
    TRUE -> STOP;

STATE USEFIRST ARG8260 :
    MATCH "" -> GOTO ARG8261_1_46;
STATE USEFIRST ARG8261_0_46 :
    MATCH "" -> GOTO ARG8261_1_46;
STATE USEFIRST ARG8261_1_46 :
    MATCH "int tmp ;" -> GOTO ARG8261;
    TRUE -> STOP;

STATE USEFIRST ARG8261 :
    MATCH "tmp = ldv_device_create_file();" -> GOTO ARG8262;
    TRUE -> STOP;

STATE USEFIRST ARG8262 :
    MATCH "" -> GOTO ARG8263_1_47;
STATE USEFIRST ARG8263_0_47 :
    MATCH "" -> GOTO ARG8263_1_47;
STATE USEFIRST ARG8263_1_47 :
    MATCH "int nondetermined ;" -> GOTO ARG8263_2_47;
STATE USEFIRST ARG8263_2_47 :
    MATCH "int tmp ;" -> GOTO ARG8263;
    TRUE -> STOP;

STATE USEFIRST ARG8263 :
    MATCH "nondetermined = ldv_undef_int();" -> GOTO ARG8264;
    TRUE -> STOP;

STATE USEFIRST ARG8264 :
    MATCH "" -> GOTO ARG8265_1_48;
STATE USEFIRST ARG8265_0_48 :
    MATCH "" -> GOTO ARG8265_1_48;
STATE USEFIRST ARG8265_1_48 :
    MATCH "int tmp ;" -> GOTO ARG8265_2_48;
STATE USEFIRST ARG8265_2_48 :
    MATCH "tmp = __VERIFIER_nondet_int();" -> GOTO ARG8265;
    TRUE -> STOP;

STATE USEFIRST ARG8265 :
    MATCH "return (tmp);" -> GOTO ARG8266;
    TRUE -> STOP;

STATE USEFIRST ARG8266 :
    MATCH "" -> GOTO ARG8267;
    TRUE -> STOP;

STATE USEFIRST ARG8267 :
    MATCH "[nondetermined != 0]" -> GOTO ARG8268;
    MATCH "[!(nondetermined != 0)]" -> GOTO ARG8269;
    TRUE -> STOP;

STATE USEFIRST ARG8268 :
    MATCH "ldv_count_2 = ldv_count_2 + 1;" -> GOTO ARG8286;
    TRUE -> STOP;

STATE USEFIRST ARG8269 :
    MATCH "tmp = ldv_undef_int_negative();" -> GOTO ARG8270;
    TRUE -> STOP;

STATE USEFIRST ARG8270 :
    MATCH "" -> GOTO ARG8271_1_49;
STATE USEFIRST ARG8271_0_49 :
    MATCH "" -> GOTO ARG8271_1_49;
STATE USEFIRST ARG8271_1_49 :
    MATCH "int ret ;" -> GOTO ARG8271_2_49;
STATE USEFIRST ARG8271_2_49 :
    MATCH "int tmp ;" -> GOTO ARG8271;
    TRUE -> STOP;

STATE USEFIRST ARG8271 :
    MATCH "tmp = ldv_undef_int();" -> GOTO ARG8272;
    TRUE -> STOP;

STATE USEFIRST ARG8272 :
    MATCH "" -> GOTO ARG8273_1_50;
STATE USEFIRST ARG8273_0_50 :
    MATCH "" -> GOTO ARG8273_1_50;
STATE USEFIRST ARG8273_1_50 :
    MATCH "int tmp ;" -> GOTO ARG8273_2_50;
STATE USEFIRST ARG8273_2_50 :
    MATCH "tmp = __VERIFIER_nondet_int();" -> GOTO ARG8273;
    TRUE -> STOP;

STATE USEFIRST ARG8273 :
    MATCH "return (tmp);" -> GOTO ARG8274;
    TRUE -> STOP;

STATE USEFIRST ARG8274 :
    MATCH "" -> GOTO ARG8275;
    TRUE -> STOP;

STATE USEFIRST ARG8275 :
    MATCH "ret = tmp;" -> GOTO ARG8276;
    TRUE -> STOP;

STATE USEFIRST ARG8276 :
    MATCH "[!(ret >= 0)]" -> GOTO ARG8278;
    TRUE -> STOP;

STATE USEFIRST ARG8278 :
    MATCH "" -> GOTO ARG8279;
    TRUE -> STOP;

STATE USEFIRST ARG8279 :
    MATCH "return (ret);" -> GOTO ARG8283;
    TRUE -> STOP;

STATE USEFIRST ARG8283 :
    MATCH "" -> GOTO ARG8284;
    TRUE -> STOP;

STATE USEFIRST ARG8284 :
    MATCH "return (tmp);" -> GOTO ARG8295;
    TRUE -> STOP;

STATE USEFIRST ARG8286 :
    MATCH "[!(ldv_count_1 < ldv_count_2)]" -> GOTO ARG8288;
    TRUE -> STOP;

STATE USEFIRST ARG8288 :
    MATCH "" -> GOTO ARG8289;
    TRUE -> STOP;

STATE USEFIRST ARG8289 :
    MATCH "return (0);" -> GOTO ARG8295;
    TRUE -> STOP;

STATE USEFIRST ARG8295 :
    MATCH "" -> GOTO ARG8296;
    TRUE -> STOP;

STATE USEFIRST ARG8296 :
    MATCH "return (tmp);" -> GOTO ARG8297;
    TRUE -> STOP;

STATE USEFIRST ARG8297 :
    MATCH "" -> GOTO ARG8298;
    TRUE -> STOP;

STATE USEFIRST ARG8298 :
    MATCH "[ret < 0]" -> GOTO ARG8299;
    MATCH "[!(ret < 0)]" -> GOTO ARG8300;
    TRUE -> STOP;

STATE USEFIRST ARG8299 :
    MATCH "device_remove_file(dev, (struct device_attribute  const  *)(& attrs->in.dev_attr));" -> GOTO ARG8302_1_51;
STATE USEFIRST ARG8302_0_51 :
    MATCH "device_remove_file(dev, (struct device_attribute  const  *)(& attrs->in.dev_attr));" -> GOTO ARG8302_1_51;
STATE USEFIRST ARG8302_1_51 :
    MATCH "dev_err((struct device  const  *)dev, \"failed to create label attribute\\n\");" -> GOTO ARG8302;
    TRUE -> STOP;

STATE USEFIRST ARG8300 :
    MATCH "" -> GOTO ARG8304;
    TRUE -> STOP;

STATE USEFIRST ARG8302 :
    MATCH "" -> GOTO ARG8304;
    TRUE -> STOP;

STATE USEFIRST ARG8304 :
    MATCH "" -> GOTO ARG8306;
    TRUE -> STOP;

STATE USEFIRST ARG8306 :
    MATCH "return (ret);" -> GOTO ARG8310;
    TRUE -> STOP;

STATE USEFIRST ARG8308 :
    MATCH "return (ret);" -> GOTO ARG8310;
    TRUE -> STOP;

STATE USEFIRST ARG8310 :
    MATCH "" -> GOTO ARG8311;
    TRUE -> STOP;

STATE USEFIRST ARG8311 :
    MATCH "[ret != 0]" -> GOTO ARG8312;
    TRUE -> STOP;

STATE USEFIRST ARG8312 :
    MATCH "dev_err((struct device  const  *)(& dev->dev), \"error creating channel %d\\n\",\n            i);" -> GOTO ARG8316_1_52;
STATE USEFIRST ARG8316_0_52 :
    MATCH "dev_err((struct device  const  *)(& dev->dev), \"error creating channel %d\\n\",\n            i);" -> GOTO ARG8316_1_52;
STATE USEFIRST ARG8316_1_52 :
    MATCH "i = i - 1;" -> GOTO ARG8316;
    TRUE -> STOP;

STATE USEFIRST ARG8316 :
    MATCH "Goto: ldv_10009" -> GOTO ARG8318;
    TRUE -> STOP;

STATE USEFIRST ARG8318 :
    MATCH "[!(i >= 0)]" -> GOTO ARG8320;
    TRUE -> STOP;

STATE USEFIRST ARG8320 :
    MATCH "" -> GOTO ARG8321;
    TRUE -> STOP;

STATE USEFIRST ARG8321 :
    MATCH "Goto: err_hwmon_register" -> GOTO ARG8322;
    TRUE -> STOP;

STATE USEFIRST ARG8322 :
    MATCH "err_hwmon_register: \n  hwmon_device_unregister(hwmon->hwmon_dev);" -> GOTO ARG8323_1_53;
STATE USEFIRST ARG8323_0_53 :
    MATCH "err_hwmon_register: \n  hwmon_device_unregister(hwmon->hwmon_dev);" -> GOTO ARG8323_1_53;
STATE USEFIRST ARG8323_1_53 :
    MATCH "hwmon_device_unregister(hwmon->hwmon_dev);" -> GOTO ARG8323;
    TRUE -> STOP;

STATE USEFIRST ARG8323 :
    MATCH "err_raw_attribute: \n  s3c_hwmon_remove_raw(& dev->dev);" -> GOTO ARG8324;
    TRUE -> STOP;

STATE USEFIRST ARG8324 :
    MATCH "s3c_hwmon_remove_raw(& dev->dev);" -> GOTO ARG8353;
    TRUE -> STOP;

STATE USEFIRST ARG8353 :
    MATCH "" -> GOTO ARG8354;
    TRUE -> STOP;

STATE USEFIRST ARG8354 :
    MATCH "return;" -> GOTO ARG8355;
    TRUE -> STOP;

STATE USEFIRST ARG8355 :
    MATCH "" -> GOTO ARG8356;
    TRUE -> STOP;

STATE USEFIRST ARG8356 :
    MATCH "err_registered: \n  s3c_adc_release(hwmon->client);" -> GOTO ARG8361;
    TRUE -> STOP;

STATE USEFIRST ARG8361 :
    MATCH "s3c_adc_release(hwmon->client);" -> GOTO ARG8365;
    TRUE -> STOP;

STATE USEFIRST ARG8365 :
    MATCH "err_mem: \n  kfree((void const   *)hwmon);" -> GOTO ARG8367;
    TRUE -> STOP;

STATE USEFIRST ARG8367 :
    MATCH "kfree((void const   *)hwmon);" -> GOTO ARG8381;
    TRUE -> STOP;

STATE USEFIRST ARG8381 :
    MATCH "return (ret);" -> GOTO ARG8383;
    TRUE -> STOP;

STATE USEFIRST ARG8383 :
    MATCH "" -> GOTO ARG8392;
    TRUE -> STOP;

STATE USEFIRST ARG8392 :
    MATCH "[ldv_retval_1 == 0]" -> GOTO ARG8396;
    MATCH "[!(ldv_retval_1 == 0)]" -> GOTO ARG8397;
    TRUE -> STOP;

STATE USEFIRST ARG8396 :
    MATCH "ldv_state_variable_1 = 2;" -> GOTO ARG8404_1_54;
STATE USEFIRST ARG8404_0_54 :
    MATCH "ldv_state_variable_1 = 2;" -> GOTO ARG8404_1_54;
STATE USEFIRST ARG8404_1_54 :
    MATCH "ref_cnt = ref_cnt + 1;" -> GOTO ARG8404_2_54;
STATE USEFIRST ARG8404_2_54 :
    MATCH "probed_1 = 1;" -> GOTO ARG8404;
    TRUE -> STOP;

STATE USEFIRST ARG8397 :
    MATCH "" -> GOTO ARG8409;
    TRUE -> STOP;

STATE USEFIRST ARG8404 :
    MATCH "" -> GOTO ARG8409;
    TRUE -> STOP;

STATE USEFIRST ARG8409 :
    MATCH "" -> GOTO ARG8413;
    TRUE -> STOP;

STATE USEFIRST ARG8413 :
    MATCH "Goto: ldv_10072" -> GOTO ARG8417;
    TRUE -> STOP;

STATE USEFIRST ARG8417 :
    MATCH "" -> GOTO ARG8421;
    TRUE -> STOP;

STATE USEFIRST ARG8421 :
    MATCH "Goto: ldv_10075" -> GOTO ARG8425;
    TRUE -> STOP;

STATE USEFIRST ARG8425 :
    MATCH "goto ldv_10083;" -> GOTO ARG8713;
    TRUE -> STOP;

STATE USEFIRST ARG8713 :
    MATCH "tmp = __VERIFIER_nondet_int();" -> GOTO ARG8714_1_55;
STATE USEFIRST ARG8714_0_55 :
    MATCH "tmp = __VERIFIER_nondet_int();" -> GOTO ARG8714_1_55;
STATE USEFIRST ARG8714_1_55 :
    MATCH "switch (tmp)" -> GOTO ARG8714;
    TRUE -> STOP;

STATE USEFIRST ARG8714 :
    MATCH "[tmp == 0]" -> GOTO ARG8715;
    TRUE -> STOP;

STATE USEFIRST ARG8715 :
    MATCH "[ldv_state_variable_1 != 0]" -> GOTO ARG8800;
    TRUE -> STOP;

STATE USEFIRST ARG8800 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG8803_1_56;
STATE USEFIRST ARG8803_0_56 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG8803_1_56;
STATE USEFIRST ARG8803_1_56 :
    MATCH "switch (tmp___0)" -> GOTO ARG8803;
    TRUE -> STOP;

STATE USEFIRST ARG8803 :
    MATCH "[tmp___0 == 0]" -> GOTO ARG8804;
    TRUE -> STOP;

STATE USEFIRST ARG8804 :
    MATCH "[ldv_state_variable_1 == 1]" -> GOTO ARG8877;
    TRUE -> STOP;

STATE USEFIRST ARG8877 :
    MATCH "ldv_retval_1 = s3c_hwmon_probe(s3c_hwmon_driver_group1);" -> GOTO ARG8880;
    TRUE -> STOP;

STATE USEFIRST ARG8880 :
    MATCH "" -> GOTO ARG8881_1_57;
STATE USEFIRST ARG8881_0_57 :
    MATCH "" -> GOTO ARG8881_1_57;
STATE USEFIRST ARG8881_1_57 :
    MATCH "struct s3c_hwmon_pdata *pdata ;" -> GOTO ARG8881_2_57;
STATE USEFIRST ARG8881_2_57 :
    MATCH "struct s3c_hwmon *hwmon ;" -> GOTO ARG8881_3_57;
STATE USEFIRST ARG8881_3_57 :
    MATCH "int ret ;" -> GOTO ARG8881_4_57;
STATE USEFIRST ARG8881_4_57 :
    MATCH "int i ;" -> GOTO ARG8881_5_57;
STATE USEFIRST ARG8881_5_57 :
    MATCH "void *tmp ;" -> GOTO ARG8881_6_57;
STATE USEFIRST ARG8881_6_57 :
    MATCH "struct lock_class_key __key ;" -> GOTO ARG8881_7_57;
STATE USEFIRST ARG8881_7_57 :
    MATCH "long tmp___0 ;" -> GOTO ARG8881_8_57;
STATE USEFIRST ARG8881_8_57 :
    MATCH "long tmp___1 ;" -> GOTO ARG8881_9_57;
STATE USEFIRST ARG8881_9_57 :
    MATCH "long tmp___2 ;" -> GOTO ARG8881_10_57;
STATE USEFIRST ARG8881_10_57 :
    MATCH "long tmp___3 ;" -> GOTO ARG8881_11_57;
STATE USEFIRST ARG8881_11_57 :
    MATCH "struct s3c_hwmon_chcfg *cfg ;" -> GOTO ARG8881_12_57;
STATE USEFIRST ARG8881_12_57 :
    MATCH "pdata = (struct s3c_hwmon_pdata *)dev->dev.platform_data;" -> GOTO ARG8881_13_57;
STATE USEFIRST ARG8881_13_57 :
    MATCH "ret = 0;" -> GOTO ARG8881;
    TRUE -> STOP;

STATE USEFIRST ARG8881 :
    MATCH "[!(((unsigned long)pdata) == ((unsigned long)((struct s3c_hwmon_pdata *)0)))]" -> GOTO ARG8883;
    TRUE -> STOP;

STATE USEFIRST ARG8883 :
    MATCH "" -> GOTO ARG8884;
    TRUE -> STOP;

STATE USEFIRST ARG8884 :
    MATCH "tmp = ldv_kzalloc_9(800U, 208U);" -> GOTO ARG8885;
    TRUE -> STOP;

STATE USEFIRST ARG8885 :
    MATCH "" -> GOTO ARG8886_1_58;
STATE USEFIRST ARG8886_0_58 :
    MATCH "" -> GOTO ARG8886_1_58;
STATE USEFIRST ARG8886_1_58 :
    MATCH "void *tmp ;" -> GOTO ARG8886;
    TRUE -> STOP;

STATE USEFIRST ARG8886 :
    MATCH "tmp = ldv_zalloc(size);" -> GOTO ARG8887;
    TRUE -> STOP;

STATE USEFIRST ARG8887 :
    MATCH "" -> GOTO ARG8888_1_59;
STATE USEFIRST ARG8888_0_59 :
    MATCH "" -> GOTO ARG8888_1_59;
STATE USEFIRST ARG8888_1_59 :
    MATCH "void *p ;" -> GOTO ARG8888_2_59;
STATE USEFIRST ARG8888_2_59 :
    MATCH "void *tmp ;" -> GOTO ARG8888_3_59;
STATE USEFIRST ARG8888_3_59 :
    MATCH "int tmp___0 ;" -> GOTO ARG8888_4_59;
STATE USEFIRST ARG8888_4_59 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG8888;
    TRUE -> STOP;

STATE USEFIRST ARG8888 :
    MATCH "[tmp___0 != 0]" -> GOTO ARG8889;
    MATCH "[!(tmp___0 != 0)]" -> GOTO ARG8890;
    TRUE -> STOP;

STATE USEFIRST ARG8889 :
    MATCH "return ((void *)0);" -> GOTO ARG8896;
    TRUE -> STOP;

STATE USEFIRST ARG8890 :
    MATCH "tmp = calloc(1U, size);" -> GOTO ARG8891_1_60;
STATE USEFIRST ARG8891_0_60 :
    MATCH "tmp = calloc(1U, size);" -> GOTO ARG8891_1_60;
STATE USEFIRST ARG8891_1_60 :
    MATCH "p = tmp;" -> GOTO ARG8891;
    TRUE -> STOP;

STATE USEFIRST ARG8891 :
    MATCH "[__VERIFIER_assume((unsigned long )p != (unsigned long )((void *)0));]" -> GOTO ARG8892;
    TRUE -> STOP;

STATE USEFIRST ARG8892 :
    MATCH "return (p);" -> GOTO ARG8896;
    TRUE -> STOP;

STATE USEFIRST ARG8896 :
    MATCH "" -> GOTO ARG8897;
    TRUE -> STOP;

STATE USEFIRST ARG8897 :
    MATCH "return (tmp);" -> GOTO ARG8898;
    TRUE -> STOP;

STATE USEFIRST ARG8898 :
    MATCH "" -> GOTO ARG8899;
    TRUE -> STOP;

STATE USEFIRST ARG8899 :
    MATCH "hwmon = (struct s3c_hwmon *)tmp;" -> GOTO ARG8900;
    TRUE -> STOP;

STATE USEFIRST ARG8900 :
    MATCH "[!(((unsigned long)hwmon) == ((unsigned long)((struct s3c_hwmon *)0)))]" -> GOTO ARG8902;
    TRUE -> STOP;

STATE USEFIRST ARG8902 :
    MATCH "" -> GOTO ARG8903;
    TRUE -> STOP;

STATE USEFIRST ARG8903 :
    MATCH "platform_set_drvdata(dev, (void *)hwmon);" -> GOTO ARG8904;
    TRUE -> STOP;

STATE USEFIRST ARG8904 :
    MATCH "" -> GOTO ARG8905_1_61;
STATE USEFIRST ARG8905_0_61 :
    MATCH "" -> GOTO ARG8905_1_61;
STATE USEFIRST ARG8905_1_61 :
    MATCH "dev_set_drvdata(& pdev->dev, data);" -> GOTO ARG8905;
    TRUE -> STOP;

STATE USEFIRST ARG8905 :
    MATCH "return;" -> GOTO ARG8906;
    TRUE -> STOP;

STATE USEFIRST ARG8906 :
    MATCH "" -> GOTO ARG8907;
    TRUE -> STOP;

STATE USEFIRST ARG8907 :
    MATCH "__mutex_init(& hwmon->lock, \"&hwmon->lock\", & __key);" -> GOTO ARG8908_1_62;
STATE USEFIRST ARG8908_0_62 :
    MATCH "__mutex_init(& hwmon->lock, \"&hwmon->lock\", & __key);" -> GOTO ARG8908_1_62;
STATE USEFIRST ARG8908_1_62 :
    MATCH "hwmon->client = s3c_adc_register(dev, (void (*)(struct s3c_adc_client * , unsigned int  ))0,\n                                   (void (*)(struct s3c_adc_client * , unsigned int  ,\n                                             unsigned int  , unsigned int * ))0, 0U);" -> GOTO ARG8908_2_62;
STATE USEFIRST ARG8908_2_62 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> GOTO ARG8908;
    TRUE -> STOP;

STATE USEFIRST ARG8908 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> GOTO ARG8909;
    TRUE -> STOP;

STATE USEFIRST ARG8909 :
    MATCH "" -> GOTO ARG8910_1_63;
STATE USEFIRST ARG8910_0_63 :
    MATCH "" -> GOTO ARG8910_1_63;
STATE USEFIRST ARG8910_1_63 :
    MATCH "bool tmp ;" -> GOTO ARG8910;
    TRUE -> STOP;

STATE USEFIRST ARG8910 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG8911;
    TRUE -> STOP;

STATE USEFIRST ARG8911 :
    MATCH "" -> GOTO ARG8912;
    TRUE -> STOP;

STATE USEFIRST ARG8912 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> GOTO ARG8913;
    TRUE -> STOP;

STATE USEFIRST ARG8913 :
    MATCH "" -> GOTO ARG8914;
    TRUE -> STOP;

STATE USEFIRST ARG8914 :
    MATCH "return ((long )tmp);" -> GOTO ARG8915;
    TRUE -> STOP;

STATE USEFIRST ARG8915 :
    MATCH "" -> GOTO ARG8916;
    TRUE -> STOP;

STATE USEFIRST ARG8916 :
    MATCH "[!(tmp___1 != 0L)]" -> GOTO ARG8918;
    TRUE -> STOP;

STATE USEFIRST ARG8918 :
    MATCH "" -> GOTO ARG8919;
    TRUE -> STOP;

STATE USEFIRST ARG8919 :
    MATCH "ret = s3c_hwmon_add_raw(& dev->dev);" -> GOTO ARG8920;
    TRUE -> STOP;

STATE USEFIRST ARG8920 :
    MATCH "" -> GOTO ARG8921;
    TRUE -> STOP;

STATE USEFIRST ARG8921 :
    MATCH "return (0);" -> GOTO ARG8922;
    TRUE -> STOP;

STATE USEFIRST ARG8922 :
    MATCH "" -> GOTO ARG8923;
    TRUE -> STOP;

STATE USEFIRST ARG8923 :
    MATCH "[!(ret != 0)]" -> GOTO ARG8925;
    TRUE -> STOP;

STATE USEFIRST ARG8925 :
    MATCH "" -> GOTO ARG8926_1_64;
STATE USEFIRST ARG8926_0_64 :
    MATCH "" -> GOTO ARG8926_1_64;
STATE USEFIRST ARG8926_1_64 :
    MATCH "hwmon->hwmon_dev = hwmon_device_register(& dev->dev);" -> GOTO ARG8926_2_64;
STATE USEFIRST ARG8926_2_64 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG8926;
    TRUE -> STOP;

STATE USEFIRST ARG8926 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG8927;
    TRUE -> STOP;

STATE USEFIRST ARG8927 :
    MATCH "" -> GOTO ARG8928_1_65;
STATE USEFIRST ARG8928_0_65 :
    MATCH "" -> GOTO ARG8928_1_65;
STATE USEFIRST ARG8928_1_65 :
    MATCH "bool tmp ;" -> GOTO ARG8928;
    TRUE -> STOP;

STATE USEFIRST ARG8928 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG8929;
    TRUE -> STOP;

STATE USEFIRST ARG8929 :
    MATCH "" -> GOTO ARG8930;
    TRUE -> STOP;

STATE USEFIRST ARG8930 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> GOTO ARG8931;
    TRUE -> STOP;

STATE USEFIRST ARG8931 :
    MATCH "" -> GOTO ARG8932;
    TRUE -> STOP;

STATE USEFIRST ARG8932 :
    MATCH "return ((long )tmp);" -> GOTO ARG8933;
    TRUE -> STOP;

STATE USEFIRST ARG8933 :
    MATCH "" -> GOTO ARG8934;
    TRUE -> STOP;

STATE USEFIRST ARG8934 :
    MATCH "[!(tmp___3 != 0L)]" -> GOTO ARG8936;
    TRUE -> STOP;

STATE USEFIRST ARG8936 :
    MATCH "" -> GOTO ARG8937_1_66;
STATE USEFIRST ARG8937_0_66 :
    MATCH "" -> GOTO ARG8937_1_66;
STATE USEFIRST ARG8937_1_66 :
    MATCH "i = 0;" -> GOTO ARG8937;
    TRUE -> STOP;

STATE USEFIRST ARG8937 :
    MATCH "Goto: ldv_10013" -> GOTO ARG8939;
    TRUE -> STOP;

STATE USEFIRST ARG8939 :
    MATCH "[((unsigned int)i) <= 7U]" -> GOTO ARG8940;
    TRUE -> STOP;

STATE USEFIRST ARG8940 :
    MATCH "goto ldv_10012;" -> GOTO ARG8944;
    TRUE -> STOP;

STATE USEFIRST ARG8944 :
    MATCH "ldv_10012: \n  cfg = pdata->in[i];" -> GOTO ARG8945_1_67;
STATE USEFIRST ARG8945_0_67 :
    MATCH "ldv_10012: \n  cfg = pdata->in[i];" -> GOTO ARG8945_1_67;
STATE USEFIRST ARG8945_1_67 :
    MATCH "cfg = pdata->in[i];" -> GOTO ARG8945;
    TRUE -> STOP;

STATE USEFIRST ARG8945 :
    MATCH "[!(((unsigned long)cfg) == ((unsigned long)((struct s3c_hwmon_chcfg *)0)))]" -> GOTO ARG8947;
    TRUE -> STOP;

STATE USEFIRST ARG8947 :
    MATCH "" -> GOTO ARG8948;
    TRUE -> STOP;

STATE USEFIRST ARG8948 :
    MATCH "[(cfg->mult) > 65535U]" -> GOTO ARG8949;
    MATCH "[!((cfg->mult) > 65535U)]" -> GOTO ARG8950;
    TRUE -> STOP;

STATE USEFIRST ARG8949 :
    MATCH "dev_warn((struct device  const  *)(& dev->dev), \"channel %d multiplier too large\\n\",\n             i);" -> GOTO ARG8952;
    TRUE -> STOP;

STATE USEFIRST ARG8950 :
    MATCH "" -> GOTO ARG8954;
    TRUE -> STOP;

STATE USEFIRST ARG8952 :
    MATCH "" -> GOTO ARG8954;
    TRUE -> STOP;

STATE USEFIRST ARG8954 :
    MATCH "[!((cfg->div) == 0U)]" -> GOTO ARG8956;
    TRUE -> STOP;

STATE USEFIRST ARG8956 :
    MATCH "" -> GOTO ARG8957;
    TRUE -> STOP;

STATE USEFIRST ARG8957 :
    MATCH "ret = s3c_hwmon_create_attr(& dev->dev, pdata->in[i], (struct s3c_hwmon_attr *)(& hwmon->attrs) + (unsigned int )i,\n                              i);" -> GOTO ARG8958;
    TRUE -> STOP;

STATE USEFIRST ARG8958 :
    MATCH "" -> GOTO ARG8959_1_68;
STATE USEFIRST ARG8959_0_68 :
    MATCH "" -> GOTO ARG8959_1_68;
STATE USEFIRST ARG8959_1_68 :
    MATCH "struct sensor_device_attribute *attr ;" -> GOTO ARG8959_2_68;
STATE USEFIRST ARG8959_2_68 :
    MATCH "int ret ;" -> GOTO ARG8959_3_68;
STATE USEFIRST ARG8959_3_68 :
    MATCH "snprintf((char *)(& attrs->in_name), 12U, \"in%d_input\", channel);" -> GOTO ARG8959_4_68;
STATE USEFIRST ARG8959_4_68 :
    MATCH "attr = & attrs->in;" -> GOTO ARG8959_5_68;
STATE USEFIRST ARG8959_5_68 :
    MATCH "attr->index = channel;" -> GOTO ARG8959_6_68;
STATE USEFIRST ARG8959_6_68 :
    MATCH "attr->dev_attr.attr.name = (char const   *)(& attrs->in_name);" -> GOTO ARG8959_7_68;
STATE USEFIRST ARG8959_7_68 :
    MATCH "attr->dev_attr.attr.mode = 292U;" -> GOTO ARG8959_8_68;
STATE USEFIRST ARG8959_8_68 :
    MATCH "attr->dev_attr.show = & s3c_hwmon_ch_show;" -> GOTO ARG8959;
    TRUE -> STOP;

STATE USEFIRST ARG8959 :
    MATCH "ret = ldv_device_create_file_7(dev, (struct device_attribute  const  *)(& attr->dev_attr));" -> GOTO ARG8960;
    TRUE -> STOP;

STATE USEFIRST ARG8960 :
    MATCH "" -> GOTO ARG8961_1_69;
STATE USEFIRST ARG8961_0_69 :
    MATCH "" -> GOTO ARG8961_1_69;
STATE USEFIRST ARG8961_1_69 :
    MATCH "int tmp ;" -> GOTO ARG8961;
    TRUE -> STOP;

STATE USEFIRST ARG8961 :
    MATCH "tmp = ldv_device_create_file();" -> GOTO ARG8962;
    TRUE -> STOP;

STATE USEFIRST ARG8962 :
    MATCH "" -> GOTO ARG8963_1_70;
STATE USEFIRST ARG8963_0_70 :
    MATCH "" -> GOTO ARG8963_1_70;
STATE USEFIRST ARG8963_1_70 :
    MATCH "int nondetermined ;" -> GOTO ARG8963_2_70;
STATE USEFIRST ARG8963_2_70 :
    MATCH "int tmp ;" -> GOTO ARG8963;
    TRUE -> STOP;

STATE USEFIRST ARG8963 :
    MATCH "nondetermined = ldv_undef_int();" -> GOTO ARG8964;
    TRUE -> STOP;

STATE USEFIRST ARG8964 :
    MATCH "" -> GOTO ARG8965_1_71;
STATE USEFIRST ARG8965_0_71 :
    MATCH "" -> GOTO ARG8965_1_71;
STATE USEFIRST ARG8965_1_71 :
    MATCH "int tmp ;" -> GOTO ARG8965_2_71;
STATE USEFIRST ARG8965_2_71 :
    MATCH "tmp = __VERIFIER_nondet_int();" -> GOTO ARG8965;
    TRUE -> STOP;

STATE USEFIRST ARG8965 :
    MATCH "return (tmp);" -> GOTO ARG8966;
    TRUE -> STOP;

STATE USEFIRST ARG8966 :
    MATCH "" -> GOTO ARG8967;
    TRUE -> STOP;

STATE USEFIRST ARG8967 :
    MATCH "[nondetermined != 0]" -> GOTO ARG8968;
    TRUE -> STOP;

STATE USEFIRST ARG8968 :
    MATCH "ldv_count_2 = ldv_count_2 + 1;" -> GOTO ARG8989;
    TRUE -> STOP;

STATE USEFIRST ARG8989 :
    MATCH "[ldv_count_1 < ldv_count_2]" -> GOTO ARG8990;
    TRUE -> STOP;

STATE USEFIRST ARG8990 :
    MATCH "ldv_error();" -> GOTO ARG8993;
    TRUE -> STOP;

STATE USEFIRST ARG8993 :
    MATCH "" -> GOTO ARG8994;
    TRUE -> STOP;

STATE USEFIRST ARG8994 :
    MATCH "ERROR: ;" -> GOTO ARG8995;
    TRUE -> STOP;

STATE USEFIRST ARG8995 :
    MATCH "__VERIFIER_error();" -> ERROR;
    TRUE -> STOP;

STATE USEFIRST ARG8997 :
    TRUE -> STOP;

END AUTOMATON
