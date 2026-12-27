#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
extern char D_800CDEB0[]; void shutdownObjectHooks(void*), destroyBaseObject(void*,s32); void destroyDetachedNodeObject(void*,s32); void detachAndResetObject(void*,s32); void destroyStringPart(void*,s32); void destroyNodePart(void*,s32); void destroySubObject(void*,s32); void destroyCompositeEntryObject(void*,s32);

/* Resets a scene's sub-objects: clears the header pointer, destroys each entry array back to front through its vtable slot 2, then runs the child resets. */
void resetSceneState(char *scene, s32 flags) {
    F(void*,scene,0) = D_800CDEB0;
    shutdownObjectHooks(scene);
    { typedef struct { char p[0x54]; VT *vt; char q[32]; } E; E *b = (E*)(scene + 0x5040); if (b != 0) { E *e = b + 3; if (b != e) { E *q = b; do { e--; VC(e,2), 2); } while (q != e); } } }
    destroyStringPart(scene + 0x4fc8, 2);
    destroyStringPart(scene + 0x4f50, 2);
    destroyDetachedNodeObject(scene + 0x4864, 2);
    destroyDetachedNodeObject(scene + 0x4178, 2);
    detachAndResetObject(scene + 0x40e4, 2);
    destroyCompositeEntryObject(scene + 0x36f0, 2);
    { typedef struct { char p[0x54]; VT *vt; char q[32]; } E; E *b = (E*)(scene + 0x3600); if (b != 0) { E *e = b + 2; if (b != e) { E *q = b; do { e--; VC(e,2), 2); } while (q != e); } } }
    { typedef struct { char p[0x54]; VT *vt; char q[32]; } E; E *b = (E*)(scene + 0x33a8); if (b != 0) { E *e = b + 5; if (b != e) { E *q = b; do { e--; VC(e,2), 2); } while (q != e); } } }
    { typedef struct { char p[0x54]; VT *vt; char q[32]; } E; E *b = (E*)(scene + 0x30d8); if (b != 0) { E *e = b + 6; if (b != e) { E *q = b; do { e--; VC(e,2), 2); } while (q != e); } } }
    detachAndResetObject(scene + 0x3044, 2);
    detachAndResetObject(scene + 0x2fb0, 2);
    destroyCompositeEntryObject(scene + 0x25bc, 2);
    destroyCompositeEntryObject(scene + 0x1bc8, 2);
    destroySubObject(scene + 0x18d8, 2);
    destroySubObject(scene + 0x15e8, 2);
    destroySubObject(scene + 0x12f8, 2);
    destroySubObject(scene + 0x1008, 2);
    destroySubObject(scene + 0xd18, 2);
    destroySubObject(scene + 0xa28, 2);
    destroySubObject(scene + 0x738, 2);
    destroySubObject(scene + 0x448, 2);
    destroyStringPart(scene + 0x3d0, 2);
    destroyNodePart(scene + 0x374, 2);
    destroyBaseObject(scene, flags);
}
