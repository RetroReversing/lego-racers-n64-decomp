/* context.h for LEGORacers: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

typedef struct { s16 dataOffset; s16 slotIndex; s32 (*fn)(void *, ...); } DevMethod;
typedef struct { u8 bytes[6]; } DevPad;
typedef struct {
    u8 pad0[0x14];
    s32 enabled;
    u8 pad1[0x80];
    DevMethod *vt;
    s32 reserved[2];
    DevPad *pad;
    u8 pad2[0x150 - 0xA8];
} InputDev;
typedef struct {
    u8 pad0[0x54];
    s32 readBank, writeBank;
    u8 pad1[0x20];
    s32 changed, ready;
    u8 pad2[0x4238 - 0x84];
    DevPad pads[2][4];
    InputDev dev[4];
} DeviceHub;
