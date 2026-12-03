/* A nonzero constant divisor cannot trigger division by zero. */
unsigned long __x64_sys_kubo_constant(unsigned long numerator)
{
    return numerator / 7;
}
