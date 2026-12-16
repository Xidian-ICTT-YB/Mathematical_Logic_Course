CONTROL AUTOMATON ErrorPath1

INITIAL STATE ARG0;

STATE USEFIRST ARG0 :
    MATCH "" -> GOTO ARG1;
    TRUE -> STOP;

STATE USEFIRST ARG1 :
    MATCH "extern void __VERIFIER_error() __attribute__ ((__noreturn__));" -> GOTO ARG2_1_1;
STATE USEFIRST ARG2_0_1 :
    MATCH "extern void __VERIFIER_error() __attribute__ ((__noreturn__));" -> GOTO ARG2_1_1;
STATE USEFIRST ARG2_1_1 :
    MATCH "typedef unsigned char __u8;" -> GOTO ARG2_2_1;
STATE USEFIRST ARG2_2_1 :
    MATCH "typedef unsigned short __u16;" -> GOTO ARG2_3_1;
STATE USEFIRST ARG2_3_1 :
    MATCH "typedef unsigned int __u32;" -> GOTO ARG2_4_1;
STATE USEFIRST ARG2_4_1 :
    MATCH "typedef unsigned long long __u64;" -> GOTO ARG2_5_1;
STATE USEFIRST ARG2_5_1 :
    MATCH "typedef unsigned char u8;" -> GOTO ARG2_6_1;
STATE USEFIRST ARG2_6_1 :
    MATCH "typedef unsigned short u16;" -> GOTO ARG2_7_1;
STATE USEFIRST ARG2_7_1 :
    MATCH "typedef unsigned int u32;" -> GOTO ARG2_8_1;
STATE USEFIRST ARG2_8_1 :
    MATCH "typedef long long s64;" -> GOTO ARG2_9_1;
STATE USEFIRST ARG2_9_1 :
    MATCH "typedef unsigned long long u64;" -> GOTO ARG2_10_1;
STATE USEFIRST ARG2_10_1 :
    MATCH "typedef unsigned short __kernel_mode_t;" -> GOTO ARG2_11_1;
STATE USEFIRST ARG2_11_1 :
    MATCH "typedef unsigned int __kernel_size_t;" -> GOTO ARG2_12_1;
STATE USEFIRST ARG2_12_1 :
    MATCH "typedef int __kernel_ssize_t;" -> GOTO ARG2_13_1;
STATE USEFIRST ARG2_13_1 :
    MATCH "typedef long __kernel_time_t;" -> GOTO ARG2_14_1;
STATE USEFIRST ARG2_14_1 :
    MATCH "typedef int __kernel_clockid_t;" -> GOTO ARG2_15_1;
STATE USEFIRST ARG2_15_1 :
    MATCH "typedef long long __kernel_loff_t;" -> GOTO ARG2_16_1;
STATE USEFIRST ARG2_16_1 :
    MATCH "typedef __u32 __kernel_dev_t;" -> GOTO ARG2_17_1;
STATE USEFIRST ARG2_17_1 :
    MATCH "typedef __kernel_dev_t dev_t;" -> GOTO ARG2_18_1;
STATE USEFIRST ARG2_18_1 :
    MATCH "typedef __kernel_mode_t mode_t;" -> GOTO ARG2_19_1;
STATE USEFIRST ARG2_19_1 :
    MATCH "typedef __kernel_clockid_t clockid_t;" -> GOTO ARG2_20_1;
STATE USEFIRST ARG2_20_1 :
    MATCH "typedef _Bool bool;" -> GOTO ARG2_21_1;
STATE USEFIRST ARG2_21_1 :
    MATCH "typedef __kernel_loff_t loff_t;" -> GOTO ARG2_22_1;
STATE USEFIRST ARG2_22_1 :
    MATCH "typedef __kernel_size_t size_t;" -> GOTO ARG2_23_1;
STATE USEFIRST ARG2_23_1 :
    MATCH "typedef __kernel_ssize_t ssize_t;" -> GOTO ARG2_24_1;
STATE USEFIRST ARG2_24_1 :
    MATCH "typedef unsigned int gfp_t;" -> GOTO ARG2_25_1;
STATE USEFIRST ARG2_25_1 :
    MATCH "typedef u32 phys_addr_t;" -> GOTO ARG2_26_1;
STATE USEFIRST ARG2_26_1 :
    MATCH "typedef phys_addr_t resource_size_t;" -> GOTO ARG2_27_1;
STATE USEFIRST ARG2_27_1 :
    MATCH "struct __anonstruct_atomic_t_6 {\n   int counter ;\n};" -> GOTO ARG2_28_1;
STATE USEFIRST ARG2_28_1 :
    MATCH "typedef struct __anonstruct_atomic_t_6 atomic_t;" -> GOTO ARG2_29_1;
STATE USEFIRST ARG2_29_1 :
    MATCH "struct list_head {\n   struct list_head *next ;\n   struct list_head *prev ;\n};" -> GOTO ARG2_30_1;
STATE USEFIRST ARG2_30_1 :
    MATCH "struct resource {\n   resource_size_t start ;\n   resource_size_t end ;\n   char const   *name ;\n   unsigned long flags ;\n   struct resource *parent ;\n   struct resource *sibling ;\n   struct resource *child ;\n};" -> GOTO ARG2_31_1;
STATE USEFIRST ARG2_31_1 :
    MATCH "struct device;" -> GOTO ARG2_32_1;
STATE USEFIRST ARG2_32_1 :
    MATCH "struct task_struct;" -> GOTO ARG2_33_1;
STATE USEFIRST ARG2_33_1 :
    MATCH "struct lockdep_map;" -> GOTO ARG2_34_1;
STATE USEFIRST ARG2_34_1 :
    MATCH "struct thread_info;" -> GOTO ARG2_35_1;
STATE USEFIRST ARG2_35_1 :
    MATCH "struct module;" -> GOTO ARG2_36_1;
STATE USEFIRST ARG2_36_1 :
    MATCH "struct completion;" -> GOTO ARG2_37_1;
STATE USEFIRST ARG2_37_1 :
    MATCH "typedef atomic_t atomic_long_t;" -> GOTO ARG2_38_1;
STATE USEFIRST ARG2_38_1 :
    MATCH "struct stack_trace {\n   unsigned int nr_entries ;\n   unsigned int max_entries ;\n   unsigned long *entries ;\n   int skip ;\n};" -> GOTO ARG2_39_1;
STATE USEFIRST ARG2_39_1 :
    MATCH "struct lockdep_subclass_key {\n   char __one_byte ;\n};" -> GOTO ARG2_40_1;
STATE USEFIRST ARG2_40_1 :
    MATCH "struct lock_class_key {\n   struct lockdep_subclass_key subkeys[8U] ;\n};" -> GOTO ARG2_41_1;
STATE USEFIRST ARG2_41_1 :
    MATCH "struct lock_class {\n   struct list_head hash_entry ;\n   struct list_head lock_entry ;\n   struct lockdep_subclass_key *key ;\n   unsigned int subclass ;\n   unsigned int dep_gen_id ;\n   unsigned long usage_mask ;\n   struct stack_trace usage_traces[13U] ;\n   struct list_head locks_after ;\n   struct list_head locks_before ;\n   unsigned int version ;\n   unsigned long ops ;\n   char const   *name ;\n   int name_version ;\n   unsigned long contention_point[4U] ;\n   unsigned long contending_point[4U] ;\n};" -> GOTO ARG2_42_1;
STATE USEFIRST ARG2_42_1 :
    MATCH "struct lockdep_map {\n   struct lock_class_key *key ;\n   struct lock_class *class_cache[2U] ;\n   char const   *name ;\n   int cpu ;\n   unsigned long ip ;\n};" -> GOTO ARG2_43_1;
STATE USEFIRST ARG2_43_1 :
    MATCH "struct sock;" -> GOTO ARG2_44_1;
STATE USEFIRST ARG2_44_1 :
    MATCH "struct kobject;" -> GOTO ARG2_45_1;
STATE USEFIRST ARG2_45_1 :
    MATCH "enum kobj_ns_type {\n    KOBJ_NS_TYPE_NONE = 0,\n    KOBJ_NS_TYPE_NET = 1,\n    KOBJ_NS_TYPES = 2\n} ;" -> GOTO ARG2_46_1;
STATE USEFIRST ARG2_46_1 :
    MATCH "struct kobj_ns_type_operations {\n   enum kobj_ns_type type ;\n   void const   *(*current_ns)(void) ;\n   void const   *(*netlink_ns)(struct sock * ) ;\n   void const   *(*initial_ns)(void) ;\n};" -> GOTO ARG2_47_1;
STATE USEFIRST ARG2_47_1 :
    MATCH "struct attribute {\n   char const   *name ;\n   mode_t mode ;\n   struct lock_class_key *key ;\n   struct lock_class_key skey ;\n};" -> GOTO ARG2_48_1;
STATE USEFIRST ARG2_48_1 :
    MATCH "struct attribute_group {\n   char const   *name ;\n   mode_t (*is_visible)(struct kobject * , struct attribute * , int  ) ;\n   struct attribute **attrs ;\n};" -> GOTO ARG2_49_1;
STATE USEFIRST ARG2_49_1 :
    MATCH "struct file;" -> GOTO ARG2_50_1;
STATE USEFIRST ARG2_50_1 :
    MATCH "struct vm_area_struct;" -> GOTO ARG2_51_1;
STATE USEFIRST ARG2_51_1 :
    MATCH "struct bin_attribute {\n   struct attribute attr ;\n   size_t size ;\n   void *private ;\n   ssize_t (*read)(struct file * , struct kobject * , struct bin_attribute * , char * ,\n                   loff_t  , size_t  ) ;\n   ssize_t (*write)(struct file * , struct kobject * , struct bin_attribute * , char * ,\n                    loff_t  , size_t  ) ;\n   int (*mmap)(struct file * , struct kobject * , struct bin_attribute * , struct vm_area_struct * ) ;\n};" -> GOTO ARG2_52_1;
STATE USEFIRST ARG2_52_1 :
    MATCH "struct sysfs_ops {\n   ssize_t (*show)(struct kobject * , struct attribute * , char * ) ;\n   ssize_t (*store)(struct kobject * , struct attribute * , char const   * , size_t  ) ;\n};" -> GOTO ARG2_53_1;
STATE USEFIRST ARG2_53_1 :
    MATCH "struct sysfs_dirent;" -> GOTO ARG2_54_1;
STATE USEFIRST ARG2_54_1 :
    MATCH "struct timespec;" -> GOTO ARG2_55_1;
STATE USEFIRST ARG2_55_1 :
    MATCH "struct __anonstruct_futex_9 {\n   u32 *uaddr ;\n   u32 val ;\n   u32 flags ;\n   u32 bitset ;\n   u64 time ;\n   u32 *uaddr2 ;\n};" -> GOTO ARG2_56_1;
STATE USEFIRST ARG2_56_1 :
    MATCH "struct __anonstruct_nanosleep_10 {\n   clockid_t index ;\n   struct timespec *rmtp ;\n   u64 expires ;\n};" -> GOTO ARG2_57_1;
STATE USEFIRST ARG2_57_1 :
    MATCH "struct pollfd;" -> GOTO ARG2_58_1;
STATE USEFIRST ARG2_58_1 :
    MATCH "struct __anonstruct_poll_11 {\n   struct pollfd *ufds ;\n   int nfds ;\n   int has_timeout ;\n   unsigned long tv_sec ;\n   unsigned long tv_nsec ;\n};" -> GOTO ARG2_59_1;
STATE USEFIRST ARG2_59_1 :
    MATCH "union __anonunion_ldv_2937_8 {\n   struct __anonstruct_futex_9 futex ;\n   struct __anonstruct_nanosleep_10 nanosleep ;\n   struct __anonstruct_poll_11 poll ;\n};" -> GOTO ARG2_60_1;
STATE USEFIRST ARG2_60_1 :
    MATCH "struct restart_block {\n   long (*fn)(struct restart_block * ) ;\n   union __anonunion_ldv_2937_8 ldv_2937 ;\n};" -> GOTO ARG2_61_1;
STATE USEFIRST ARG2_61_1 :
    MATCH "struct vfp_hard_struct {\n   __u64 fpregs[16U] ;\n   __u32 fpexc ;\n   __u32 fpscr ;\n   __u32 fpinst ;\n   __u32 fpinst2 ;\n};" -> GOTO ARG2_62_1;
STATE USEFIRST ARG2_62_1 :
    MATCH "union vfp_state {\n   struct vfp_hard_struct hard ;\n};" -> GOTO ARG2_63_1;
STATE USEFIRST ARG2_63_1 :
    MATCH "struct fp_hard_struct {\n   unsigned int save[35U] ;\n};" -> GOTO ARG2_64_1;
STATE USEFIRST ARG2_64_1 :
    MATCH "struct fp_soft_struct {\n   unsigned int save[35U] ;\n};" -> GOTO ARG2_65_1;
STATE USEFIRST ARG2_65_1 :
    MATCH "union fp_state {\n   struct fp_hard_struct hard ;\n   struct fp_soft_struct soft ;\n};" -> GOTO ARG2_66_1;
STATE USEFIRST ARG2_66_1 :
    MATCH "struct crunch_state {\n   unsigned int mvdx[16U][2U] ;\n   unsigned int mvax[4U][3U] ;\n   unsigned int dspsc[2U] ;\n};" -> GOTO ARG2_67_1;
STATE USEFIRST ARG2_67_1 :
    MATCH "struct exec_domain;" -> GOTO ARG2_68_1;
