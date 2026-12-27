typedef struct { s16 d; s16 p; void *fn; } VEnt;
typedef struct { char p[0x24]; VEnt *vt; char q[0x90-0x28]; } ObjSlot;
typedef struct Obj { VEnt *vt; char p0[0x6c]; ObjSlot slots[3]; } Obj;
void func_800EA2A4(Obj *);
void func_800E8700(Obj *);
/* Deactivates an object, releases its three slots and clears its state so it can be reinitialized. */
void releaseObjectSlotsState(Obj *obj) {
    u32 i;
    ((void (*)(void *, s32))obj->vt[3].fn)((char *)obj + obj->vt[3].d, 0);
    for (i = 0; i < 3; i++)
        ((void (*)(void *))obj->slots[i].vt[22].fn)((char *)&obj->slots[i] + obj->slots[i].vt[22].d);
    func_800EA2A4(obj);
    func_800E8700(obj);
}
