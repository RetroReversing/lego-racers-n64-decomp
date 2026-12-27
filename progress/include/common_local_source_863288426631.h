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

/* One entry in a slot object's method table: offset of the object to pass, and the handler. */
typedef struct SlotMethod {
    s16 offset;
    s16 unk02;
    s32 (*fn)(void *, ...);
} SlotMethod;

typedef struct SlotMethodTable {
    SlotMethod methods[60];
} SlotMethodTable;

typedef struct SlotObject {
    SlotMethodTable *table;
} SlotObject;

typedef struct SlotContext {
    char unk00[0x8c];
    SlotObject *object;
} SlotContext;

typedef struct SlotState {
    char unk00[0x18];
    u32 edgeCode;
    s32 id;
} SlotState;

u32 getSlotEdgeCode(SlotState *slot, SlotContext *ctx, s32 arg);

/* Event code sent to a slot's handlers: the slot id in the top byte, then the edge code. */
#define SLOT_EVENT(slot, code) (((slot)->id << 24) | ({ u32 event_ = (code) | 0x50000000; event_; }))
