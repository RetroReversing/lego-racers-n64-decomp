#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK popIndex(s32);           /* extern */

typedef struct {
    char pad0[0xB8];
    void *owner;
    char padBC[0x298];
    void *indexStack;
    char pad358[0xB84];
    s32 selection;
} MenuState;
typedef struct {
    char pad0[0x12C];
    void *handler;
} OwnerObject;
typedef struct {
    char pad0[0x1E8];
    s16 handlerOffset;
} HandlerObject;
typedef struct {
    s32 unused0;
    s32 value;
    char pad8[0x1A];
    u8 selection;
} IndexSlot;
typedef struct {
    char pad0[0x2624];
    s32 changed;
} IndexStackFrame;

/* Runs the owner's handler callback, pops the index stack, and if the top slot is unset (-1) copies the menu selection into it, marking the stack changed. */
void syncSelectionToIndexStack(MenuState *menu) {
    s32 selection;
    IndexStackFrame *stack;
    IndexSlot *slot;
    void *owner;
    void *handler;

    owner = menu->owner;
    handler = ((OwnerObject *) owner)->handler;
    M2C_FIELD(handler, M2C_UNK (**)(void *), 0x1EC)(owner + ((HandlerObject *) handler)->handlerOffset);
    popIndex((char *)menu->indexStack + 4);
    stack = menu->indexStack;
    slot = (IndexSlot *)((char *)stack + 0x2624);
    if (slot->value == -1) {
        selection = menu->selection;
        if (slot->selection != selection) {
            slot->selection = (u8) selection;
            stack->changed = 1;
        }
    }
}
