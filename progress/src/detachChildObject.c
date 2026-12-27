typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { char p0[8]; O *o; char p1[8]; s32 x14; char p2[0xA8-0x18]; s32 xa8; char p3[0x19C-0xAC]; s32 x19c; char p4[0x200-0x1A0]; s32 x200; char p5[0x234-0x204]; s32 x234, x238; } S;
void resetViewAndRangeState(s32 *); s32 pumpChildLink(S *);
/* Detaches the owner's child object if one is attached, then pumps the child link. Returns 1 when nothing was attached. */ s32 detachChildObject(S *owner) { if (!owner->x14) return 1; if (owner->x200 & 1) owner->o->vt[19].f((char *)owner->o + owner->o->vt[19].d, owner->x234); resetViewAndRangeState(&owner->xa8); if (owner->x19c) owner->o->vt[20].f((char *)owner->o + owner->o->vt[20].d, owner->x19c); if (owner->x238) owner->o->vt[19].f((char *)owner->o + owner->o->vt[19].d, owner->x238); return pumpChildLink(owner); }
