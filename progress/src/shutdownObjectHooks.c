typedef struct { s16 delta; s16 pad; void (*fn)(void *); } VEntry;
extern void func_800DCE34(void *);
extern s32 func_8011928C(void *);
/* Resets the paired child, runs the owner's shutdown hooks in slots 11 and 25, then releases the linked object. Returns 1 if the object was inactive. */ s32 shutdownObjectHooks(u8 *obj) {
    u8 *state;
    u8 *owner;
    VEntry *hook;
    if (*(s32 *)(obj + 4) == 0) {
        return 1;
    }
    state = *(u8 **)(obj + 0x354);
    {
        u8 *pairedChild = state + 0x459C;
        if (*(s32 *)pairedChild != 0) {
            func_800DCE34(pairedChild);
        }
    }
    owner = *(u8 **)(obj + 0xB8);
    hook = &(*(VEntry **)(owner + 0x12C))[11];
    hook->fn(owner + hook->delta);
    owner = *(u8 **)(obj + 0xB8);
    hook = &(*(VEntry **)(owner + 0x12C))[25];
    hook->fn(owner + hook->delta);
    return func_8011928C(obj);
}
