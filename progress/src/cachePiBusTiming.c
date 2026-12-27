extern s8 piDom2Latency;
extern s8 piDom2PageSize;
extern s8 piDom2Release;
extern s8 piDom2Pulse;
extern s8 piDom1Latency;
extern s8 piDom1PageSize;
extern s8 piDom1Release;
extern s8 piDom1Pulse;
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s8 D_8003A364;
extern s8 D_8003A3DC;

/* Copies the PI bus timing registers (domain 1 and domain 2 latency, pulse, page size, release) into the cache globals. */
void cachePiBusTiming(void) {
    D_8003A364 = 7;
    D_8003A3DC = 7;
    piDom1Latency = (s8) *(volatile u32 *)0xA4600014;
    piDom1Pulse = (s8) *(volatile u32 *)0xA4600018;
    piDom1PageSize = (s8) *(volatile u32 *)0xA460001C;
    piDom1Release = (s8) *(volatile u32 *)0xA4600020;
    piDom2Latency = (s8) *(volatile u32 *)0xA4600024;
    piDom2Pulse = (s8) *(volatile u32 *)0xA4600028;
    piDom2PageSize = (s8) *(volatile u32 *)0xA460002C;
    piDom2Release = (s8) *(volatile u32 *)0xA4600030;
}
