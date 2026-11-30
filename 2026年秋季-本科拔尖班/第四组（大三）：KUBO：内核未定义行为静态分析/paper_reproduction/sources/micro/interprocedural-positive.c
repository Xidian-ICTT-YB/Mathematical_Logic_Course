/* Keep the call boundary to exercise KUBO's caller propagation. */
__attribute__((noinline))
unsigned long kubo_divide_helper(unsigned long numerator, unsigned long denominator)
{
    return numerator / denominator;
}

unsigned long __x64_sys_kubo_inter(unsigned long numerator, unsigned long denominator)
{
    return kubo_divide_helper(numerator, denominator);
}
