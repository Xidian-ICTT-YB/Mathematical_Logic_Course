/* An ordinary function: its inputs are not implicitly syscall arguments. */
unsigned long average_bytes(unsigned long bytes, unsigned long items)
{
    return bytes / items;
}
