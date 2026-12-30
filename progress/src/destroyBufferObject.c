typedef struct { s16 d, i; void (*f)(); } VE;
extern VE gBufferObjectVtable[];
typedef struct { s32 x0, x4, x8, xC, x10, x14, x18, x1C, x20, x24; VE *vt; } S;
void resetBufferSlots(S *);
void freeHeapBlock(S *);
/* Destructor for a buffer object: installs its vtable, resets its slots, and frees its heap block when flag bit 0 is set. */
void destroyBufferObject(S *self, s32 flags) {
    self->vt = gBufferObjectVtable;
    resetBufferSlots(self);
    if (flags & 1) freeHeapBlock(self);
}