STATE USEFIRST ARG2_68_1 :
    MATCH "typedef unsigned long mm_segment_t;" -> GOTO ARG2_69_1;
STATE USEFIRST ARG2_69_1 :
    MATCH "struct cpu_context_save {\n   __u32 r4 ;\n   __u32 r5 ;\n   __u32 r6 ;\n   __u32 r7 ;\n   __u32 r8 ;\n   __u32 r9 ;\n   __u32 sl ;\n   __u32 fp ;\n   __u32 sp ;\n   __u32 pc ;\n   __u32 extra[2U] ;\n};" -> GOTO ARG2_70_1;
STATE USEFIRST ARG2_70_1 :
    MATCH "struct thread_info {\n   unsigned long flags ;\n   int preempt_count ;\n   mm_segment_t addr_limit ;\n   struct task_struct *task ;\n   struct exec_domain *exec_domain ;\n   __u32 cpu ;\n   __u32 cpu_domain ;\n   struct cpu_context_save cpu_context ;\n   __u32 syscall ;\n   __u8 used_cp[16U] ;\n   unsigned long tp_value ;\n   struct crunch_state crunchstate ;\n   union fp_state fpstate ;\n   union vfp_state vfpstate ;\n   struct restart_block restart_block ;\n};" -> GOTO ARG2_71_1;
STATE USEFIRST ARG2_71_1 :
    MATCH "struct __anonstruct_arch_spinlock_t_12 {\n   unsigned int volatile   slock ;\n};" -> GOTO ARG2_72_1;
STATE USEFIRST ARG2_72_1 :
    MATCH "typedef struct __anonstruct_arch_spinlock_t_12 arch_spinlock_t;" -> GOTO ARG2_73_1;
STATE USEFIRST ARG2_73_1 :
    MATCH "struct raw_spinlock {\n   arch_spinlock_t raw_lock ;\n   unsigned int magic ;\n   unsigned int owner_cpu ;\n   void *owner ;\n   struct lockdep_map dep_map ;\n};" -> GOTO ARG2_74_1;
STATE USEFIRST ARG2_74_1 :
    MATCH "struct __anonstruct_ldv_3075_15 {\n   u8 __padding[1U] ;\n   struct lockdep_map dep_map ;\n};" -> GOTO ARG2_75_1;
STATE USEFIRST ARG2_75_1 :
    MATCH "union __anonunion_ldv_3076_14 {\n   struct raw_spinlock rlock ;\n   struct __anonstruct_ldv_3075_15 ldv_3075 ;\n};" -> GOTO ARG2_76_1;
STATE USEFIRST ARG2_76_1 :
    MATCH "struct spinlock {\n   union __anonunion_ldv_3076_14 ldv_3076 ;\n};" -> GOTO ARG2_77_1;
STATE USEFIRST ARG2_77_1 :
    MATCH "typedef struct spinlock spinlock_t;" -> GOTO ARG2_78_1;
STATE USEFIRST ARG2_78_1 :
    MATCH "struct kref {\n   atomic_t refcount ;\n};" -> GOTO ARG2_79_1;
STATE USEFIRST ARG2_79_1 :
    MATCH "struct __wait_queue_head {\n   spinlock_t lock ;\n   struct list_head task_list ;\n};" -> GOTO ARG2_80_1;
STATE USEFIRST ARG2_80_1 :
    MATCH "typedef struct __wait_queue_head wait_queue_head_t;" -> GOTO ARG2_81_1;
STATE USEFIRST ARG2_81_1 :
    MATCH "struct kset;" -> GOTO ARG2_82_1;
STATE USEFIRST ARG2_82_1 :
    MATCH "struct kobj_type;" -> GOTO ARG2_83_1;
STATE USEFIRST ARG2_83_1 :
    MATCH "struct kobject {\n   char const   *name ;\n   struct list_head entry ;\n   struct kobject *parent ;\n   struct kset *kset ;\n   struct kobj_type *ktype ;\n   struct sysfs_dirent *sd ;\n   struct kref kref ;\n   unsigned char state_initialized : 1 ;\n   unsigned char state_in_sysfs : 1 ;\n   unsigned char state_add_uevent_sent : 1 ;\n   unsigned char state_remove_uevent_sent : 1 ;\n   unsigned char uevent_suppress : 1 ;\n};" -> GOTO ARG2_84_1;
STATE USEFIRST ARG2_84_1 :
    MATCH "struct kobj_type {\n   void (*release)(struct kobject * ) ;\n   struct sysfs_ops  const  *sysfs_ops ;\n   struct attribute **default_attrs ;\n   struct kobj_ns_type_operations  const  *(*child_ns_type)(struct kobject * ) ;\n   void const   *(*namespace)(struct kobject * ) ;\n};" -> GOTO ARG2_85_1;
STATE USEFIRST ARG2_85_1 :
    MATCH "struct kobj_uevent_env {\n   char *envp[32U] ;\n   int envp_idx ;\n   char buf[2048U] ;\n   int buflen ;\n};" -> GOTO ARG2_86_1;
STATE USEFIRST ARG2_86_1 :
    MATCH "struct kset_uevent_ops {\n   int (* const  filter)(struct kset * , struct kobject * ) ;\n   char const   *(* const  name)(struct kset * , struct kobject * ) ;\n   int (* const  uevent)(struct kset * , struct kobject * , struct kobj_uevent_env * ) ;\n};" -> GOTO ARG2_87_1;
STATE USEFIRST ARG2_87_1 :
    MATCH "struct kset {\n   struct list_head list ;\n   spinlock_t list_lock ;\n   struct kobject kobj ;\n   struct kset_uevent_ops  const  *uevent_ops ;\n};" -> GOTO ARG2_88_1;
STATE USEFIRST ARG2_88_1 :
    MATCH "struct klist_node;" -> GOTO ARG2_89_1;
STATE USEFIRST ARG2_89_1 :
    MATCH "struct klist_node {\n   void *n_klist ;\n   struct list_head n_node ;\n   struct kref n_ref ;\n};" -> GOTO ARG2_90_1;
STATE USEFIRST ARG2_90_1 :
    MATCH "struct timespec {\n   __kernel_time_t tv_sec ;\n   long tv_nsec ;\n};" -> GOTO ARG2_91_1;
STATE USEFIRST ARG2_91_1 :
    MATCH "typedef void (*ctor_fn_t)(void);" -> GOTO ARG2_92_1;
STATE USEFIRST ARG2_92_1 :
    MATCH "struct page;" -> GOTO ARG2_93_1;
STATE USEFIRST ARG2_93_1 :
    MATCH "struct mutex {\n   atomic_t count ;\n   spinlock_t wait_lock ;\n   struct list_head wait_list ;\n   struct thread_info *owner ;\n   char const   *name ;\n   void *magic ;\n   struct lockdep_map dep_map ;\n};" -> GOTO ARG2_94_1;
STATE USEFIRST ARG2_94_1 :
    MATCH "union ktime {\n   s64 tv64 ;\n};" -> GOTO ARG2_95_1;
STATE USEFIRST ARG2_95_1 :
    MATCH "typedef union ktime ktime_t;" -> GOTO ARG2_96_1;
STATE USEFIRST ARG2_96_1 :
    MATCH "struct tvec_base;" -> GOTO ARG2_97_1;
STATE USEFIRST ARG2_97_1 :
    MATCH "struct timer_list {\n   struct list_head entry ;\n   unsigned long expires ;\n   struct tvec_base *base ;\n   void (*function)(unsigned long  ) ;\n   unsigned long data ;\n   int slack ;\n   int start_pid ;\n   void *start_site ;\n   char start_comm[16U] ;\n   struct lockdep_map lockdep_map ;\n};" -> GOTO ARG2_98_1;
STATE USEFIRST ARG2_98_1 :
    MATCH "struct work_struct;" -> GOTO ARG2_99_1;
STATE USEFIRST ARG2_99_1 :
    MATCH "struct work_struct {\n   atomic_long_t data ;\n   struct list_head entry ;\n   void (*func)(struct work_struct * ) ;\n   struct lockdep_map lockdep_map ;\n};" -> GOTO ARG2_100_1;
STATE USEFIRST ARG2_100_1 :
    MATCH "typedef __u32 Elf32_Addr;" -> GOTO ARG2_101_1;
STATE USEFIRST ARG2_101_1 :
    MATCH "typedef __u16 Elf32_Half;" -> GOTO ARG2_102_1;
STATE USEFIRST ARG2_102_1 :
    MATCH "typedef __u32 Elf32_Word;" -> GOTO ARG2_103_1;
STATE USEFIRST ARG2_103_1 :
    MATCH "struct elf32_sym {\n   Elf32_Word st_name ;\n   Elf32_Addr st_value ;\n   Elf32_Word st_size ;\n   unsigned char st_info ;\n   unsigned char st_other ;\n   Elf32_Half st_shndx ;\n};" -> GOTO ARG2_104_1;
STATE USEFIRST ARG2_104_1 :
    MATCH "typedef struct elf32_sym Elf32_Sym;" -> GOTO ARG2_105_1;
STATE USEFIRST ARG2_105_1 :
    MATCH "struct kernel_param;" -> GOTO ARG2_106_1;
STATE USEFIRST ARG2_106_1 :
    MATCH "struct kernel_param_ops {\n   int (*set)(char const   * , struct kernel_param  const  * ) ;\n   int (*get)(char * , struct kernel_param  const  * ) ;\n   void (*free)(void * ) ;\n};" -> GOTO ARG2_107_1;
STATE USEFIRST ARG2_107_1 :
    MATCH "struct kparam_string;" -> GOTO ARG2_108_1;
STATE USEFIRST ARG2_108_1 :
    MATCH "struct kparam_array;" -> GOTO ARG2_109_1;
STATE USEFIRST ARG2_109_1 :
    MATCH "union __anonunion_ldv_6603_22 {\n   void *arg ;\n   struct kparam_string  const  *str ;\n   struct kparam_array  const  *arr ;\n};" -> GOTO ARG2_110_1;
STATE USEFIRST ARG2_110_1 :
    MATCH "struct kernel_param {\n   char const   *name ;\n   struct kernel_param_ops  const  *ops ;\n   u16 perm ;\n   u16 flags ;\n   union __anonunion_ldv_6603_22 ldv_6603 ;\n};" -> GOTO ARG2_111_1;
STATE USEFIRST ARG2_111_1 :
    MATCH "struct kparam_string {\n   unsigned int maxlen ;\n   char *string ;\n};" -> GOTO ARG2_112_1;
STATE USEFIRST ARG2_112_1 :
    MATCH "struct kparam_array {\n   unsigned int max ;\n   unsigned int *num ;\n   struct kernel_param_ops  const  *ops ;\n   unsigned int elemsize ;\n   void *elem ;\n};" -> GOTO ARG2_113_1;
STATE USEFIRST ARG2_113_1 :
    MATCH "struct completion {\n   unsigned int done ;\n   wait_queue_head_t wait ;\n};" -> GOTO ARG2_114_1;
STATE USEFIRST ARG2_114_1 :
    MATCH "struct tracepoint;" -> GOTO ARG2_115_1;
STATE USEFIRST ARG2_115_1 :
    MATCH "struct tracepoint_func {\n   void *func ;\n   void *data ;\n};" -> GOTO ARG2_116_1;
STATE USEFIRST ARG2_116_1 :
    MATCH "struct tracepoint {\n   char const   *name ;\n   int state ;\n   void (*regfunc)(void) ;\n   void (*unregfunc)(void) ;\n   struct tracepoint_func *funcs ;\n};" -> GOTO ARG2_117_1;
STATE USEFIRST ARG2_117_1 :
    MATCH "struct unwind_table;" -> GOTO ARG2_118_1;
STATE USEFIRST ARG2_118_1 :
    MATCH "struct mod_arch_specific {\n   struct unwind_table *unwind[5U] ;\n};" -> GOTO ARG2_119_1;
STATE USEFIRST ARG2_119_1 :
    MATCH "struct kernel_symbol {\n   unsigned long value ;\n   char const   *name ;\n};" -> GOTO ARG2_120_1;
STATE USEFIRST ARG2_120_1 :
    MATCH "struct module_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct module_attribute * , struct module * , char * ) ;\n   ssize_t (*store)(struct module_attribute * , struct module * , char const   * ,\n                    size_t  ) ;\n   void (*setup)(struct module * , char const   * ) ;\n   int (*test)(struct module * ) ;\n   void (*free)(struct module * ) ;\n};" -> GOTO ARG2_121_1;
STATE USEFIRST ARG2_121_1 :
    MATCH "struct module_param_attrs;" -> GOTO ARG2_122_1;
STATE USEFIRST ARG2_122_1 :
    MATCH "struct module_kobject {\n   struct kobject kobj ;\n   struct module *mod ;\n   struct kobject *drivers_dir ;\n   struct module_param_attrs *mp ;\n};" -> GOTO ARG2_123_1;
STATE USEFIRST ARG2_123_1 :
    MATCH "struct exception_table_entry;" -> GOTO ARG2_124_1;
STATE USEFIRST ARG2_124_1 :
    MATCH "enum module_state {\n    MODULE_STATE_LIVE = 0,\n    MODULE_STATE_COMING = 1,\n    MODULE_STATE_GOING = 2\n} ;" -> GOTO ARG2_125_1;
STATE USEFIRST ARG2_125_1 :
    MATCH "struct module_ref {\n   unsigned int incs ;\n   unsigned int decs ;\n};" -> GOTO ARG2_126_1;
