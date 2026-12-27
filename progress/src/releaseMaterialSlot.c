typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { char p[0xEC]; VE *vt; } B;
typedef struct { O *x0; s32 x4; B *x8; s32 xc; s32 x10; char p[0xC]; s32 x20, x24, x28; } S;
void clearMaterialState(s32 *); void freeMemBlock(s32); void clearMaterialSlotHandles(S *);

/* Releases a material slot: clears its material state, runs the two teardown hooks when both objects are set, frees its three buffers, then calls the base release. */
void releaseMaterialSlot(S *slot) {
    s32 *state = &slot->x10;
    if (*state) clearMaterialState(state);
    if (slot->x0 && slot->x8) {
        slot->x8->vt[7].f((char *)slot->x8 + slot->x8->vt[7].d);
        slot->x0->vt[16].f((char *)slot->x0 + slot->x0->vt[16].d, slot->x8);
    }
    if (slot->x20) freeMemBlock(slot->x20);
    if (slot->x24) freeMemBlock(slot->x24);
    if (slot->x28) freeMemBlock(slot->x28);
    clearMaterialSlotHandles(slot);
}
