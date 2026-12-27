typedef struct { s16 d, i; s32 (*f)(); } VTableEntry;
typedef struct { char p[0x1c]; s32 x1c; char q[0x8c-0x20]; s32 x8c; s32 y[2]; VTableEntry *vt; } GameObj;
typedef struct { char p[0x34]; s32 count; GameObj *mainObj, *subObj; GameObj *objs[1]; } SceneGroup;
typedef struct { char p[0x24]; } ObjListener;
typedef struct { SceneGroup *group; char p[0x200]; s32 x204; char buffer[0x1c]; ObjListener listeners[3]; } SceneOwner;
extern void setLinkTargets(GameObj *, s32, s32), removeListener(GameObj *, ObjListener *), releaseAllocatedBuffer(void *);
/* Clears the active scene group: resets each object's state and link targets, detaches the first three objects' listeners, then frees the group buffer and drops the group. */
void clearActiveSceneGroup(SceneOwner *owner) { GameObj *obj; s32 i; if (owner->group == 0) return; obj = owner->group->mainObj; if (obj) { obj->x8c = 0; obj->vt[22].f((char *)obj + obj->vt[22].d); obj->x1c = 0; setLinkTargets(obj, 0, 0); }
 obj = owner->group->subObj; if (obj) { obj->x8c = 0; obj->vt[22].f((char *)obj + obj->vt[22].d); setLinkTargets(obj, 0, 0); obj->x1c = 0; owner->x204 = 0; }
 i = 0; while (1) { if (i >= owner->group->count) break; obj = owner->group->objs[i]; if (obj) { obj->x8c = 0; obj->vt[22].f((char *)obj + obj->vt[22].d); setLinkTargets(obj, 0, 0); obj->x1c = 0; obj->vt[11].f((char *)obj + obj->vt[11].d, 0xB); if ((u32)i < 3) removeListener(obj, &owner->listeners[i]); } i++; }
 releaseAllocatedBuffer(owner->buffer); owner->group = 0; owner->x204 = 0; }