STATE USEFIRST ARG2_126_1 :
    MATCH "struct module_sect_attrs;" -> GOTO ARG2_127_1;
STATE USEFIRST ARG2_127_1 :
    MATCH "struct module_notes_attrs;" -> GOTO ARG2_128_1;
STATE USEFIRST ARG2_128_1 :
    MATCH "struct ftrace_event_call;" -> GOTO ARG2_129_1;
STATE USEFIRST ARG2_129_1 :
    MATCH "struct module {\n   enum module_state state ;\n   struct list_head list ;\n   char name[60U] ;\n   struct module_kobject mkobj ;\n   struct module_attribute *modinfo_attrs ;\n   char const   *version ;\n   char const   *srcversion ;\n   struct kobject *holders_dir ;\n   struct kernel_symbol  const  *syms ;\n   unsigned long const   *crcs ;\n   unsigned int num_syms ;\n   struct kernel_param *kp ;\n   unsigned int num_kp ;\n   unsigned int num_gpl_syms ;\n   struct kernel_symbol  const  *gpl_syms ;\n   unsigned long const   *gpl_crcs ;\n   struct kernel_symbol  const  *unused_syms ;\n   unsigned long const   *unused_crcs ;\n   unsigned int num_unused_syms ;\n   unsigned int num_unused_gpl_syms ;\n   struct kernel_symbol  const  *unused_gpl_syms ;\n   unsigned long const   *unused_gpl_crcs ;\n   struct kernel_symbol  const  *gpl_future_syms ;\n   unsigned long const   *gpl_future_crcs ;\n   unsigned int num_gpl_future_syms ;\n   unsigned int num_exentries ;\n   struct exception_table_entry *extable ;\n   int (*init)(void) ;\n   void *module_init ;\n   void *module_core ;\n   unsigned int init_size ;\n   unsigned int core_size ;\n   unsigned int init_text_size ;\n   unsigned int core_text_size ;\n   unsigned int init_ro_size ;\n   unsigned int core_ro_size ;\n   struct mod_arch_specific arch ;\n   unsigned int taints ;\n   Elf32_Sym *symtab ;\n   Elf32_Sym *core_symtab ;\n   unsigned int num_symtab ;\n   unsigned int core_num_syms ;\n   char *strtab ;\n   char *core_strtab ;\n   struct module_sect_attrs *sect_attrs ;\n   struct module_notes_attrs *notes_attrs ;\n   char *args ;\n   struct tracepoint * const  *tracepoints_ptrs ;\n   unsigned int num_tracepoints ;\n   char const   **trace_bprintk_fmt_start ;\n   unsigned int num_trace_bprintk_fmt ;\n   struct ftrace_event_call **trace_events ;\n   unsigned int num_trace_events ;\n   struct list_head source_list ;\n   struct list_head target_list ;\n   struct task_struct *waiter ;\n   void (*exit)(void) ;\n   struct module_ref *refptr ;\n   ctor_fn_t (**ctors)(void) ;\n   unsigned int num_ctors ;\n};" -> GOTO ARG2_130_1;
STATE USEFIRST ARG2_130_1 :
    MATCH "struct pm_message {\n   int event ;\n};" -> GOTO ARG2_131_1;
STATE USEFIRST ARG2_131_1 :
    MATCH "typedef struct pm_message pm_message_t;" -> GOTO ARG2_132_1;
STATE USEFIRST ARG2_132_1 :
    MATCH "struct dev_pm_ops {\n   int (*prepare)(struct device * ) ;\n   void (*complete)(struct device * ) ;\n   int (*suspend)(struct device * ) ;\n   int (*resume)(struct device * ) ;\n   int (*freeze)(struct device * ) ;\n   int (*thaw)(struct device * ) ;\n   int (*poweroff)(struct device * ) ;\n   int (*restore)(struct device * ) ;\n   int (*suspend_noirq)(struct device * ) ;\n   int (*resume_noirq)(struct device * ) ;\n   int (*freeze_noirq)(struct device * ) ;\n   int (*thaw_noirq)(struct device * ) ;\n   int (*poweroff_noirq)(struct device * ) ;\n   int (*restore_noirq)(struct device * ) ;\n   int (*runtime_suspend)(struct device * ) ;\n   int (*runtime_resume)(struct device * ) ;\n   int (*runtime_idle)(struct device * ) ;\n};" -> GOTO ARG2_133_1;
STATE USEFIRST ARG2_133_1 :
    MATCH "enum rpm_status {\n    RPM_ACTIVE = 0,\n    RPM_RESUMING = 1,\n    RPM_SUSPENDED = 2,\n    RPM_SUSPENDING = 3\n} ;" -> GOTO ARG2_134_1;
STATE USEFIRST ARG2_134_1 :
    MATCH "enum rpm_request {\n    RPM_REQ_NONE = 0,\n    RPM_REQ_IDLE = 1,\n    RPM_REQ_SUSPEND = 2,\n    RPM_REQ_AUTOSUSPEND = 3,\n    RPM_REQ_RESUME = 4\n} ;" -> GOTO ARG2_135_1;
STATE USEFIRST ARG2_135_1 :
    MATCH "struct wakeup_source;" -> GOTO ARG2_136_1;
STATE USEFIRST ARG2_136_1 :
    MATCH "struct dev_pm_info {\n   pm_message_t power_state ;\n   unsigned char can_wakeup : 1 ;\n   unsigned char async_suspend : 1 ;\n   unsigned char in_suspend : 1 ;\n   spinlock_t lock ;\n   struct list_head entry ;\n   struct completion completion ;\n   struct wakeup_source *wakeup ;\n   struct timer_list suspend_timer ;\n   unsigned long timer_expires ;\n   struct work_struct work ;\n   wait_queue_head_t wait_queue ;\n   atomic_t usage_count ;\n   atomic_t child_count ;\n   unsigned char disable_depth : 3 ;\n   unsigned char ignore_children : 1 ;\n   unsigned char idle_notification : 1 ;\n   unsigned char request_pending : 1 ;\n   unsigned char deferred_resume : 1 ;\n   unsigned char run_wake : 1 ;\n   unsigned char runtime_auto : 1 ;\n   unsigned char no_callbacks : 1 ;\n   unsigned char irq_safe : 1 ;\n   unsigned char use_autosuspend : 1 ;\n   unsigned char timer_autosuspends : 1 ;\n   enum rpm_request request ;\n   enum rpm_status runtime_status ;\n   int runtime_error ;\n   int autosuspend_delay ;\n   unsigned long last_busy ;\n   unsigned long active_jiffies ;\n   unsigned long suspended_jiffies ;\n   unsigned long accounting_timestamp ;\n};" -> GOTO ARG2_137_1;
STATE USEFIRST ARG2_137_1 :
    MATCH "struct dev_power_domain {\n   struct dev_pm_ops ops ;\n};" -> GOTO ARG2_138_1;
STATE USEFIRST ARG2_138_1 :
    MATCH "struct dev_archdata {\n\n};" -> GOTO ARG2_139_1;
STATE USEFIRST ARG2_139_1 :
    MATCH "struct pdev_archdata {\n\n};" -> GOTO ARG2_140_1;
STATE USEFIRST ARG2_140_1 :
    MATCH "struct device_private;" -> GOTO ARG2_141_1;
STATE USEFIRST ARG2_141_1 :
    MATCH "struct device_driver;" -> GOTO ARG2_142_1;
STATE USEFIRST ARG2_142_1 :
    MATCH "struct driver_private;" -> GOTO ARG2_143_1;
STATE USEFIRST ARG2_143_1 :
    MATCH "struct class;" -> GOTO ARG2_144_1;
STATE USEFIRST ARG2_144_1 :
    MATCH "struct subsys_private;" -> GOTO ARG2_145_1;
STATE USEFIRST ARG2_145_1 :
    MATCH "struct bus_type;" -> GOTO ARG2_146_1;
STATE USEFIRST ARG2_146_1 :
    MATCH "struct device_node;" -> GOTO ARG2_147_1;
STATE USEFIRST ARG2_147_1 :
    MATCH "struct bus_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct bus_type * , char * ) ;\n   ssize_t (*store)(struct bus_type * , char const   * , size_t  ) ;\n};" -> GOTO ARG2_148_1;
STATE USEFIRST ARG2_148_1 :
    MATCH "struct device_attribute;" -> GOTO ARG2_149_1;
STATE USEFIRST ARG2_149_1 :
    MATCH "struct driver_attribute;" -> GOTO ARG2_150_1;
STATE USEFIRST ARG2_150_1 :
    MATCH "struct bus_type {\n   char const   *name ;\n   struct bus_attribute *bus_attrs ;\n   struct device_attribute *dev_attrs ;\n   struct driver_attribute *drv_attrs ;\n   int (*match)(struct device * , struct device_driver * ) ;\n   int (*uevent)(struct device * , struct kobj_uevent_env * ) ;\n   int (*probe)(struct device * ) ;\n   int (*remove)(struct device * ) ;\n   void (*shutdown)(struct device * ) ;\n   int (*suspend)(struct device * , pm_message_t  ) ;\n   int (*resume)(struct device * ) ;\n   struct dev_pm_ops  const  *pm ;\n   struct subsys_private *p ;\n};" -> GOTO ARG2_151_1;
STATE USEFIRST ARG2_151_1 :
    MATCH "struct of_device_id;" -> GOTO ARG2_152_1;
STATE USEFIRST ARG2_152_1 :
    MATCH "struct device_driver {\n   char const   *name ;\n   struct bus_type *bus ;\n   struct module *owner ;\n   char const   *mod_name ;\n   bool suppress_bind_attrs ;\n   struct of_device_id  const  *of_match_table ;\n   int (*probe)(struct device * ) ;\n   int (*remove)(struct device * ) ;\n   void (*shutdown)(struct device * ) ;\n   int (*suspend)(struct device * , pm_message_t  ) ;\n   int (*resume)(struct device * ) ;\n   struct attribute_group  const  **groups ;\n   struct dev_pm_ops  const  *pm ;\n   struct driver_private *p ;\n};" -> GOTO ARG2_153_1;
STATE USEFIRST ARG2_153_1 :
    MATCH "struct driver_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct device_driver * , char * ) ;\n   ssize_t (*store)(struct device_driver * , char const   * , size_t  ) ;\n};" -> GOTO ARG2_154_1;
STATE USEFIRST ARG2_154_1 :
    MATCH "struct class_attribute;" -> GOTO ARG2_155_1;
STATE USEFIRST ARG2_155_1 :
    MATCH "struct class {\n   char const   *name ;\n   struct module *owner ;\n   struct class_attribute *class_attrs ;\n   struct device_attribute *dev_attrs ;\n   struct bin_attribute *dev_bin_attrs ;\n   struct kobject *dev_kobj ;\n   int (*dev_uevent)(struct device * , struct kobj_uevent_env * ) ;\n   char *(*devnode)(struct device * , mode_t * ) ;\n   void (*class_release)(struct class * ) ;\n   void (*dev_release)(struct device * ) ;\n   int (*suspend)(struct device * , pm_message_t  ) ;\n   int (*resume)(struct device * ) ;\n   struct kobj_ns_type_operations  const  *ns_type ;\n   void const   *(*namespace)(struct device * ) ;\n   struct dev_pm_ops  const  *pm ;\n   struct subsys_private *p ;\n};" -> GOTO ARG2_156_1;
STATE USEFIRST ARG2_156_1 :
    MATCH "struct device_type;" -> GOTO ARG2_157_1;
STATE USEFIRST ARG2_157_1 :
    MATCH "struct class_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct class * , struct class_attribute * , char * ) ;\n   ssize_t (*store)(struct class * , struct class_attribute * , char const   * , size_t  ) ;\n};" -> GOTO ARG2_158_1;
STATE USEFIRST ARG2_158_1 :
    MATCH "struct device_type {\n   char const   *name ;\n   struct attribute_group  const  **groups ;\n   int (*uevent)(struct device * , struct kobj_uevent_env * ) ;\n   char *(*devnode)(struct device * , mode_t * ) ;\n   void (*release)(struct device * ) ;\n   struct dev_pm_ops  const  *pm ;\n};" -> GOTO ARG2_159_1;
STATE USEFIRST ARG2_159_1 :
    MATCH "struct device_attribute {\n   struct attribute attr ;\n   ssize_t (*show)(struct device * , struct device_attribute * , char * ) ;\n   ssize_t (*store)(struct device * , struct device_attribute * , char const   * ,\n                    size_t  ) ;\n};" -> GOTO ARG2_160_1;
STATE USEFIRST ARG2_160_1 :
    MATCH "struct device_dma_parameters {\n   unsigned int max_segment_size ;\n   unsigned long segment_boundary_mask ;\n};" -> GOTO ARG2_161_1;
STATE USEFIRST ARG2_161_1 :
    MATCH "struct dma_coherent_mem;" -> GOTO ARG2_162_1;
