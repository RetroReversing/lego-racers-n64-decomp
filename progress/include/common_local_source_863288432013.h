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

/* Doubly linked list used by object lists. A node records its owning list and is flagged in `flags`
 * (bit 29) while it is linked. */
typedef struct ListNode ListNode;
typedef struct ListHead ListHead;
struct ListNode {
    ListHead *owner;
    s32 unk4;
    s32 unk8;
    ListNode *prev;
    ListNode *next;
    s32 unk14;
    u32 flags;
};
struct ListHead {
    s32 unk0;
    ListNode *first;
    ListNode *last;
};
