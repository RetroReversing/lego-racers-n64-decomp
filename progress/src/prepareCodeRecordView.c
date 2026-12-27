typedef struct { s16 d; s16 p; void *fn; } VEnt;
typedef struct { s32 a, b; VEnt *vt; } Obj;
typedef struct { VEnt *vt; } Manager;
typedef struct { char unk0[0x1c]; s32 unk1c; } Record;
extern char D_800CBD98[];
typedef struct T { s32 unk0; Record *record; char unk8[0x473c-8]; Manager *manager; s32 unk4740; Obj *objA; Obj *objB; } T;
/* Fetches the two view objects from the manager when they are missing, then hands the record's
 * string to the first object's vtable slot 8. */
void prepareCodeRecordView(T *t) {
    if (t->objA == 0) t->objA = ((Obj *(*)(void *))t->manager->vt[14].fn)((char *)t->manager + t->manager->vt[14].d);
    if (t->objB == 0) t->objB = ((Obj *(*)(void *))t->manager->vt[15].fn)((char *)t->manager + t->manager->vt[15].d);
    ((void (*)(void *, s32, char *, s32))t->objA->vt[8].fn)((char *)t->objA + t->objA->vt[8].d, t->unk4740, D_800CBD98, t->record->unk1c);
}
