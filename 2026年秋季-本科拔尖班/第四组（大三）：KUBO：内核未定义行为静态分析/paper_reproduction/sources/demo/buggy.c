/* Synthetic demo only: this is not an installed kernel syscall. */
__attribute__((noinline))
unsigned long average_bytes(unsigned long bytes, unsigned long items)
{
    return bytes / items;
}

/* KUBO's original entry analyzer recognizes this syscall-shaped name. */
unsigned long __x64_sys_demo_average(unsigned long bytes, unsigned long items)
{
    return average_bytes(bytes, items);
}
