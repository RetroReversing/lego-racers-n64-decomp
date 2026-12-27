typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { VE *vt; } G;
typedef struct { s32 pad0; s32 id; s32 pad1[3]; s32 value; s32 index; } ModelEntry;
typedef struct { char pad[0x24]; VE *vt; char pad2[0x34]; s32 flags; char pad3[0xc]; void *slotObjs[3]; void *fallbackObjs[3]; } Model;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { char pad[0x20]; s32 mode; Model *model; char pad2[0xc]; Vec3 vecA, vecB, vecC; s32 activateIndex; s32 pendingEntryCount; ModelEntry *entries; s32 modelValue; } Object;
extern void setBindingValue(s32, void *, s32, s32), snapToPathStart(Model *, s32), markObjectActive(Object *, void *, G *);

/* Refreshes an object's model: re-reads its pose and bounds, applies each entry's params to its part
   object (falling back to the default part if none is set), then runs the activation hook. */
void refreshObjectModel(Object *o, void *a, G *g)
{
    Model *m = o->model;
    if (m == 0) return;
    o->modelValue = m->vt[9].f((char *)m + m->vt[9].d);
    m = o->model;
    m->vt[3].f((char *)m + m->vt[3].d, &o->vecA);
    m = o->model;
    m->vt[16].f((char *)m + m->vt[16].d, &o->vecB, &o->vecC);
    if (o->pendingEntryCount && (o->mode == 1 || o->mode == 2 || o->mode == 3)) {
        ModelEntry *e = o->entries, *end = e + o->pendingEntryCount;
        while (1) {
            void *t;
            if (e >= end) break;
            t = o->model->slotObjs[e->index];
            if (t == 0) t = o->model->fallbackObjs[e->index];
            setBindingValue(e->id, t, e->value, 1);
            e++;
        }
    }
    if (o->mode == 2 && o->activateIndex >= 0) {
        snapToPathStart(o->model, o->activateIndex);
        o->model->flags |= 0x10000;
    }
    markObjectActive(o, a, g);
    if (g) g->vt[5].f((char *)g + g->vt[5].d, a, o, o);
}
