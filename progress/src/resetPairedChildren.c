typedef struct ComponentVtbl {
    char pad0[0x18];
    s16 resetOffset;
    s16 pad1;
    void (*reset)(void *);
    char pad2[0x30];
    s16 applyOffset;
    s16 pad3;
    void (*apply)(void *, s32, s32);
} ComponentVtbl;

typedef struct Component {
    char pad[8];
    ComponentVtbl *vt;
} Component;

typedef struct PairedObj {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    char pad[0xC];
    s32 unk18;
    Component *a;
    Component *b;
} PairedObj;

/* Clears the object's two state words, resets both paired components, then applies the object's values to each. */
void resetPairedChildren(PairedObj *obj) {
    obj->unk4 = 0;
    obj->unk8 = 0;
    obj->a->vt->reset((char *)obj->a + obj->a->vt->resetOffset);
    obj->b->vt->reset((char *)obj->b + obj->b->vt->resetOffset);
    obj->a->vt->apply((char *)obj->a + obj->a->vt->applyOffset, obj->unk18, obj->unk0);
    obj->b->vt->apply((char *)obj->b + obj->b->vt->applyOffset, obj->unk18, obj->unk0);
}
