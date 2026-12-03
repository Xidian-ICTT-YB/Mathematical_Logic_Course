/* The helper retains a sanitizer site; its only caller guards the divisor. */
__attribute__((noinline))
unsigned long kubo_guarded_helper(unsigned long numerator, unsigned long denominator)
{
    return numerator / denominator;
}

unsigned long __x64_sys_kubo_inter_guarded(unsigned long numerator, unsigned long denominator)
{
    if (denominator == 0)
        return 0;
    return kubo_guarded_helper(numerator, denominator);
}
