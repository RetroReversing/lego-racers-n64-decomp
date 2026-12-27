s32 isPartReady(void *);

typedef struct { u8 pad[0x5C]; s32 flags; } Part;
typedef struct { u8 pad[0x4BFC]; Part part; } PartOwner;

/* Returns 0 only when the part is blocked: flag 0x10000 is set and the part is not ready. */
s32 partCanProceed(PartOwner *owner) {
    Part *part = &owner->part;
    s32 canProceed = 0;
    if (isPartReady(part) != 0 || !(part->flags & 0x10000)) canProceed = 1;
    return canProceed;
}
