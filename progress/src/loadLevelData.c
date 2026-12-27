typedef struct { s32 a[5]; char x14[1]; } E;
typedef struct { s32 x0, x4, x8, xc, x10, x14, x18; u32 x1c; s32 x20; union { u32 w; u8 b[0x480]; } u; s32 x4a4; } O;
extern s32 readVerifiedBlocks(O *, s32, void *, s32);
extern void linkEntryList(O *);
extern void rebindEntry(E *, s32, s32, s32, O *);
extern E *acquireEntry(O *);

/* Loads a level file: reads its 'LR' header block, checks the entry count against capacity, links the entry list, then reads each entry's data block. Returns 0 or a read error code. */
s32 loadLevelData(O *o, s32 reader) {
    s32 r;
    u32 n, i;
    o->x4a4 = 0;
    r = readVerifiedBlocks(o, reader, &o->u, 0x477);
    if (r) return r;
    if ((o->u.w & 0xFFFF0000) != 0x4C520000) return 0x11;
    n = o->u.b[2];
    if (o->x1c < n) return 0x11;
    o->x0 = 0;
    linkEntryList(o);
    o->x4a4 = o->u.b[3] | (o->u.b[4] << 8);
    i = 0;
    while (1) {
        E *e;
        if (i >= n) break;
        e = acquireEntry(o);
        rebindEntry(e, o->x8, o->xc, i, o);
        r = readVerifiedBlocks(o, reader, e->x14, 0x22D);
        if (r) return r;
        i++;
    }
    o->x10 = n;
    o->x20 = 0;
    return 0;
}
