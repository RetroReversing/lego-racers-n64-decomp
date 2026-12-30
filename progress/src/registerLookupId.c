typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { u16 a, kind; s32 c; VE *vt; } Owner;
typedef struct { char p[0xc]; Owner *o; } Source;
extern Owner *gLookupTable;
extern s32 lookupBase, gPendingLookupIdCount;
extern s16 lookupIds[];

/* Records object id in the lookup table and fills its per-id data from the source's
 * vtable callbacks. Returns the index the id was stored at, then advances the count. */
s32 registerLookupId(Source *s, s32 id) {
    s32 slotA[4], slotB[4], pairC[2], pairD[2];
    s32 k;
    lookupIds[gPendingLookupIdCount] = id;
    k = lookupBase + gPendingLookupIdCount;
    { VE *v = s->o->vt; v[6].f((char *)s->o + v[6].d, id, slotA); }
    VC(gLookupTable, 10), k, slotA);
    VC(s->o, 7), id, pairC);
    VC(gLookupTable, 11), k, pairC);
    if (s->o->kind == 1) { VC(s->o, 9), id, pairD); VC(gLookupTable, 13), k, pairD); }
    else { VC(s->o, 8), id, slotB); VC(gLookupTable, 12), k, slotB); }
    return gPendingLookupIdCount++;
}