STATE USEFIRST ARG2_162_1 :
    MATCH "struct device {\n   struct device *parent ;\n   struct device_private *p ;\n   struct kobject kobj ;\n   char const   *init_name ;\n   struct device_type *type ;\n   struct mutex mutex ;\n   struct bus_type *bus ;\n   struct device_driver *driver ;\n   void *platform_data ;\n   struct dev_pm_info power ;\n   struct dev_power_domain *pwr_domain ;\n   u64 *dma_mask ;\n   u64 coherent_dma_mask ;\n   struct device_dma_parameters *dma_parms ;\n   struct list_head dma_pools ;\n   struct dma_coherent_mem *dma_mem ;\n   struct dev_archdata archdata ;\n   struct device_node *of_node ;\n   dev_t devt ;\n   spinlock_t devres_lock ;\n   struct list_head devres_head ;\n   struct klist_node knode_class ;\n   struct class *class ;\n   struct attribute_group  const  **groups ;\n   void (*release)(struct device * ) ;\n};" -> GOTO ARG2_163_1;
STATE USEFIRST ARG2_163_1 :
    MATCH "struct wakeup_source {\n   char *name ;\n   struct list_head entry ;\n   spinlock_t lock ;\n   struct timer_list timer ;\n   unsigned long timer_expires ;\n   ktime_t total_time ;\n   ktime_t max_time ;\n   ktime_t last_time ;\n   unsigned long event_count ;\n   unsigned long active_count ;\n   unsigned long relax_count ;\n   unsigned long hit_count ;\n   unsigned char active : 1 ;\n};" -> GOTO ARG2_164_1;
STATE USEFIRST ARG2_164_1 :
    MATCH "struct kmem_cache;" -> GOTO ARG2_165_1;
STATE USEFIRST ARG2_165_1 :
    MATCH "struct kmem_cache_cpu {\n   void **freelist ;\n   struct page *page ;\n   int node ;\n   unsigned int stat[19U] ;\n};" -> GOTO ARG2_166_1;
STATE USEFIRST ARG2_166_1 :
    MATCH "struct kmem_cache_node {\n   spinlock_t list_lock ;\n   unsigned long nr_partial ;\n   struct list_head partial ;\n   atomic_long_t nr_slabs ;\n   atomic_long_t total_objects ;\n   struct list_head full ;\n};" -> GOTO ARG2_167_1;
STATE USEFIRST ARG2_167_1 :
    MATCH "struct kmem_cache_order_objects {\n   unsigned long x ;\n};" -> GOTO ARG2_168_1;
STATE USEFIRST ARG2_168_1 :
    MATCH "struct kmem_cache {\n   struct kmem_cache_cpu *cpu_slab ;\n   unsigned long flags ;\n   unsigned long min_partial ;\n   int size ;\n   int objsize ;\n   int offset ;\n   struct kmem_cache_order_objects oo ;\n   struct kmem_cache_order_objects max ;\n   struct kmem_cache_order_objects min ;\n   gfp_t allocflags ;\n   int refcount ;\n   void (*ctor)(void * ) ;\n   int inuse ;\n   int align ;\n   int reserved ;\n   char const   *name ;\n   struct list_head list ;\n   struct kobject kobj ;\n   struct kmem_cache_node *node[1U] ;\n};" -> GOTO ARG2_169_1;
STATE USEFIRST ARG2_169_1 :
    MATCH "typedef unsigned long kernel_ulong_t;" -> GOTO ARG2_170_1;
STATE USEFIRST ARG2_170_1 :
    MATCH "struct of_device_id {\n   char name[32U] ;\n   char type[32U] ;\n   char compatible[128U] ;\n   void *data ;\n};" -> GOTO ARG2_171_1;
STATE USEFIRST ARG2_171_1 :
    MATCH "struct platform_device_id {\n   char name[20U] ;\n   kernel_ulong_t driver_data ;\n};" -> GOTO ARG2_172_1;
STATE USEFIRST ARG2_172_1 :
    MATCH "struct mfd_cell;" -> GOTO ARG2_173_1;
STATE USEFIRST ARG2_173_1 :
    MATCH "struct platform_device {\n   char const   *name ;\n   int id ;\n   struct device dev ;\n   u32 num_resources ;\n   struct resource *resource ;\n   struct platform_device_id  const  *id_entry ;\n   struct mfd_cell *mfd_cell ;\n   struct pdev_archdata archdata ;\n};" -> GOTO ARG2_174_1;
STATE USEFIRST ARG2_174_1 :
    MATCH "struct platform_driver {\n   int (*probe)(struct platform_device * ) ;\n   int (*remove)(struct platform_device * ) ;\n   void (*shutdown)(struct platform_device * ) ;\n   int (*suspend)(struct platform_device * , pm_message_t  ) ;\n   int (*resume)(struct platform_device * ) ;\n   struct device_driver driver ;\n   struct platform_device_id  const  *id_table ;\n};" -> GOTO ARG2_175_1;
STATE USEFIRST ARG2_175_1 :
    MATCH "struct sensor_device_attribute {\n   struct device_attribute dev_attr ;\n   int index ;\n};" -> GOTO ARG2_176_1;
STATE USEFIRST ARG2_176_1 :
    MATCH "struct s3c_adc_client;" -> GOTO ARG2_177_1;
STATE USEFIRST ARG2_177_1 :
    MATCH "struct s3c_hwmon_chcfg {\n   char const   *name ;\n   unsigned int mult ;\n   unsigned int div ;\n};" -> GOTO ARG2_178_1;
STATE USEFIRST ARG2_178_1 :
    MATCH "struct s3c_hwmon_pdata {\n   struct s3c_hwmon_chcfg *in[8U] ;\n};" -> GOTO ARG2_179_1;
STATE USEFIRST ARG2_179_1 :
    MATCH "struct s3c_hwmon_attr {\n   struct sensor_device_attribute in ;\n   struct sensor_device_attribute label ;\n   char in_name[12U] ;\n   char label_name[12U] ;\n};" -> GOTO ARG2_180_1;
STATE USEFIRST ARG2_180_1 :
    MATCH "struct s3c_hwmon {\n   struct mutex lock ;\n   struct s3c_adc_client *client ;\n   struct device *hwmon_dev ;\n   struct s3c_hwmon_attr attrs[8U] ;\n};" -> GOTO ARG2_181_1;
STATE USEFIRST ARG2_181_1 :
    MATCH "long ldv_is_err(void const   *ptr ) ;" -> GOTO ARG2_182_1;
STATE USEFIRST ARG2_182_1 :
    MATCH "long ldv_ptr_err(void const   *ptr ) ;" -> GOTO ARG2_183_1;
STATE USEFIRST ARG2_183_1 :
    MATCH "extern int snprintf(char * , size_t  , char const   *  , ...) ;" -> GOTO ARG2_184_1;
STATE USEFIRST ARG2_184_1 :
    MATCH "extern void __mutex_init(struct mutex * , char const   * , struct lock_class_key * ) ;" -> GOTO ARG2_185_1;
STATE USEFIRST ARG2_185_1 :
    MATCH "extern int mutex_lock_interruptible_nested(struct mutex * , unsigned int  ) ;" -> GOTO ARG2_186_1;
STATE USEFIRST ARG2_186_1 :
    MATCH "extern void mutex_unlock(struct mutex * ) ;" -> GOTO ARG2_187_1;
STATE USEFIRST ARG2_187_1 :
    MATCH "extern struct module __this_module ;" -> GOTO ARG2_188_1;
STATE USEFIRST ARG2_188_1 :
    MATCH "int ldv_device_create_file_5(struct device *ldv_func_arg1 , struct device_attribute  const  *ldv_func_arg2 ) ;" -> GOTO ARG2_189_1;
STATE USEFIRST ARG2_189_1 :
    MATCH "int ldv_device_create_file_6(struct device *ldv_func_arg1 , struct device_attribute  const  *ldv_func_arg2 ) ;" -> GOTO ARG2_190_1;
STATE USEFIRST ARG2_190_1 :
    MATCH "extern void device_remove_file(struct device * , struct device_attribute  const  * ) ;" -> GOTO ARG2_191_1;
STATE USEFIRST ARG2_191_1 :
    MATCH "extern void *dev_get_drvdata(struct device  const  * ) ;" -> GOTO ARG2_192_1;
STATE USEFIRST ARG2_192_1 :
    MATCH "extern void dev_set_drvdata(struct device * , void * ) ;" -> GOTO ARG2_193_1;
STATE USEFIRST ARG2_193_1 :
    MATCH "extern int dev_printk(char const   * , struct device  const  * , char const   *  , ...) ;" -> GOTO ARG2_194_1;
STATE USEFIRST ARG2_194_1 :
    MATCH "extern int dev_err(struct device  const  * , char const   *  , ...) ;" -> GOTO ARG2_195_1;
STATE USEFIRST ARG2_195_1 :
    MATCH "extern int dev_warn(struct device  const  * , char const   *  , ...) ;" -> GOTO ARG2_196_1;
STATE USEFIRST ARG2_196_1 :
    MATCH "int ldv_device_create_file_dev_attr_of_sensor_device_attribute(struct device_attribute  const  *attr ) ;" -> GOTO ARG2_197_1;
STATE USEFIRST ARG2_197_1 :
    MATCH "extern void kfree(void const   * ) ;" -> GOTO ARG2_198_1;
STATE USEFIRST ARG2_198_1 :
    MATCH "extern void *__kmalloc(size_t  , gfp_t  ) ;" -> GOTO ARG2_199_1;
STATE USEFIRST ARG2_199_1 :
    MATCH "__inline static void *kmalloc(size_t size , gfp_t flags )" -> GOTO ARG2_200_1;
STATE USEFIRST ARG2_200_1 :
    MATCH "__inline static void *kzalloc(size_t size , gfp_t flags )" -> GOTO ARG2_201_1;
STATE USEFIRST ARG2_201_1 :
    MATCH "__inline static long PTR_ERR(void const   *ptr ) ;" -> GOTO ARG2_202_1;
STATE USEFIRST ARG2_202_1 :
    MATCH "__inline static long IS_ERR(void const   *ptr ) ;" -> GOTO ARG2_203_1;
STATE USEFIRST ARG2_203_1 :
    MATCH "extern int platform_driver_register(struct platform_driver * ) ;" -> GOTO ARG2_204_1;
STATE USEFIRST ARG2_204_1 :
    MATCH "extern void platform_driver_unregister(struct platform_driver * ) ;" -> GOTO ARG2_205_1;
STATE USEFIRST ARG2_205_1 :
    MATCH "__inline static void *platform_get_drvdata(struct platform_device  const  *pdev )" -> GOTO ARG2_206_1;
STATE USEFIRST ARG2_206_1 :
    MATCH "__inline static void platform_set_drvdata(struct platform_device *pdev , void *data )" -> GOTO ARG2_207_1;
STATE USEFIRST ARG2_207_1 :
    MATCH "extern struct device *hwmon_device_register(struct device * ) ;" -> GOTO ARG2_208_1;
STATE USEFIRST ARG2_208_1 :
    MATCH "extern void hwmon_device_unregister(struct device * ) ;" -> GOTO ARG2_209_1;
STATE USEFIRST ARG2_209_1 :
    MATCH "extern int s3c_adc_read(struct s3c_adc_client * , unsigned int  ) ;" -> GOTO ARG2_210_1;
STATE USEFIRST ARG2_210_1 :
    MATCH "extern struct s3c_adc_client *s3c_adc_register(struct platform_device * , void (*)(struct s3c_adc_client * ,\n                                                                                   unsigned int  ) ,\n                                               void (*)(struct s3c_adc_client * ,\n                                                        unsigned int  , unsigned int  ,\n                                                        unsigned int * ) , unsigned int  ) ;" -> GOTO ARG2_211_1;
STATE USEFIRST ARG2_211_1 :
    MATCH "extern void s3c_adc_release(struct s3c_adc_client * ) ;" -> GOTO ARG2_212_1;
STATE USEFIRST ARG2_212_1 :
    MATCH "static int s3c_hwmon_read_ch(struct device *dev , struct s3c_hwmon *hwmon , int channel )" -> GOTO ARG2_213_1;
STATE USEFIRST ARG2_213_1 :
    MATCH "__inline static int s3c_hwmon_add_raw(struct device *dev )" -> GOTO ARG2_214_1;
STATE USEFIRST ARG2_214_1 :
    MATCH "__inline static void s3c_hwmon_remove_raw(struct device *dev )" -> GOTO ARG2_215_1;
STATE USEFIRST ARG2_215_1 :
    MATCH "static ssize_t s3c_hwmon_ch_show(struct device *dev , struct device_attribute *attr ,\n                                 char *buf )" -> GOTO ARG2_216_1;
STATE USEFIRST ARG2_216_1 :
    MATCH "static ssize_t s3c_hwmon_label_show(struct device *dev , struct device_attribute *attr ,\n                                    char *buf )" -> GOTO ARG2_217_1;
STATE USEFIRST ARG2_217_1 :
    MATCH "static int s3c_hwmon_create_attr(struct device *dev , struct s3c_hwmon_chcfg *cfg ,\n                                 struct s3c_hwmon_attr *attrs , int channel )" -> GOTO ARG2_218_1;
STATE USEFIRST ARG2_218_1 :
    MATCH "static void s3c_hwmon_remove_attr(struct device *dev , struct s3c_hwmon_attr *attrs )" -> GOTO ARG2_219_1;
STATE USEFIRST ARG2_219_1 :
    MATCH "static int s3c_hwmon_probe(struct platform_device *dev )" -> GOTO ARG2_220_1;
STATE USEFIRST ARG2_220_1 :
    MATCH "static int s3c_hwmon_remove(struct platform_device *dev )" -> GOTO ARG2_221_1;
