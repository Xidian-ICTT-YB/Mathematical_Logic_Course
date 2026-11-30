/* Synthetic validation module. Build/analyze only; not a real CVE. */
#include <linux/module.h>
#include <linux/fs.h>
#include <linux/miscdevice.h>

static noinline unsigned long average_bytes(unsigned long bytes,
                                           unsigned long items)
{
    return bytes / items;
}

static long kubo_demo_ioctl(struct file *file, unsigned int cmd,
                            unsigned long arg)
{
    unsigned long bytes = arg >> 16;
    unsigned long items = arg & 0xffffUL;

    if (cmd != 0x4b01)
        return -EINVAL;
    if (!items)
        return -EINVAL;
    return average_bytes(bytes, items);
}

static const struct file_operations kubo_demo_fops = {
    .owner = THIS_MODULE,
    .unlocked_ioctl = kubo_demo_ioctl,
};

static struct miscdevice kubo_demo_device = {
    .minor = MISC_DYNAMIC_MINOR,
    .name = "kubo_validation_demo",
    .fops = &kubo_demo_fops,
};

static int __init kubo_demo_init(void)
{
    return misc_register(&kubo_demo_device);
}

static void __exit kubo_demo_exit(void)
{
    misc_deregister(&kubo_demo_device);
}

module_init(kubo_demo_init);
module_exit(kubo_demo_exit);
MODULE_LICENSE("GPL");
MODULE_DESCRIPTION("KUBO synthetic kernel-context static validation");
