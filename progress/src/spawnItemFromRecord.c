typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char p[0x38]; s32 x38, x3c; u16 x40; s32 x44; } A;
typedef struct { char p[0x54]; VE *vt; s32 x58, x5c, x60; char p1[0xC]; s32 x70, x74; } S;
s32 applySubObjectRecord(S *, A *);

/* Spawns an item from a placement record: copies its position words, the override and the flags into the object, applies the record, then calls the kind hook with the record's kind. Returns 0 if the record could not be applied. */
s32 spawnItemFromRecord(S *p, A *a, s32 override) {
    p->vt[3].f((char *)p + p->vt[3].d);
    p->x60 = a->x3c;
    p->x5c = a->x38;
    p->x58 = override;
    if ((p->x70 = a->x44) != 0) p->x74 = 1;
    if (applySubObjectRecord(p, a)) {
        p->vt[17].f((char *)p + p->vt[17].d, a->x40, 0);
        return 1;
    }
    return 0;
}
