typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { VE *vt; } O;
void removeListEntryById(s32, s32);
void clearLinkAndNotify(u8 *, s32, O *);
/* If the channel is active, removes its id from the list, resets it, then notifies the owner's handler. */ void stopActiveChannel(u8 *channel, s32 id, O *owner) {
    if (*(s32 *)(channel + 0x20) != 0) {
        removeListEntryById(id, *(s32 *)(channel + 0x20));
        clearLinkAndNotify(channel, id, owner);
        if (owner != 0) owner->vt[4].f((u8 *)owner + owner->vt[4].d, id, channel, channel);
    }
}
