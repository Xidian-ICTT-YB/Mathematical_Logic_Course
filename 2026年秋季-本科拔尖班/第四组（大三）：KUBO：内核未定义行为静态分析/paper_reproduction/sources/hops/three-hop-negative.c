/* Same three edges, with the guard only at the user-input-shaped entry. */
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
unsigned long __x64_sys_three_hop_guarded(unsigned long n, unsigned long d)
{
    if (!d)
        return 0;
    return middle_two(n, d);
}
