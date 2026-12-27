extern void *D_800CA818[];

/* Clears the tail fields of a range owner and returns it. */
static __inline__ RangeOwner *clearOwnerTail(RangeOwner *owner) {
    RangeOwner *r = owner;
    if (owner) {
        r->unkAC = 0;
        r->unkB4 = 0;
    } else {
        r->unkAC = 0;
        r->unkB4 = 0;
    }
    return r;
}

/* Sets up a range owner: binds the view-binding vtable, initialises its embedded range object and clears its counters. */
RangeOwner *initRangeOwner(RangeOwner *owner) {
    u32 i;
    owner->vt = D_800CA818;
    initRangeObject(owner->range);
    owner->unk00 = 0;
    owner->unk18 = 0;
    owner->unk14 = 0;
    for (i = 0; i < 4; i++) owner->counts[i] = 0;
    return clearOwnerTail(owner);
}
