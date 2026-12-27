extern s32 resolvePendingSlots(u32 handle, s32 value);

typedef struct { char pad0[0xC]; s32 flags; char pad1[0x24 - 0x10]; u32 handle; } PendingOwner;

/* If the owner has pending slots (flag 0x2), resolves them and clears the pending flags (0x2 and 0x4). */
void clearPendingSlots(PendingOwner *owner) {
    if (owner->flags & 2) {
        resolvePendingSlots(owner->handle, 0);
        owner->flags &= ~6;
    }
}
