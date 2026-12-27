typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { char p[0x78]; s32 refCount; char p1[0xEC-0x7C]; VE *vt; } B;
typedef struct { char p[0x18]; s32 life; O *owner; char p1[0x5C-0x20]; B *partA; B *partB; s32 handle; } S;
s32 detachObjectNode(S *);
/* Runs once the object's life counter has gone negative: releases its handle (when the first part has no references left) and both parts through their vtables, then hands over to func_801244E4. Returns 1 while the object is still alive. */
s32 updateObjectDestruction(S *p) { if (p->life >= 0) return 1; if (p->handle && p->partA && !p->partA->refCount) p->owner->vt[22].f((char *)p->owner + p->owner->vt[22].d, p->handle); if (p->partA) { p->partA->vt[7].f((char *)p->partA + p->partA->vt[7].d); p->owner->vt[16].f((char *)p->owner + p->owner->vt[16].d, p->partA); } if (p->partB) { p->partB->vt[7].f((char *)p->partB + p->partB->vt[7].d); p->owner->vt[16].f((char *)p->owner + p->owner->vt[16].d, p->partB); } return detachObjectNode(p); }