STATE USEFIRST ARG2_221_1 :
    MATCH "static struct platform_driver s3c_hwmon_driver  =    {& s3c_hwmon_probe, & s3c_hwmon_remove, 0, 0, 0, {\"s3c-hwmon\", 0, & __this_module,\n                                                     0, (_Bool)0, 0, 0, 0, 0, 0, 0,\n                                                     0, 0, 0}, 0};" -> GOTO ARG2_222_1;
STATE USEFIRST ARG2_222_1 :
    MATCH "static int s3c_hwmon_init(void)" -> GOTO ARG2_223_1;
STATE USEFIRST ARG2_223_1 :
    MATCH "static void s3c_hwmon_exit(void)" -> GOTO ARG2_224_1;
STATE USEFIRST ARG2_224_1 :
    MATCH "extern void ldv_check_final_state(void) ;" -> GOTO ARG2_225_1;
STATE USEFIRST ARG2_225_1 :
    MATCH "extern void ldv_check_return_value(int  ) ;" -> GOTO ARG2_226_1;
STATE USEFIRST ARG2_226_1 :
    MATCH "extern void ldv_check_return_value_probe(int  ) ;" -> GOTO ARG2_227_1;
STATE USEFIRST ARG2_227_1 :
    MATCH "void ldv_initialize(void) ;" -> GOTO ARG2_228_1;
STATE USEFIRST ARG2_228_1 :
    MATCH "extern void ldv_handler_precall(void) ;" -> GOTO ARG2_229_1;
STATE USEFIRST ARG2_229_1 :
    MATCH "extern int __VERIFIER_nondet_int(void) ;" -> GOTO ARG2_230_1;
STATE USEFIRST ARG2_230_1 :
    MATCH "int LDV_IN_INTERRUPT  ;" -> GOTO ARG2_231_1;
STATE USEFIRST ARG2_231_1 :
    MATCH "int main(void)" -> GOTO ARG2_232_1;
STATE USEFIRST ARG2_232_1 :
    MATCH "long ldv__builtin_expect(long exp , long c ) ;" -> GOTO ARG2_233_1;
STATE USEFIRST ARG2_233_1 :
    MATCH "__inline static void ldv_error(void)" -> GOTO ARG2_234_1;
STATE USEFIRST ARG2_234_1 :
    MATCH "void *ldv_err_ptr(long error )" -> GOTO ARG2_235_1;
STATE USEFIRST ARG2_235_1 :
    MATCH "long ldv_is_err_or_null(void const   *ptr )" -> GOTO ARG2_236_1;
STATE USEFIRST ARG2_236_1 :
    MATCH "int ldv_count_1  =    0;" -> GOTO ARG2_237_1;
STATE USEFIRST ARG2_237_1 :
    MATCH "int ldv_count_2  =    0;" -> GOTO ARG2_238_1;
STATE USEFIRST ARG2_238_1 :
    MATCH "void ldv_sysfs(void)" -> GOTO ARG2_239_1;
STATE USEFIRST ARG2_239_1 :
    MATCH "int ldv_call_dev_attr_of_sensor_device_attribute  =    0;" -> GOTO ARG2_240_1;
STATE USEFIRST ARG2_240_1 :
    MATCH "" -> GOTO ARG2_241_1;
STATE USEFIRST ARG2_241_1 :
    MATCH "struct platform_device *var_group1 ;" -> GOTO ARG2_242_1;
STATE USEFIRST ARG2_242_1 :
    MATCH "int res_s3c_hwmon_probe_10 ;" -> GOTO ARG2_243_1;
STATE USEFIRST ARG2_243_1 :
    MATCH "int ldv_s_s3c_hwmon_driver_platform_driver ;" -> GOTO ARG2_244_1;
STATE USEFIRST ARG2_244_1 :
    MATCH "int tmp ;" -> GOTO ARG2_245_1;
STATE USEFIRST ARG2_245_1 :
    MATCH "int tmp___0 ;" -> GOTO ARG2_246_1;
STATE USEFIRST ARG2_246_1 :
    MATCH "int tmp___1 ;" -> GOTO ARG2_247_1;
STATE USEFIRST ARG2_247_1 :
    MATCH "ldv_s_s3c_hwmon_driver_platform_driver = 0;" -> GOTO ARG2_248_1;
STATE USEFIRST ARG2_248_1 :
    MATCH "LDV_IN_INTERRUPT = 1;" -> ASSUME {((signed long long int)(&(var_group1->dev.power.work.lockdep_map))) == (671LL);((signed long long int)(&(var_group1->dev.power.work.entry))) == (647LL);((signed long long int)(&(var_group1->dev.power.wait_queue))) == (723LL);((signed long long int)(&(var_group1->dev.kobj.kref))) == (84LL);((signed long long int)(&(var_group1->dev.power.completion.wait))) == (407LL);ldv_s_s3c_hwmon_driver_platform_driver == (0);((signed long long int)(&(var_group1->dev.dma_pools))) == (916LL);((signed long long int)(&(var_group1->dev.knode_class.n_node))) == (1048LL);((signed long long int)(&(__this_module.list))) == (36028797018963364LL);((signed long long int)(&(var_group1->dev.devres_head))) == (1024LL);((signed long long int)(&(var_group1->dev.mutex))) == (116LL);((signed long long int)(&(var_group1->dev.kobj))) == (28LL);(&(var_group1->dev.power.suspend_timer.start_comm)) == (571LL);((signed long long int)(&(var_group1->dev.knode_class.n_ref))) == (1064LL);(&(var_group1->dev.power.work.lockdep_map.class_cache)) == (679LL);((signed long long int)(&(var_group1->dev.mutex.wait_lock.ldv_3076))) == (120LL);((signed long long int)(&(var_group1->dev.kobj.kref.refcount))) == (84LL);((signed long long int)(&(var_group1->dev.power.completion.wait.task_list))) == (479LL);((signed long long int)(&(var_group1->dev.power.wait_queue.lock.ldv_3076))) == (723LL);((signed long long int)(&(var_group1->dev.mutex.count))) == (116LL);((signed long long int)(&(var_group1->dev.archdata))) == (940LL);((signed long long int)(&s3c_hwmon_driver)) == (36028797018963984LL);((signed long long int)(&(var_group1->dev.knode_class))) == (1040LL);((signed long long int)(&(var_group1->dev.power.wait_queue.task_list))) == (795LL);((signed long long int)(&(__this_module.target_list))) == (36028797018963900LL);ldv_count_1 == (0);((signed long long int)(&(var_group1->dev.power.completion.wait.lock))) == (407LL);((signed long long int)(&(var_group1->dev))) == (12LL);((signed long long int)(&(var_group1->dev.mutex.wait_lock))) == (120LL);((signed long long int)(&(var_group1->dev.power.usage_count))) == (811LL);(&(var_group1->dev.power.suspend_timer.lockdep_map.class_cache)) == (595LL);((signed long long int)(&(s3c_hwmon_driver.driver))) == (36028797018964024LL);((signed long long int)(&(var_group1->dev.power.suspend_timer))) == (507LL);((signed long long int)(&(__this_module.mkobj))) == (36028797018963440LL);((signed long long int)(&(__this_module.source_list))) == (36028797018963884LL);((signed long long int)(&(var_group1->dev.mutex.dep_map))) == (232LL);var_group1 == (0LL);((signed long long int)(&(var_group1->dev.devres_lock))) == (952LL);((signed long long int)(&(var_group1->dev.power.entry))) == (387LL);((signed long long int)(&(__this_module.mkobj.kobj))) == (36028797018963440LL);((signed long long int)(&(var_group1->dev.power))) == (308LL);(&(__this_module.arch.unwind)) == (36028797018963740LL);((signed long long int)(&(var_group1->dev.power.work.data))) == (643LL);((signed long long int)(&(var_group1->archdata))) == (1128LL);((signed long long int)(&__this_module)) == (36028797018963360LL);ldv_count_2 == (0);(&(var_group1->dev.mutex.dep_map.class_cache)) == (240LL);((signed long long int)(&(var_group1->dev.power.wait_queue.lock))) == (723LL);((signed long long int)(&(var_group1->dev.power.suspend_timer.lockdep_map))) == (587LL);((signed long long int)(&(var_group1->dev.knode_class.n_ref.refcount))) == (1064LL);((signed long long int)(&(__this_module.mkobj.kobj.kref))) == (36028797018963496LL);ldv_call_dev_attr_of_sensor_device_attribute == (0);((signed long long int)(&(var_group1->dev.kobj.entry))) == (36LL);((signed long long int)(&(var_group1->dev.power.child_count))) == (815LL);((signed long long int)(&(__this_module.mkobj.kobj.entry))) == (36028797018963448LL);((signed long long int)(&(var_group1->dev.power.power_state))) == (308LL);((signed long long int)(&(var_group1->dev.power.completion.wait.lock.ldv_3076))) == (407LL);((signed long long int)(&(__this_module.arch))) == (36028797018963740LL);((signed long long int)(&(var_group1->dev.power.completion))) == (403LL);((signed long long int)(&(var_group1->dev.power.lock.ldv_3076))) == (315LL);((signed long long int)(&(var_group1->dev.mutex.wait_list))) == (192LL);((signed long long int)(&(var_group1->dev.power.lock))) == (315LL);((signed long long int)(&(__this_module.mkobj.kobj.kref.refcount))) == (36028797018963496LL);((signed long long int)(&(var_group1->dev.power.suspend_timer.entry))) == (507LL);((signed long long int)(&(var_group1->dev.devres_lock.ldv_3076))) == (952LL);(&(__this_module.name)) == (36028797018963380LL);((signed long long int)(&(var_group1->dev.power.work))) == (643LL);} GOTO ARG2;
    TRUE -> STOP;

STATE USEFIRST ARG2 :
    MATCH "ldv_initialize();" -> GOTO ARG3;
    TRUE -> STOP;

STATE USEFIRST ARG3 :
    MATCH "" -> GOTO ARG4;
    TRUE -> STOP;

STATE USEFIRST ARG4 :
    MATCH "return;" -> GOTO ARG5;
    TRUE -> STOP;

STATE USEFIRST ARG5 :
    MATCH "" -> GOTO ARG6;
    TRUE -> STOP;

STATE USEFIRST ARG6 :
    MATCH "ldv_handler_precall();" -> GOTO ARG7;
    TRUE -> STOP;

STATE USEFIRST ARG7 :
    MATCH "tmp = s3c_hwmon_init();" -> GOTO ARG8;
    TRUE -> STOP;

STATE USEFIRST ARG8 :
    MATCH "" -> GOTO ARG9_1_2;
STATE USEFIRST ARG9_0_2 :
    MATCH "" -> GOTO ARG9_1_2;
STATE USEFIRST ARG9_1_2 :
    MATCH "int tmp ;" -> GOTO ARG9_2_2;
STATE USEFIRST ARG9_2_2 :
    MATCH "tmp = platform_driver_register(& s3c_hwmon_driver);" -> ASSUME {tmp == (0);} GOTO ARG9;
    TRUE -> STOP;

STATE USEFIRST ARG9 :
    MATCH "return (tmp);" -> GOTO ARG10;
    TRUE -> STOP;

STATE USEFIRST ARG10 :
    MATCH "" -> GOTO ARG11;
    TRUE -> STOP;

STATE USEFIRST ARG11 :
    MATCH "[!(tmp != 0)]" -> GOTO ARG13;
    TRUE -> STOP;

STATE USEFIRST ARG13 :
    MATCH "" -> GOTO ARG14;
    TRUE -> STOP;

STATE USEFIRST ARG14 :
    MATCH "Goto: ldv_9953" -> GOTO ARG16;
    TRUE -> STOP;

STATE USEFIRST ARG16 :
    MATCH "tmp___1 = __VERIFIER_nondet_int();" -> ASSUME {tmp___1 == (2);} GOTO ARG17;
    TRUE -> STOP;

STATE USEFIRST ARG17 :
    MATCH "[tmp___1 != 0]" -> GOTO ARG22;
    TRUE -> STOP;

STATE USEFIRST ARG22 :
    MATCH "goto ldv_9952;" -> GOTO ARG25;
    TRUE -> STOP;

STATE USEFIRST ARG25 :
    MATCH "ldv_9952: \n  tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG26_1_3;
STATE USEFIRST ARG26_0_3 :
    MATCH "ldv_9952: \n  tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG26_1_3;
STATE USEFIRST ARG26_1_3 :
    MATCH "tmp___0 = __VERIFIER_nondet_int();" -> GOTO ARG26_2_3;
STATE USEFIRST ARG26_2_3 :
    MATCH "switch (tmp___0)" -> ASSUME {tmp___0 == (0);} GOTO ARG26;
    TRUE -> STOP;

STATE USEFIRST ARG26 :
    MATCH "[tmp___0 == 0]" -> GOTO ARG27;
    TRUE -> STOP;

STATE USEFIRST ARG27 :
    MATCH "[ldv_s_s3c_hwmon_driver_platform_driver == 0]" -> GOTO ARG70;
    TRUE -> STOP;

STATE USEFIRST ARG70 :
    MATCH "res_s3c_hwmon_probe_10 = s3c_hwmon_probe(var_group1);" -> GOTO ARG73;
    TRUE -> STOP;

STATE USEFIRST ARG73 :
    MATCH "" -> GOTO ARG74_1_4;
STATE USEFIRST ARG74_0_4 :
    MATCH "" -> GOTO ARG74_1_4;
STATE USEFIRST ARG74_1_4 :
    MATCH "struct s3c_hwmon_pdata *pdata ;" -> GOTO ARG74_2_4;
