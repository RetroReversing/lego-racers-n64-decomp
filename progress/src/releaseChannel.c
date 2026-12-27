typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { VE *vt; } O;
void clearActiveIdIfMatch(s32, u8 *);
void clearLinkAndNotify(u8 *, s32, O *);
/* Frees the channel's slot if this id holds it, resets the channel state, then tells the owner's handler the channel was released. */ void releaseChannel(u8 *channel, s32 id, O *owner) {
    clearActiveIdIfMatch(id, channel + 0x20);
    clearLinkAndNotify(channel, id, owner);
    if (owner != 0) owner->vt[10].f((u8 *)owner + owner->vt[10].d, id, channel, channel);
    *(s32 *)(channel + 0x34) = 0;
}
