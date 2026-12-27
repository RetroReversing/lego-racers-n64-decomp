typedef struct { s16 d, i; void (*f)(); } VE;
extern VE entryTableObjectVtbl[];
typedef struct { s32 x0, x4; VE *vt; } S;
void initBasicObject(S *);
void clearEntryTableFields(S *);
/* Initialises an entry-table object: base init, installs its vtable, then clears its entry-table fields. Returns the object. */
S *initEntryTableObject(S *self) {
    initBasicObject(self);
    self->vt = entryTableObjectVtbl;
    clearEntryTableFields(self);
    return self;
}
