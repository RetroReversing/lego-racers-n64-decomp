typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } Vec3;
#define VC(o,k) (o)->vt[k].f((char*)(o) + (o)->vt[k].d

/* Child effect object: its vtable (at 0x0C) gives the attach points used by the trail. */
typedef struct TrailChild { u8 _p0[12]; VE *vt; } TrailChild;
typedef struct Factory { u8 _p0[8]; VE *vt; } Factory;
typedef struct ModelRef { u8 _p0[52]; f32 scale; } ModelRef;

/* Pose state of the trail: scale at 0x58, flags at 0x5C, model at 0x78 and child factory at 0x90. */
typedef struct PoseState { u8 _p0[88]; f32 scale; s32 flags; u8 _p1[24]; ModelRef *model; u8 _p2[20]; Factory *factory; } PoseState;

/* Owner's part list (0x04) and the pool that trail slots come from (0x44). */
typedef struct TrailOwner { u8 _p0[4]; s32 partList; u8 _p1[60]; s32 slotPool; } TrailOwner;

/* Trail effect state machine: 2 starts, 3 stops, 4 halts. */
typedef struct TrailEffect { u8 _p0[4]; s32 state; s32 timer; u8 _p1[16]; TrailOwner *owner; u8 _p2[16]; s32 effectLink; u8 _p3[244]; PoseState pose; u8 _p4[96]; s32 slot; } TrailEffect;
typedef struct SlotRequest { s32 count; s32 kind; s32 unk08; s32 flag; s32 unk10; f32 rate; s32 unk18; } SlotRequest;

void blendAnimChannel(PoseState *,s32),transformVec3ByMatrix(PoseState *,Vec3 *,Vec3 *),multiplyVector3ByMatrix(PoseState *,Vec3 *,Vec3 *),setObjectPosition(PoseState *,Vec3 *),buildLookMatrix(PoseState *,Vec3 *,Vec3 *),updateSlotBoundSphere(PoseState *,s32),updateRacerTarget(TrailEffect *),copyPhysicsParams(s32,char*),resetChildPartSlot(s32,s32,s32),clearEffectLink(void*),markCheckpointTarget(s32,s32); s32 acquireFreeSlot(s32,SlotRequest *),findListEntryByName(s32,char*); extern char trailPhysicsParams[],trailEffectName[];
static __inline__ void scaleVec3(Vec3 *v,f32 k){ v->x*=k; v->y*=k; v->z*=k; }

/* Starts, stops or halts the trail by its state. On start it places the trail at the child's
 * attach points, takes a free slot and binds the physics params and part name; on stop it
 * releases the slot. */
void updateTrailEffectState(TrailEffect *trail){ Vec3 pointA,worldPos,pointB,pointC,dirB,dirC; SlotRequest req; switch(trail->state){ case 2: { PoseState *pose=&trail->pose; TrailChild *child; trail->state=3; trail->timer=5500; blendAnimChannel(pose,0); child=((TrailChild*(*)(char*,s32))pose->factory->vt[7].f)((char*)pose->factory+pose->factory->vt[7].d,1); VC(child,17),&pointA); VC(child,13),&pointB); VC(child,15),&pointC); {f32 y=pose->model->scale; scaleVec3(&pointA,pose->scale*y);} transformVec3ByMatrix(pose,&pointA,&worldPos); multiplyVector3ByMatrix(pose,&pointB,&dirB); multiplyVector3ByMatrix(pose,&pointC,&dirC); setObjectPosition(pose,&worldPos); buildLookMatrix(pose,&dirB,&dirC); updateSlotBoundSphere(pose,0); pose->flags&=~0x10000; updateRacerTarget(trail); req.count=400; req.kind=4; req.flag=1; req.unk10=0; req.unk18=0; req.unk08=4; req.rate=0.1f; trail->slot=acquireFreeSlot(trail->owner->slotPool,&req); if(trail->slot){ s32 n; copyPhysicsParams(trail->slot,trailPhysicsParams); n=findListEntryByName(trail->owner->partList,trailEffectName); if(n) resetChildPartSlot(trail->slot,trail->owner->partList,n); } break; } case 3: trail->state=6; trail->timer=0; clearEffectLink(&trail->effectLink); if(trail->slot){ markCheckpointTarget(trail->owner->slotPool,trail->slot); trail->slot=0; } break; case 4: trail->state=6; trail->timer=0; break; } }
