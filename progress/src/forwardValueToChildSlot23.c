typedef struct { s16 d; s16 i; void (*f)(void*, s32); } VE;
typedef struct { char pad[0x12C]; VE* vt; } E;
/* Calls the child's vtable slot 23 handler (child at owner + its offset) with value. */ void forwardValueToChildSlot23(E* owner, s32 unused, s32 value) {
    owner->vt[23].f((char*)owner + owner->vt[23].d, value);
}
