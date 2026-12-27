typedef struct { s16 thisAdjust; s16 id; void (*fn)(); } VEntry;
typedef struct { char pad[0x60]; VEntry *vt; } Elem;
typedef struct {
    char pad[0x74]; void *dataBlock;
    char pad1[0x94 - 0x78]; Elem *elems;
    void *unk98, *unk9c, *unkA0, *unkA4, *unkA8, *unkAC;
    char unkB0[0xC]; char unkBC[0xC]; char unkC8[0xC]; char unkD4[0xC]; char unkE0[0xC];
    VEntry *vt;
} TrackState;

void freeMemBlock(void *);
void freeAndClearBlock(void *);
void clearTrackStateBlock(TrackState *);

/* Destroys a track state: calls its virtual cleanup, frees the data block, the element array
 * (destroyed in reverse, with the count stored just before it) and the buffers, then runs the base cleanup. */
void destroyTrackState(TrackState *p) {
    p->vt[1].fn((char *)p + p->vt[1].thisAdjust);
    if (p->dataBlock) {
        freeMemBlock(p->dataBlock);
        p->dataBlock = 0;
    }
    freeAndClearBlock(p->unkE0);
    freeAndClearBlock(p->unkB0);
    freeAndClearBlock(p->unkBC);
    freeAndClearBlock(p->unkC8);
    freeAndClearBlock(p->unkD4);
    if (p->unkA4) freeMemBlock(p->unkA4);
    if (p->unkA0) freeMemBlock(p->unkA0);
    if (p->unk9c) freeMemBlock(p->unk9c);
    if (p->unk98) freeMemBlock(p->unk98);
    if (p->elems) {
        Elem *q = p->elems + ((s32 *)p->elems)[-2];
        if (p->elems != q) {
            do {
                q--;
                q->vt[1].fn((char *)q + q->vt[1].thisAdjust, 2);
            } while (p->elems != q);
        }
        freeMemBlock((char *)p->elems - 8);
    }
    if (p->unkA8) freeMemBlock(p->unkA8);
    if (p->unkAC) freeMemBlock(p->unkAC);
    clearTrackStateBlock(p);
}
