extern char sceneObjectBaseVtbl[];
typedef struct { void* vt; char p[0x368-4]; s32 a; char p2[0x638-0x36C]; s32 b; char p3[0x64C-0x63C]; s32 c, d, e; } SceneObjectBase;
SceneObjectBase* initRacerBaseObject(SceneObjectBase*);
void* initTableVtblObject(void*);
void* func_8000BD40(void*);
static __inline__ SceneObjectBase* clearSceneCounters(SceneObjectBase* t) {
    t->c = 0;
    t->d = 0;
    t->e = 0;
    return t;
}
/* Initializes a scene object: racer base, scene vtable, two sub-objects, then clears the counters. */
SceneObjectBase* initSceneObjectBase(SceneObjectBase* self) {
    initRacerBaseObject(self);
    self->vt = sceneObjectBaseVtbl;
    initTableVtblObject(&self->a);
    func_8000BD40(&self->b);
    return clearSceneCounters(self);
}
