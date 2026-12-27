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

/* Object vtable: entries hold a this-offset (d) and a method (f). */
typedef struct ObjVtblEntry { s16 d; s16 i; s32 (*f)(void *, ...); } ObjVtblEntry;
typedef struct ObjVtbl { ObjVtblEntry e[90]; } ObjVtbl;

/* Setup block passed to setupTrackCamera. */
typedef struct TrackCameraInit {
    s32 view[3];        /* 0x00: copied into the camera's view by func_80118F10 */
    s32 pad0C;
    s32 vehicleCfg;     /* 0x10 */
    void *trackCtx;     /* 0x14 */
    void *vehicle;      /* 0x18 */
    f32 pos[3];         /* 0x1C */
    f32 unk28;          /* 0x28 */
    s32 partId;         /* 0x2C */
} TrackCameraInit;

/* Track camera object, embedded in the vehicle at +0x22BC. Partial layout. */
typedef struct TrackCamera {
    u8 pad00[0x08];
    s32 view[3];        /* 0x08 */
    s32 ready;          /* 0x14: nonzero once set up */
    ObjVtbl *vt;        /* 0x18 */
    void *vehicle;      /* 0x1C */
    s32 vehicleCfg;     /* 0x20 */
    void *trackCtx;     /* 0x24 */
    u8 pad28[0x250 - 0x28];
    f32 pos[3];         /* 0x250 */
} TrackCamera;
