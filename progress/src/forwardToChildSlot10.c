typedef struct { s16 childOffset; s16 unk_02; void (*handle)(); } VtableSlot;

/* Passes four args to vtable slot 10 of the object at +0x9C, applied to its child at the slot's offset. */
void forwardToChildSlot10(u8 *self, s32 a, s32 b, s32 c, s32 d) {
    VtableSlot *vt = *(VtableSlot **)(self + 0x9C);
    ((void (*)(u8 *, s32, s32, s32, s32))vt[10].handle)(self + vt[10].childOffset, a, b, c, d);
}
