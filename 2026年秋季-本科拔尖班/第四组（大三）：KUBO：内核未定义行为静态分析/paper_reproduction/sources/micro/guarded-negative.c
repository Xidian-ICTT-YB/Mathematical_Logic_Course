/* A zero denominator returns before division. */
unsigned long __x64_sys_kubo_guarded(unsigned long numerator, unsigned long denominator)
{
    if (denominator == 0)
        return 0;
    return numerator / denominator;
}
