#ifndef X86_TIMER_H
#define X86_TIMER_H
#include <cstdint>

#ifdef _WIN32
#include <windows.h>
#define RDTSC __rdtsc
#else
// http://sci.tuomastonteri.fi/programming/cplus/x86timer
#ifdef __GNUC__
inline uint64_t rdtsc()
{
    uint32_t lo, hi;
    /* We cannot use "=A", since this would use %rax on x86_64 */
    __asm__ __volatile__("rdtsc" : "=a"(lo), "=d"(hi));
    return (uint64_t)hi << 32 | lo;
}
#endif //__GNUC__
#define RDTSC rdtsc
#endif
#endif // X86_TIMER_H