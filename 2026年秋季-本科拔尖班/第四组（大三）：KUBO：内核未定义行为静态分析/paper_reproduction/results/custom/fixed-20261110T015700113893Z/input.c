/* Same helper as buggy.c: keep the division checkpoint for comparison. */
__attribute__((noinline))
unsigned long average_bytes(unsigned long bytes, unsigned long items)
{
    return bytes / items;
}

unsigned long __x64_sys_demo_average(unsigned long bytes, unsigned long items)
{
    if (items == 0)
        return 0;
    return average_bytes(bytes, items);
}
