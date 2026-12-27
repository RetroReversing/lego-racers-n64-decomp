typedef struct { char pad[0x10]; s16 d; s16 i; void (*f)(void *); } Vtable;
typedef struct { void *source; char pad0[0xC]; Vtable *vt; char pad1[0x1C]; void *output; char pad2[0x14]; u32 flags; } Anchor;

void createAnchorOutput(void *);

/* Once the anchor has its output object, does nothing. Until then, if its source is set or flag 0x1 is set in flags, forwards to the vtable update slot; otherwise creates the output. */
void tickAnchorOutput(Anchor *anchor) {
    Vtable *vt;

    if (anchor->output == 0) {
        if ((anchor->source != 0) || (anchor->flags & 1)) {
            vt = anchor->vt;
            vt->f((char *)anchor + vt->d);
            return;
        }
        createAnchorOutput(anchor);
    }
}
