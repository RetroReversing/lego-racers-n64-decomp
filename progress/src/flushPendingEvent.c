typedef struct { s16 delta; s16 unk2; s32 (*fn)(); } VirtualEntry;
typedef struct { VirtualEntry *vtable; } VirtualObject;
typedef struct { s32 unk0[5]; VirtualObject *target; s32 pendingValue; } PendingDispatch;

/* Sends the pending value to virtual slot 7 of the target object, then clears it; does nothing when no value is pending. */
void flushPendingEvent(PendingDispatch *self) {
    if (self->pendingValue) {
        self->target->vtable[7].fn((char *)self->target + self->target->vtable[7].delta, self->pendingValue);
        self->pendingValue = 0;
    }
}