STATE USEFIRST ARG74_2_4 :
    MATCH "struct s3c_hwmon *hwmon ;" -> GOTO ARG74_3_4;
STATE USEFIRST ARG74_3_4 :
    MATCH "int ret ;" -> GOTO ARG74_4_4;
STATE USEFIRST ARG74_4_4 :
    MATCH "int i ;" -> GOTO ARG74_5_4;
STATE USEFIRST ARG74_5_4 :
    MATCH "void *tmp ;" -> GOTO ARG74_6_4;
STATE USEFIRST ARG74_6_4 :
    MATCH "struct lock_class_key __key ;" -> GOTO ARG74_7_4;
STATE USEFIRST ARG74_7_4 :
    MATCH "long tmp___0 ;" -> GOTO ARG74_8_4;
STATE USEFIRST ARG74_8_4 :
    MATCH "long tmp___1 ;" -> GOTO ARG74_9_4;
STATE USEFIRST ARG74_9_4 :
    MATCH "long tmp___2 ;" -> GOTO ARG74_10_4;
STATE USEFIRST ARG74_10_4 :
    MATCH "long tmp___3 ;" -> GOTO ARG74_11_4;
STATE USEFIRST ARG74_11_4 :
    MATCH "struct s3c_hwmon_chcfg *cfg ;" -> GOTO ARG74_12_4;
STATE USEFIRST ARG74_12_4 :
    MATCH "pdata = (struct s3c_hwmon_pdata *)dev->dev.platform_data;" -> GOTO ARG74_13_4;
STATE USEFIRST ARG74_13_4 :
    MATCH "ret = 0;" -> ASSUME {((signed long long int)(&(dev->dev.mutex.wait_lock.ldv_3076))) == (120LL);((signed long long int)(&(dev->dev.power.lock))) == (315LL);((signed long long int)(&(dev->dev.mutex.wait_lock))) == (120LL);((signed long long int)(&(dev->dev.kobj.kref.refcount))) == (84LL);((signed long long int)(&(dev->dev.devres_lock.ldv_3076))) == (952LL);(&(dev->dev.mutex.dep_map.class_cache)) == (240LL);((signed long long int)(&(dev->dev.dma_pools))) == (916LL);(dev->dev.platform_data) == (2LL);((signed long long int)(&(dev->dev.mutex))) == (116LL);((signed long long int)(&(dev->dev.power.suspend_timer))) == (507LL);((signed long long int)(&(dev->dev.devres_head))) == (1024LL);((signed long long int)(&(dev->dev.power.work.lockdep_map))) == (671LL);((signed long long int)(&(dev->dev.knode_class.n_ref.refcount))) == (1064LL);((signed long long int)(&(dev->dev.power.entry))) == (387LL);(&(pdata->in)) == (2LL);((signed long long int)(&(dev->dev.power.work.entry))) == (647LL);((signed long long int)(&(dev->dev.knode_class.n_node))) == (1048LL);((signed long long int)(&(dev->dev.mutex.dep_map))) == (232LL);((signed long long int)(&(dev->dev.power.work.data))) == (643LL);(&(dev->dev.power.suspend_timer.start_comm)) == (571LL);((signed long long int)(&(dev->dev.power.completion.wait))) == (407LL);((signed long long int)(&(dev->dev.power.wait_queue.lock))) == (723LL);pdata == (2LL);((signed long long int)(&(dev->archdata))) == (1128LL);((signed long long int)(&(dev->dev.mutex.count))) == (116LL);((signed long long int)(&(dev->dev.power.completion.wait.lock.ldv_3076))) == (407LL);((signed long long int)(&(dev->dev.kobj.kref))) == (84LL);((signed long long int)(&(dev->dev.power.completion))) == (403LL);ret == (0);(&(dev->dev.power.work.lockdep_map.class_cache)) == (679LL);((signed long long int)(&(dev->dev.devres_lock))) == (952LL);((signed long long int)(&(dev->dev.power.wait_queue.lock.ldv_3076))) == (723LL);((signed long long int)(&(dev->dev.power.completion.wait.task_list))) == (479LL);((signed long long int)(&(dev->dev.knode_class.n_ref))) == (1064LL);((signed long long int)(&(dev->dev.power.suspend_timer.entry))) == (507LL);((signed long long int)(&(dev->dev.power))) == (308LL);((signed long long int)(&(dev->dev.power.lock.ldv_3076))) == (315LL);((signed long long int)(&(dev->dev.power.wait_queue.task_list))) == (795LL);dev == (0LL);((signed long long int)(&(dev->dev.mutex.wait_list))) == (192LL);((signed long long int)(&(dev->dev.power.completion.wait.lock))) == (407LL);((signed long long int)(&(dev->dev.power.power_state))) == (308LL);((signed long long int)(&(dev->dev))) == (12LL);((signed long long int)(&(dev->dev.power.work))) == (643LL);(&(dev->dev.power.suspend_timer.lockdep_map.class_cache)) == (595LL);((signed long long int)(&(dev->dev.power.wait_queue))) == (723LL);((signed long long int)(&(dev->dev.power.usage_count))) == (811LL);((signed long long int)(&(dev->dev.archdata))) == (940LL);((signed long long int)(&(dev->dev.power.child_count))) == (815LL);((signed long long int)(&(dev->dev.kobj))) == (28LL);((signed long long int)(&(dev->dev.power.suspend_timer.lockdep_map))) == (587LL);((signed long long int)(&(dev->dev.kobj.entry))) == (36LL);((signed long long int)(&(dev->dev.knode_class))) == (1040LL);} GOTO ARG74;
    TRUE -> STOP;

STATE USEFIRST ARG74 :
    MATCH "[!(((unsigned long)pdata) == ((unsigned long)((struct s3c_hwmon_pdata *)0)))]" -> GOTO ARG76;
    TRUE -> STOP;

STATE USEFIRST ARG76 :
    MATCH "" -> GOTO ARG77;
    TRUE -> STOP;

STATE USEFIRST ARG77 :
    MATCH "tmp = kzalloc(800U, 208U);" -> GOTO ARG78;
    TRUE -> STOP;

STATE USEFIRST ARG78 :
    MATCH "" -> GOTO ARG79_1_5;
STATE USEFIRST ARG79_0_5 :
    MATCH "" -> GOTO ARG79_1_5;
STATE USEFIRST ARG79_1_5 :
    MATCH "void *tmp ;" -> ASSUME {flags == (208U);size == (800U);} GOTO ARG79;
    TRUE -> STOP;

STATE USEFIRST ARG79 :
    MATCH "tmp = kmalloc(size, flags | 32768U);" -> GOTO ARG80;
    TRUE -> STOP;

STATE USEFIRST ARG80 :
    MATCH "" -> GOTO ARG81_1_6;
STATE USEFIRST ARG81_0_6 :
    MATCH "" -> GOTO ARG81_1_6;
STATE USEFIRST ARG81_1_6 :
    MATCH "void *tmp___2 ;" -> GOTO ARG81_2_6;
STATE USEFIRST ARG81_2_6 :
    MATCH "tmp___2 = __kmalloc(size, flags);" -> ASSUME {tmp___2 == (4611686018427387904LL);size == (800U);flags == (32976U);} GOTO ARG81;
    TRUE -> STOP;

STATE USEFIRST ARG81 :
    MATCH "return (tmp___2);" -> GOTO ARG82;
    TRUE -> STOP;

STATE USEFIRST ARG82 :
    MATCH "" -> GOTO ARG83;
    TRUE -> STOP;

STATE USEFIRST ARG83 :
    MATCH "return (tmp);" -> GOTO ARG84;
    TRUE -> STOP;

STATE USEFIRST ARG84 :
    MATCH "" -> GOTO ARG85;
    TRUE -> STOP;

