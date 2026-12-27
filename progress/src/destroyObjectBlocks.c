/* One method slot: d is the offset from the object to the sub-object, f is the method. */
typedef struct { s16 d, i; s32 (*f)(); } VEntry;
typedef struct { VEntry *vt; } VtOwner;
typedef struct { char p[0x14]; VEntry *vt; } VtOwnerLarge;
typedef struct { char p[8]; VEntry *vt; char q[828-8-4+((828-8-4)==0)]; } Elem828;
typedef struct { char p[16]; VEntry *vt; } Elem20;
typedef struct { char p[16]; VEntry *vt; char q[72-16-4+((72-16-4)==0)]; } Elem72;
typedef struct { char p[16]; VEntry *vt; char q[48-16-4+((48-16-4)==0)]; } Elem48;
typedef struct { char p[16]; VEntry *vt; char q[80-16-4+((80-16-4)==0)]; } Elem80;
typedef struct { char p[16]; VEntry *vt; char q[44-16-4+((44-16-4)==0)]; } Elem44;
typedef struct { char p[16]; VEntry *vt; char q[112-16-4+((112-16-4)==0)]; } Elem112;
typedef struct { char p[16]; VEntry *vt; char q[100-16-4+((100-16-4)==0)]; } Elem100;
typedef struct {
    s32 a;
    VtOwner *subOwner;       /* 0x04: dispatches the body and hit lists */
    s32 b;
    VtOwnerLarge *partOwner; /* 0x0C: dispatches the part list */
    char p[0x74];
    u32 partCount;           /* 0x84 */
    void **partList;         /* 0x88 */
    void *x8c;               /* 0x8C */
    u32 bodyCount;           /* 0x90 */
    void **bodyList;         /* 0x94 */
    void *x98;               /* 0x98 */
    u32 hitCount;            /* 0x9C */
    void **hitList;          /* 0xA0 */
} ObjectState;
extern void freeMemBlock(void *), shutdownEntryItems(void *, s32), freeAndClearBlock(void *), clearObjectState(ObjectState *);
#define FIELD(T, off) (*(T **)((char *)o + (off)))
#define FREE_FIELD(off) if (FIELD(void, off)) freeMemBlock(FIELD(void, off));
#define DESTROY_ELEMS(T, off) { T *e; if (((T **)((char *)o + (off)))[0]) { e = &FIELD(T, off)[((s32 *)FIELD(T, off))[-2]]; while (FIELD(T, off) != e) { e--; e->vt[1].f((char *)e + e->vt[1].d, 2); } freeMemBlock((char *)FIELD(T, off) - 8); } }

/* Releases everything an object owns: its part, body and hit lists, element arrays and
   sub-blocks at fixed offsets, then clears the object state. */
void destroyObjectBlocks(ObjectState *o) {
    u32 i;
    if (o->partOwner) o->partOwner->vt[13].f((char *)o->partOwner + o->partOwner->vt[13].d, (char *)o + 0x14);
    if (o->partList) {
        for (i = 0; i < o->partCount; i++)
            if (o->partList[i]) o->partOwner->vt[9].f((char *)o->partOwner + o->partOwner->vt[9].d, o->partList[i]);
        if (o->partList) freeMemBlock(o->partList);
    }
    FREE_FIELD(0x8c)
    if (o->bodyList) {
        for (i = 0; i < o->bodyCount; i++)
            if (o->bodyList[i]) o->subOwner->vt[28].f((char *)o->subOwner + o->subOwner->vt[28].d, o->bodyList[i]);
        if (o->bodyList) freeMemBlock(o->bodyList);
    }
    FREE_FIELD(0x98)
    if (o->hitList) {
        for (i = 0; i < o->hitCount; i++)
            if (o->hitList[i]) o->subOwner->vt[27].f((char *)o->subOwner + o->subOwner->vt[27].d, o->hitList[i]);
        if (o->hitList) freeMemBlock(o->hitList);
    }
    FREE_FIELD(0xa4)
    DESTROY_ELEMS(Elem828, 108)
    FREE_FIELD(0x74)
    DESTROY_ELEMS(Elem20, 112)
    DESTROY_ELEMS(Elem20, 124)
    FREE_FIELD(0x80)
    DESTROY_ELEMS(Elem72, 184)
    DESTROY_ELEMS(Elem48, 204)
    DESTROY_ELEMS(Elem80, 224)
    DESTROY_ELEMS(Elem80, 244)
    if (FIELD(void, 0x64)) shutdownEntryItems(FIELD(void, 0x64), 3);
    DESTROY_ELEMS(Elem44, 264)
    DESTROY_ELEMS(Elem112, 284)
    DESTROY_ELEMS(Elem100, 304)
    FREE_FIELD(312)
    FREE_FIELD(332)
    FREE_FIELD(352)
    FREE_FIELD(372)
    FREE_FIELD(392)
    FREE_FIELD(412)
    FREE_FIELD(432)
    FREE_FIELD(452)
    FREE_FIELD(472)
    FREE_FIELD(492)
    FREE_FIELD(512)
    FREE_FIELD(532)
    freeAndClearBlock((char *)o + 168);
    freeAndClearBlock((char *)o + 188);
    freeAndClearBlock((char *)o + 208);
    freeAndClearBlock((char *)o + 228);
    freeAndClearBlock((char *)o + 248);
    freeAndClearBlock((char *)o + 268);
    freeAndClearBlock((char *)o + 288);
    freeAndClearBlock((char *)o + 316);
    freeAndClearBlock((char *)o + 336);
    freeAndClearBlock((char *)o + 356);
    freeAndClearBlock((char *)o + 376);
    freeAndClearBlock((char *)o + 396);
    freeAndClearBlock((char *)o + 416);
    freeAndClearBlock((char *)o + 436);
    freeAndClearBlock((char *)o + 456);
    freeAndClearBlock((char *)o + 476);
    freeAndClearBlock((char *)o + 496);
    freeAndClearBlock((char *)o + 516);
    freeAndClearBlock((char *)o + 536);
    clearObjectState(o);
}
