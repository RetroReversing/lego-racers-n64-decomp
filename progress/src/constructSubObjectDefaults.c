extern char gSubObjectVtbl[];
typedef struct { s16 unk0; char p[6]; void* vt; char p2[4]; s32 unk10; s32 unk14; } M;
M* constructSubObject(M*);
static __inline__ M* rest(M* t) {
    t->vt = gSubObjectVtbl;
    t->unk0 = 0;
    t->unk14 = 0;
    t->unk10 = 0;
    return t;
}

/* Constructs a sub-object, then installs the sub-object vtable and clears its counters. */
M* constructSubObjectDefaults(M* self) {
    constructSubObject(self);
    return rest(self);
}