STATE USEFIRST ARG85 :
    MATCH "hwmon = (struct s3c_hwmon *)tmp;" -> ASSUME {hwmon == (4611686018427387904LL);((signed long long int)(&(hwmon->lock))) == (4611686018427387904LL);((signed long long int)(&(hwmon->lock.count))) == (4611686018427387904LL);((signed long long int)(&(hwmon->lock.wait_lock))) == (4611686018427387908LL);((signed long long int)(&(hwmon->lock.wait_lock.ldv_3076))) == (4611686018427387908LL);((signed long long int)(&(hwmon->lock.wait_list))) == (4611686018427387980LL);((signed long long int)(&(hwmon->lock.dep_map))) == (4611686018427388020LL);(&(hwmon->lock.dep_map.class_cache)) == (4611686018427388028LL);(&(hwmon->attrs)) == (4611686018427388088LL);((signed long long int)(&((hwmon->attrs)[0]))) == (4611686018427388088LL);((signed long long int)(&(((hwmon->attrs)[0]).in))) == (4611686018427388088LL);((signed long long int)(&(((hwmon->attrs)[0]).in.dev_attr))) == (4611686018427388088LL);((signed long long int)(&(((hwmon->attrs)[0]).in.dev_attr.attr))) == (4611686018427388088LL);((signed long long int)(&(((hwmon->attrs)[0]).in.dev_attr.attr.skey))) == (4611686018427388106LL);(&(((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)) == (4611686018427388106LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388106LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388107LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388108LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388109LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388110LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388111LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388112LL);((signed long long int)(&((((hwmon->attrs)[0]).in.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388113LL);((signed long long int)(&(((hwmon->attrs)[0]).label))) == (4611686018427388144LL);((signed long long int)(&(((hwmon->attrs)[0]).label.dev_attr))) == (4611686018427388144LL);((signed long long int)(&(((hwmon->attrs)[0]).label.dev_attr.attr))) == (4611686018427388144LL);((signed long long int)(&(((hwmon->attrs)[0]).label.dev_attr.attr.skey))) == (4611686018427388162LL);(&(((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)) == (4611686018427388162LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388162LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388163LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388164LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388165LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388166LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388167LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388168LL);((signed long long int)(&((((hwmon->attrs)[0]).label.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388169LL);(&(((hwmon->attrs)[0]).in_name)) == (4611686018427388200LL);(&(((hwmon->attrs)[0]).label_name)) == (4611686018427388212LL);((signed long long int)(&((hwmon->attrs)[1]))) == (4611686018427388224LL);((signed long long int)(&(((hwmon->attrs)[1]).in))) == (4611686018427388224LL);((signed long long int)(&(((hwmon->attrs)[1]).in.dev_attr))) == (4611686018427388224LL);((signed long long int)(&(((hwmon->attrs)[1]).in.dev_attr.attr))) == (4611686018427388224LL);((signed long long int)(&(((hwmon->attrs)[1]).in.dev_attr.attr.skey))) == (4611686018427388242LL);(&(((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)) == (4611686018427388242LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388242LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388243LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388244LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388245LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388246LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388247LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388248LL);((signed long long int)(&((((hwmon->attrs)[1]).in.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388249LL);((signed long long int)(&(((hwmon->attrs)[1]).label))) == (4611686018427388280LL);((signed long long int)(&(((hwmon->attrs)[1]).label.dev_attr))) == (4611686018427388280LL);((signed long long int)(&(((hwmon->attrs)[1]).label.dev_attr.attr))) == (4611686018427388280LL);((signed long long int)(&(((hwmon->attrs)[1]).label.dev_attr.attr.skey))) == (4611686018427388298LL);(&(((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)) == (4611686018427388298LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388298LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388299LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388300LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388301LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388302LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388303LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388304LL);((signed long long int)(&((((hwmon->attrs)[1]).label.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388305LL);(&(((hwmon->attrs)[1]).in_name)) == (4611686018427388336LL);(&(((hwmon->attrs)[1]).label_name)) == (4611686018427388348LL);((signed long long int)(&((hwmon->attrs)[2]))) == (4611686018427388360LL);((signed long long int)(&(((hwmon->attrs)[2]).in))) == (4611686018427388360LL);((signed long long int)(&(((hwmon->attrs)[2]).in.dev_attr))) == (4611686018427388360LL);((signed long long int)(&(((hwmon->attrs)[2]).in.dev_attr.attr))) == (4611686018427388360LL);((signed long long int)(&(((hwmon->attrs)[2]).in.dev_attr.attr.skey))) == (4611686018427388378LL);(&(((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)) == (4611686018427388378LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388378LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388379LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388380LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388381LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388382LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388383LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388384LL);((signed long long int)(&((((hwmon->attrs)[2]).in.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388385LL);((signed long long int)(&(((hwmon->attrs)[2]).label))) == (4611686018427388416LL);((signed long long int)(&(((hwmon->attrs)[2]).label.dev_attr))) == (4611686018427388416LL);((signed long long int)(&(((hwmon->attrs)[2]).label.dev_attr.attr))) == (4611686018427388416LL);((signed long long int)(&(((hwmon->attrs)[2]).label.dev_attr.attr.skey))) == (4611686018427388434LL);(&(((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)) == (4611686018427388434LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388434LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388435LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388436LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388437LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388438LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388439LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388440LL);((signed long long int)(&((((hwmon->attrs)[2]).label.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388441LL);(&(((hwmon->attrs)[2]).in_name)) == (4611686018427388472LL);(&(((hwmon->attrs)[2]).label_name)) == (4611686018427388484LL);((signed long long int)(&((hwmon->attrs)[3]))) == (4611686018427388496LL);((signed long long int)(&(((hwmon->attrs)[3]).in))) == (4611686018427388496LL);((signed long long int)(&(((hwmon->attrs)[3]).in.dev_attr))) == (4611686018427388496LL);((signed long long int)(&(((hwmon->attrs)[3]).in.dev_attr.attr))) == (4611686018427388496LL);((signed long long int)(&(((hwmon->attrs)[3]).in.dev_attr.attr.skey))) == (4611686018427388514LL);(&(((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)) == (4611686018427388514LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388514LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388515LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388516LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388517LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388518LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388519LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388520LL);((signed long long int)(&((((hwmon->attrs)[3]).in.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388521LL);((signed long long int)(&(((hwmon->attrs)[3]).label))) == (4611686018427388552LL);((signed long long int)(&(((hwmon->attrs)[3]).label.dev_attr))) == (4611686018427388552LL);((signed long long int)(&(((hwmon->attrs)[3]).label.dev_attr.attr))) == (4611686018427388552LL);((signed long long int)(&(((hwmon->attrs)[3]).label.dev_attr.attr.skey))) == (4611686018427388570LL);(&(((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)) == (4611686018427388570LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388570LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388571LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388572LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388573LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388574LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388575LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388576LL);((signed long long int)(&((((hwmon->attrs)[3]).label.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388577LL);(&(((hwmon->attrs)[3]).in_name)) == (4611686018427388608LL);(&(((hwmon->attrs)[3]).label_name)) == (4611686018427388620LL);((signed long long int)(&((hwmon->attrs)[4]))) == (4611686018427388632LL);((signed long long int)(&(((hwmon->attrs)[4]).in))) == (4611686018427388632LL);((signed long long int)(&(((hwmon->attrs)[4]).in.dev_attr))) == (4611686018427388632LL);((signed long long int)(&(((hwmon->attrs)[4]).in.dev_attr.attr))) == (4611686018427388632LL);((signed long long int)(&(((hwmon->attrs)[4]).in.dev_attr.attr.skey))) == (4611686018427388650LL);(&(((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)) == (4611686018427388650LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388650LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388651LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388652LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388653LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388654LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388655LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388656LL);((signed long long int)(&((((hwmon->attrs)[4]).in.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388657LL);((signed long long int)(&(((hwmon->attrs)[4]).label))) == (4611686018427388688LL);((signed long long int)(&(((hwmon->attrs)[4]).label.dev_attr))) == (4611686018427388688LL);((signed long long int)(&(((hwmon->attrs)[4]).label.dev_attr.attr))) == (4611686018427388688LL);((signed long long int)(&(((hwmon->attrs)[4]).label.dev_attr.attr.skey))) == (4611686018427388706LL);(&(((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)) == (4611686018427388706LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388706LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388707LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388708LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388709LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388710LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388711LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388712LL);((signed long long int)(&((((hwmon->attrs)[4]).label.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388713LL);(&(((hwmon->attrs)[4]).in_name)) == (4611686018427388744LL);(&(((hwmon->attrs)[4]).label_name)) == (4611686018427388756LL);((signed long long int)(&((hwmon->attrs)[5]))) == (4611686018427388768LL);((signed long long int)(&(((hwmon->attrs)[5]).in))) == (4611686018427388768LL);((signed long long int)(&(((hwmon->attrs)[5]).in.dev_attr))) == (4611686018427388768LL);((signed long long int)(&(((hwmon->attrs)[5]).in.dev_attr.attr))) == (4611686018427388768LL);((signed long long int)(&(((hwmon->attrs)[5]).in.dev_attr.attr.skey))) == (4611686018427388786LL);(&(((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)) == (4611686018427388786LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388786LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388787LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388788LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388789LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388790LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388791LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388792LL);((signed long long int)(&((((hwmon->attrs)[5]).in.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388793LL);((signed long long int)(&(((hwmon->attrs)[5]).label))) == (4611686018427388824LL);((signed long long int)(&(((hwmon->attrs)[5]).label.dev_attr))) == (4611686018427388824LL);((signed long long int)(&(((hwmon->attrs)[5]).label.dev_attr.attr))) == (4611686018427388824LL);((signed long long int)(&(((hwmon->attrs)[5]).label.dev_attr.attr.skey))) == (4611686018427388842LL);(&(((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)) == (4611686018427388842LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388842LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388843LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388844LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388845LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388846LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388847LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388848LL);((signed long long int)(&((((hwmon->attrs)[5]).label.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388849LL);(&(((hwmon->attrs)[5]).in_name)) == (4611686018427388880LL);(&(((hwmon->attrs)[5]).label_name)) == (4611686018427388892LL);((signed long long int)(&((hwmon->attrs)[6]))) == (4611686018427388904LL);((signed long long int)(&(((hwmon->attrs)[6]).in))) == (4611686018427388904LL);((signed long long int)(&(((hwmon->attrs)[6]).in.dev_attr))) == (4611686018427388904LL);((signed long long int)(&(((hwmon->attrs)[6]).in.dev_attr.attr))) == (4611686018427388904LL);((signed long long int)(&(((hwmon->attrs)[6]).in.dev_attr.attr.skey))) == (4611686018427388922LL);(&(((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)) == (4611686018427388922LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388922LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388923LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388924LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388925LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388926LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388927LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388928LL);((signed long long int)(&((((hwmon->attrs)[6]).in.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388929LL);((signed long long int)(&(((hwmon->attrs)[6]).label))) == (4611686018427388960LL);((signed long long int)(&(((hwmon->attrs)[6]).label.dev_attr))) == (4611686018427388960LL);((signed long long int)(&(((hwmon->attrs)[6]).label.dev_attr.attr))) == (4611686018427388960LL);((signed long long int)(&(((hwmon->attrs)[6]).label.dev_attr.attr.skey))) == (4611686018427388978LL);(&(((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)) == (4611686018427388978LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388978LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388979LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388980LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388981LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388982LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388983LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388984LL);((signed long long int)(&((((hwmon->attrs)[6]).label.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388985LL);(&(((hwmon->attrs)[6]).in_name)) == (4611686018427389016LL);(&(((hwmon->attrs)[6]).label_name)) == (4611686018427389028LL);((signed long long int)(&((hwmon->attrs)[7]))) == (4611686018427389040LL);((signed long long int)(&(((hwmon->attrs)[7]).in))) == (4611686018427389040LL);((signed long long int)(&(((hwmon->attrs)[7]).in.dev_attr))) == (4611686018427389040LL);((signed long long int)(&(((hwmon->attrs)[7]).in.dev_attr.attr))) == (4611686018427389040LL);((signed long long int)(&(((hwmon->attrs)[7]).in.dev_attr.attr.skey))) == (4611686018427389058LL);(&(((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)) == (4611686018427389058LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427389058LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427389059LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427389060LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427389061LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427389062LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427389063LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427389064LL);((signed long long int)(&((((hwmon->attrs)[7]).in.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427389065LL);((signed long long int)(&(((hwmon->attrs)[7]).label))) == (4611686018427389096LL);((signed long long int)(&(((hwmon->attrs)[7]).label.dev_attr))) == (4611686018427389096LL);((signed long long int)(&(((hwmon->attrs)[7]).label.dev_attr.attr))) == (4611686018427389096LL);((signed long long int)(&(((hwmon->attrs)[7]).label.dev_attr.attr.skey))) == (4611686018427389114LL);(&(((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)) == (4611686018427389114LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427389114LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427389115LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427389116LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427389117LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427389118LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427389119LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427389120LL);((signed long long int)(&((((hwmon->attrs)[7]).label.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427389121LL);(&(((hwmon->attrs)[7]).in_name)) == (4611686018427389152LL);(&(((hwmon->attrs)[7]).label_name)) == (4611686018427389164LL);} GOTO ARG86;
    TRUE -> STOP;

STATE USEFIRST ARG86 :
    MATCH "[!(((unsigned long)hwmon) == ((unsigned long)((struct s3c_hwmon *)0)))]" -> GOTO ARG88;
    TRUE -> STOP;

STATE USEFIRST ARG88 :
    MATCH "" -> GOTO ARG89;
    TRUE -> STOP;

STATE USEFIRST ARG89 :
    MATCH "platform_set_drvdata(dev, (void *)hwmon);" -> GOTO ARG90;
    TRUE -> STOP;

STATE USEFIRST ARG90 :
    MATCH "" -> GOTO ARG91_1_7;
STATE USEFIRST ARG91_0_7 :
    MATCH "" -> GOTO ARG91_1_7;
STATE USEFIRST ARG91_1_7 :
    MATCH "dev_set_drvdata(& pdev->dev, data);" -> GOTO ARG91;
    TRUE -> STOP;

STATE USEFIRST ARG91 :
    MATCH "return;" -> GOTO ARG92;
    TRUE -> STOP;

STATE USEFIRST ARG92 :
    MATCH "" -> GOTO ARG93;
    TRUE -> STOP;

STATE USEFIRST ARG93 :
    MATCH "__mutex_init(& hwmon->lock, \"&hwmon->lock\", & __key);" -> GOTO ARG94_1_8;
STATE USEFIRST ARG94_0_8 :
    MATCH "__mutex_init(& hwmon->lock, \"&hwmon->lock\", & __key);" -> GOTO ARG94_1_8;
STATE USEFIRST ARG94_1_8 :
    MATCH "hwmon->client = s3c_adc_register(dev, 0, 0, 0U);" -> GOTO ARG94_2_8;
STATE USEFIRST ARG94_2_8 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> ASSUME {__CPAchecker_TMP_0 == (0LL);(hwmon->client) == (0LL);} GOTO ARG94;
    TRUE -> STOP;

STATE USEFIRST ARG94 :
    MATCH "tmp___1 = IS_ERR((void const   *)hwmon->client);" -> GOTO ARG95;
    TRUE -> STOP;

STATE USEFIRST ARG95 :
    MATCH "" -> GOTO ARG96_1_9;
STATE USEFIRST ARG96_0_9 :
    MATCH "" -> GOTO ARG96_1_9;
STATE USEFIRST ARG96_1_9 :
    MATCH "long tmp ;" -> ASSUME {ptr == (0LL);} GOTO ARG96;
    TRUE -> STOP;

STATE USEFIRST ARG96 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG97;
    TRUE -> STOP;

STATE USEFIRST ARG97 :
    MATCH "" -> ASSUME {ptr == (0LL);} GOTO ARG98;
    TRUE -> STOP;

STATE USEFIRST ARG98 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> ASSUME {ptr == (0LL);} GOTO ARG99;
    TRUE -> STOP;

STATE USEFIRST ARG99 :
    MATCH "" -> GOTO ARG100;
    TRUE -> STOP;

STATE USEFIRST ARG100 :
    MATCH "return (tmp);" -> GOTO ARG101;
    TRUE -> STOP;

STATE USEFIRST ARG101 :
    MATCH "" -> GOTO ARG102;
    TRUE -> STOP;

STATE USEFIRST ARG102 :
    MATCH "[!(tmp___1 != 0L)]" -> GOTO ARG104;
    TRUE -> STOP;

STATE USEFIRST ARG104 :
    MATCH "" -> GOTO ARG105;
    TRUE -> STOP;

STATE USEFIRST ARG105 :
    MATCH "ret = s3c_hwmon_add_raw(& dev->dev);" -> GOTO ARG106;
    TRUE -> STOP;

STATE USEFIRST ARG106 :
    MATCH "" -> GOTO ARG107;
    TRUE -> STOP;

STATE USEFIRST ARG107 :
    MATCH "return (0);" -> GOTO ARG108;
    TRUE -> STOP;

STATE USEFIRST ARG108 :
    MATCH "" -> GOTO ARG109;
    TRUE -> STOP;

STATE USEFIRST ARG109 :
    MATCH "[!(ret != 0)]" -> GOTO ARG111;
    TRUE -> STOP;

STATE USEFIRST ARG111 :
    MATCH "" -> GOTO ARG112_1_10;
STATE USEFIRST ARG112_0_10 :
    MATCH "" -> GOTO ARG112_1_10;
STATE USEFIRST ARG112_1_10 :
    MATCH "hwmon->hwmon_dev = hwmon_device_register(& dev->dev);" -> GOTO ARG112_2_10;
STATE USEFIRST ARG112_2_10 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> ASSUME {((signed long long int)(&(hwmon->hwmon_dev->mutex.count))) == (104LL);(&(hwmon->hwmon_dev->power.suspend_timer.lockdep_map.class_cache)) == (583LL);((signed long long int)(&(hwmon->hwmon_dev->power.suspend_timer.entry))) == (495LL);((signed long long int)(&(hwmon->hwmon_dev->power.work.entry))) == (635LL);((signed long long int)(&(hwmon->hwmon_dev->power.completion.wait.task_list))) == (467LL);((signed long long int)(&(hwmon->hwmon_dev->kobj.kref))) == (72LL);((signed long long int)(&(hwmon->hwmon_dev->mutex.wait_lock))) == (108LL);((signed long long int)(&(hwmon->hwmon_dev->dma_pools))) == (904LL);((signed long long int)(&(hwmon->hwmon_dev->devres_lock.ldv_3076))) == (940LL);((signed long long int)(&(hwmon->hwmon_dev->power.wait_queue.task_list))) == (783LL);__CPAchecker_TMP_2 == (0LL);((signed long long int)(&(hwmon->hwmon_dev->power.work.lockdep_map))) == (659LL);((signed long long int)(&(hwmon->hwmon_dev->mutex.dep_map))) == (220LL);((signed long long int)(&(hwmon->hwmon_dev->devres_head))) == (1012LL);(&(hwmon->hwmon_dev->power.suspend_timer.start_comm)) == (559LL);((signed long long int)(&(hwmon->hwmon_dev->power.wait_queue.lock))) == (711LL);((signed long long int)(&(hwmon->hwmon_dev->power.wait_queue))) == (711LL);((signed long long int)(&(hwmon->hwmon_dev->power.completion))) == (391LL);(&(hwmon->hwmon_dev->power.work.lockdep_map.class_cache)) == (667LL);((signed long long int)(&(hwmon->hwmon_dev->kobj.kref.refcount))) == (72LL);((signed long long int)(&(hwmon->hwmon_dev->power.usage_count))) == (799LL);((signed long long int)(&(hwmon->hwmon_dev->power))) == (296LL);((signed long long int)(&(hwmon->hwmon_dev->power.lock))) == (303LL);((signed long long int)(&(hwmon->hwmon_dev->kobj.entry))) == (24LL);((signed long long int)(&(hwmon->hwmon_dev->power.work.data))) == (631LL);((signed long long int)(&(hwmon->hwmon_dev->power.child_count))) == (803LL);((signed long long int)(&(hwmon->hwmon_dev->mutex.wait_lock.ldv_3076))) == (108LL);((signed long long int)(&(hwmon->hwmon_dev->mutex.wait_list))) == (180LL);((signed long long int)(&(hwmon->hwmon_dev->power.power_state))) == (296LL);((signed long long int)(&(hwmon->hwmon_dev->power.suspend_timer.lockdep_map))) == (575LL);((signed long long int)(&(hwmon->hwmon_dev->mutex))) == (104LL);((signed long long int)(&(hwmon->hwmon_dev->power.work))) == (631LL);(hwmon->hwmon_dev) == (0LL);((signed long long int)(&(hwmon->hwmon_dev->power.completion.wait))) == (395LL);((signed long long int)(&(hwmon->hwmon_dev->devres_lock))) == (940LL);((signed long long int)(&(hwmon->hwmon_dev->power.lock.ldv_3076))) == (303LL);((signed long long int)(&(hwmon->hwmon_dev->power.entry))) == (375LL);((signed long long int)(&(hwmon->hwmon_dev->knode_class.n_ref.refcount))) == (1052LL);((signed long long int)(&(hwmon->hwmon_dev->knode_class.n_node))) == (1036LL);(&(hwmon->hwmon_dev->mutex.dep_map.class_cache)) == (228LL);((signed long long int)(&(hwmon->hwmon_dev->power.wait_queue.lock.ldv_3076))) == (711LL);((signed long long int)(&(hwmon->hwmon_dev->power.completion.wait.lock.ldv_3076))) == (395LL);((signed long long int)(&(hwmon->hwmon_dev->power.suspend_timer))) == (495LL);((signed long long int)(&(hwmon->hwmon_dev->knode_class.n_ref))) == (1052LL);((signed long long int)(&(hwmon->hwmon_dev->archdata))) == (928LL);((signed long long int)(&(hwmon->hwmon_dev->kobj))) == (16LL);((signed long long int)(&(hwmon->hwmon_dev->power.completion.wait.lock))) == (395LL);((signed long long int)(&(hwmon->hwmon_dev->knode_class))) == (1028LL);} GOTO ARG112;
    TRUE -> STOP;

STATE USEFIRST ARG112 :
    MATCH "tmp___3 = IS_ERR((void const   *)hwmon->hwmon_dev);" -> GOTO ARG113;
    TRUE -> STOP;

STATE USEFIRST ARG113 :
    MATCH "" -> GOTO ARG114_1_11;
STATE USEFIRST ARG114_0_11 :
    MATCH "" -> GOTO ARG114_1_11;
STATE USEFIRST ARG114_1_11 :
    MATCH "long tmp ;" -> ASSUME {tmp == (0L);ptr == (0LL);} GOTO ARG114;
    TRUE -> STOP;

STATE USEFIRST ARG114 :
    MATCH "tmp = ldv_is_err(ptr);" -> GOTO ARG115;
    TRUE -> STOP;

STATE USEFIRST ARG115 :
    MATCH "" -> ASSUME {ptr == (0LL);} GOTO ARG116;
    TRUE -> STOP;

STATE USEFIRST ARG116 :
    MATCH "return ((unsigned long )ptr > 2012UL);" -> ASSUME {ptr == (0LL);} GOTO ARG117;
    TRUE -> STOP;

STATE USEFIRST ARG117 :
    MATCH "" -> GOTO ARG118;
    TRUE -> STOP;

STATE USEFIRST ARG118 :
    MATCH "return (tmp);" -> GOTO ARG119;
    TRUE -> STOP;

STATE USEFIRST ARG119 :
    MATCH "" -> GOTO ARG120;
    TRUE -> STOP;

STATE USEFIRST ARG120 :
    MATCH "[!(tmp___3 != 0L)]" -> GOTO ARG122;
    TRUE -> STOP;

STATE USEFIRST ARG122 :
    MATCH "" -> GOTO ARG123_1_12;
STATE USEFIRST ARG123_0_12 :
    MATCH "" -> GOTO ARG123_1_12;
STATE USEFIRST ARG123_1_12 :
    MATCH "i = 0;" -> ASSUME {i == (0);} GOTO ARG123;
    TRUE -> STOP;

STATE USEFIRST ARG123 :
    MATCH "Goto: ldv_9894" -> GOTO ARG125;
    TRUE -> STOP;

STATE USEFIRST ARG125 :
    MATCH "[((unsigned int)i) <= 7U]" -> GOTO ARG126;
    TRUE -> STOP;

STATE USEFIRST ARG126 :
    MATCH "goto ldv_9893;" -> GOTO ARG130;
    TRUE -> STOP;

STATE USEFIRST ARG130 :
    MATCH "ldv_9893: \n  cfg = pdata->in[i];" -> GOTO ARG131_1_13;
STATE USEFIRST ARG131_0_13 :
    MATCH "ldv_9893: \n  cfg = pdata->in[i];" -> GOTO ARG131_1_13;
STATE USEFIRST ARG131_1_13 :
    MATCH "cfg = pdata->in[i];" -> ASSUME {cfg == (2LL);} GOTO ARG131;
    TRUE -> STOP;

STATE USEFIRST ARG131 :
    MATCH "[!(((unsigned long)cfg) == ((unsigned long)((struct s3c_hwmon_chcfg *)0)))]" -> GOTO ARG133;
    TRUE -> STOP;

STATE USEFIRST ARG133 :
    MATCH "" -> GOTO ARG134;
    TRUE -> STOP;

STATE USEFIRST ARG134 :
    MATCH "[!((cfg->mult) > 65535U)]" -> GOTO ARG136;
    TRUE -> STOP;

STATE USEFIRST ARG136 :
    MATCH "" -> GOTO ARG140;
    TRUE -> STOP;

STATE USEFIRST ARG140 :
    MATCH "[!((cfg->div) == 0U)]" -> GOTO ARG142;
    TRUE -> STOP;

STATE USEFIRST ARG142 :
    MATCH "" -> GOTO ARG143;
    TRUE -> STOP;

STATE USEFIRST ARG143 :
    MATCH "ret = s3c_hwmon_create_attr(& dev->dev, pdata->in[i], (struct s3c_hwmon_attr *)(& hwmon->attrs) + (unsigned int )i,\n                              i);" -> GOTO ARG144;
    TRUE -> STOP;

STATE USEFIRST ARG144 :
    MATCH "" -> GOTO ARG145_1_14;
STATE USEFIRST ARG145_0_14 :
    MATCH "" -> GOTO ARG145_1_14;
STATE USEFIRST ARG145_1_14 :
    MATCH "struct sensor_device_attribute *attr ;" -> GOTO ARG145_2_14;
STATE USEFIRST ARG145_2_14 :
    MATCH "int ret ;" -> GOTO ARG145_3_14;
STATE USEFIRST ARG145_3_14 :
    MATCH "snprintf((char *)(& attrs->in_name), 12U, \"in%d_input\", channel);" -> GOTO ARG145_4_14;
STATE USEFIRST ARG145_4_14 :
    MATCH "attr = & attrs->in;" -> GOTO ARG145_5_14;
STATE USEFIRST ARG145_5_14 :
    MATCH "attr->index = channel;" -> GOTO ARG145_6_14;
STATE USEFIRST ARG145_6_14 :
    MATCH "attr->dev_attr.attr.name = (char const   *)(& attrs->in_name);" -> GOTO ARG145_7_14;
STATE USEFIRST ARG145_7_14 :
    MATCH "attr->dev_attr.attr.mode = 292U;" -> GOTO ARG145_8_14;
STATE USEFIRST ARG145_8_14 :
    MATCH "attr->dev_attr.show = & s3c_hwmon_ch_show;" -> ASSUME {((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388165LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388111LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388113LL);((signed long long int)(&(attr->dev_attr.attr))) == (4611686018427388088LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388112LL);(&(attrs->label.dev_attr.attr.skey.subkeys)) == (4611686018427388162LL);(attrs->in.index) == (0);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388164LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388106LL);(&(attr->dev_attr.attr.skey.subkeys)) == (4611686018427388106LL);attrs == (4611686018427388088LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388167LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388107LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388109LL);((signed long long int)(&(attrs->label.dev_attr.attr.skey))) == (4611686018427388162LL);(&(attrs->in_name)) == (4611686018427388200LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388166LL);((signed long long int)(&(attrs->in))) == (4611686018427388088LL);(&(attrs->in.dev_attr.attr.skey.subkeys)) == (4611686018427388106LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388110LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388108LL);cfg == (2LL);((signed long long int)(&(attrs->in.dev_attr.attr.skey))) == (4611686018427388106LL);(cfg->div) == (2U);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388107LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388169LL);(attr->index) == (0);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388162LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[3]))) == (4611686018427388109LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[2]))) == (4611686018427388108LL);((signed long long int)(&(attrs->label))) == (4611686018427388144LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388168LL);channel == (0);((signed long long int)(&(attr->dev_attr.attr.skey))) == (4611686018427388106LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[4]))) == (4611686018427388110LL);(cfg->mult) == (0U);((signed long long int)(&(attrs->in.dev_attr))) == (4611686018427388088LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[7]))) == (4611686018427388113LL);((signed long long int)(&(attrs->label.dev_attr))) == (4611686018427388144LL);((signed long long int)(&((attrs->label.dev_attr.attr.skey.subkeys)[1]))) == (4611686018427388163LL);attr == (4611686018427388088LL);((signed long long int)(&((attrs->in.dev_attr.attr.skey.subkeys)[0]))) == (4611686018427388106LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[5]))) == (4611686018427388111LL);(&(attrs->label_name)) == (4611686018427388212LL);((signed long long int)(&(attr->dev_attr))) == (4611686018427388088LL);((signed long long int)(&(attrs->in.dev_attr.attr))) == (4611686018427388088LL);((signed long long int)(&(attrs->label.dev_attr.attr))) == (4611686018427388144LL);((signed long long int)(&((attr->dev_attr.attr.skey.subkeys)[6]))) == (4611686018427388112LL);} GOTO ARG145;
    TRUE -> STOP;

STATE USEFIRST ARG145 :
    MATCH "ret = ldv_device_create_file_5(dev, (struct device_attribute  const  *)(& attr->dev_attr));" -> GOTO ARG146;
    TRUE -> STOP;

STATE USEFIRST ARG146 :
    MATCH "" -> GOTO ARG147_1_15;
STATE USEFIRST ARG147_0_15 :
    MATCH "" -> GOTO ARG147_1_15;
STATE USEFIRST ARG147_1_15 :
    MATCH "int tmp ;" -> GOTO ARG147;
    TRUE -> STOP;

STATE USEFIRST ARG147 :
    MATCH "tmp = ldv_device_create_file_dev_attr_of_sensor_device_attribute(ldv_func_arg2);" -> GOTO ARG148;
    TRUE -> STOP;

STATE USEFIRST ARG148 :
    MATCH "" -> GOTO ARG149;
    TRUE -> STOP;

STATE USEFIRST ARG149 :
    MATCH "[ldv_call_dev_attr_of_sensor_device_attribute == 0]" -> GOTO ARG150;
    TRUE -> STOP;

STATE USEFIRST ARG150 :
    MATCH "ldv_count_2 = ldv_count_2 + 1;" -> GOTO ARG153_1_16;
STATE USEFIRST ARG153_0_16 :
    MATCH "ldv_count_2 = ldv_count_2 + 1;" -> GOTO ARG153_1_16;
STATE USEFIRST ARG153_1_16 :
    MATCH "ldv_call_dev_attr_of_sensor_device_attribute = 1;" -> ASSUME {ldv_count_2 == (1);ldv_call_dev_attr_of_sensor_device_attribute == (1);} GOTO ARG153;
    TRUE -> STOP;

STATE USEFIRST ARG153 :
    MATCH "[!(ldv_count_1 >= ldv_count_2)]" -> GOTO ARG155;
    TRUE -> STOP;

STATE USEFIRST ARG155 :
    MATCH "ldv_error();" -> GOTO ARG156;
    TRUE -> STOP;

STATE USEFIRST ARG156 :
    MATCH "" -> GOTO ARG157;
    TRUE -> STOP;

STATE USEFIRST ARG157 :
    MATCH "ERROR: __VERIFIER_error();" -> GOTO ARG158;
    TRUE -> STOP;

STATE USEFIRST ARG158 :
    MATCH "__VERIFIER_error();" -> ERROR;
    TRUE -> STOP;

STATE USEFIRST ARG160 :
    TRUE -> STOP;

END AUTOMATON
