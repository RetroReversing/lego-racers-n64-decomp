typedef struct { char p[0x20]; s16 state; u16 flags; char q[0x20]; char key[4]; } PanelRequest;
typedef struct { s32 a; PanelRequest *p; } PanelOwner;
extern u32 findPanelSlotIndex(void *, void *);
extern s32 setPanelSlotBit(void *, u16), isPanelMaskFull(void *);
extern void setPanelStatusFlags(void *, s32);

/* Handles a pending panel request: clears it, sets the mask bit for the key's slot, and when every slot is set marks the panel done. Returns 1 when a new slot bit was set. */
s32 handlePanelSlotRequest(PanelOwner *o) {
    if (o->p->flags & 1) {
        u32 r;
        void *mask;

        o->p->flags &= ~1;
        mask = (char *)o + 0x2628;
        r = findPanelSlotIndex((char *)o + 0x3DC4, o->p->key);
        if (r < 12) {
            u32 m = 1;
            m <<= r;
            if (setPanelSlotBit(mask, m)) {
                if (isPanelMaskFull(mask)) {
                    setPanelStatusFlags(mask, 0x80);
                    o->p->state = 0x1C;
                }
                return 1;
            }
        }
    }
    return 0;
}
