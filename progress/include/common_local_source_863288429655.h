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

/* Batch setup: a source hands out a SceneRecord, and each sub-item gets a BatchEntry. */
typedef struct { s16 delta; s16 index; s32 (*fn)(); } VtEntry;
typedef struct { s16 delta; s16 index; s32 (*fn)(void *, s32, s32, s32, f32); } VtEntryF;
typedef struct { VtEntry *vt; } SceneSource;
typedef struct { char p[0x90]; } BatchItemA;
typedef struct { char p[0xf4]; } BatchItemB;
typedef struct {
    char p[0x48];
    s32 itemCountA, x4c, itemCountB;
    char q[0x44];
    BatchItemA *itemsA;
    BatchItemB *itemsB;
    char r[0x4c];
    VtEntry *vt;
} SceneRecord;
typedef struct { char p[0x54]; s32 *firstParam; } BatchConfig;
typedef struct { s32 x0, x4, x8, xc, x10, x14; char p[0x6c]; } BatchEntry;
typedef struct {
    SceneSource *source;
    SceneRecord *record;
    s32 count;
    s32 xc;
    BatchConfig *config;
    BatchEntry *entries;
    s32 x18;
} BatchSet;
