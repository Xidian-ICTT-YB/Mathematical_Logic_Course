/* Synthetic hop-depth experiment; never installed as a syscall or executed. */
static __attribute__((noinline)) unsigned long divide_leaf(unsigned long n, unsigned long d)
{
    return n / d;
}
static __attribute__((noinline)) unsigned long middle_one(unsigned long n, unsigned long d)
{
    return divide_leaf(n, d);
}
static __attribute__((noinline)) unsigned long middle_two(unsigned long n, unsigned long d)
{
    return middle_one(n, d);
}
unsigned long __x64_sys_three_hop(unsigned long n, unsigned long d)
{
    return middle_two(n, d);
}
