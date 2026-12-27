#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
#define TAGS while (({ s32 t = VC(p->o,20)); t; }) != 6)
#define OPEN if (VC(p->o,20)) != 5) VC(p->o,19), 5);
#define NAME(c) O *o = p->o; VC(o,20)); c;
typedef struct { s32 v[14]; } A14; typedef struct { s32 v[33]; } A33; typedef struct { s32 v[15]; } A15; typedef struct { s32 v[32]; } A32; typedef struct { s32 v[39]; } A39; typedef struct { s32 v[40]; } A40; typedef struct { s32 a,b,c,d; } R4; typedef struct { char c[8]; } N8; typedef struct { f32 x,y,z; } V;
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { copyFixedString(displayNameBuffer, q, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }

extern u32 randomTableIndex; extern u16 randomTable[]; static __inline__ u32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3ff; return randomTable[randomTableIndex]; } typedef struct { char c[40]; } EN; EN *findNameTableEntry(void*,void*); void initItemB(void*), copyNameToTable(s32,void*,u16), copyBufferName(void*,void*), releaseStringBuffer(void*,s32);
static __inline__ s32 idx(char *t, char *n) { EN *e = findNameTableEntry(t, n); if (e) return e - F(EN*,t,0x2c); return -1; }
static __inline__ s32 idx2(char *t, char *n) { s32 r = -1; EN *e = findNameTableEntry(t, n); if (e) r = e - F(EN*,t,0x2c); return r; }
static __inline__ s32 idx3(char *t, char *n) { EN *e = findNameTableEntry(t, n); if (!e) return -1; return e - F(EN*,t,0x2c); }
#define copyTo copyNameToTable


typedef struct { s16 x, y, z; s8 q[4]; } RE; typedef struct { s32 h[3]; RE e[0x3c1]; u32 n; s32 x259c; f32 p[3]; f32 q[4]; s32 x25bc; } RP; typedef struct { f32 x, y, z; } V3; typedef struct { f32 x, y, z, w; } V4; void quatToMat3(void*,void*), quat_nlerp(void*,void*,f32,void*); f32 sqrtf(f32);
#define FL F(u8,s,0x3b0)
/* Places the recorded playback's sub-objects along its keyframed path at the current frame and links them into the scene. */
void updateRecordedPlayback(char *s, char *scene) {
    V3 pos;
    V4 rot, rotA, rotB;
    V3 posA, posB, delta;
    char *partA, *partB, *partC, *partD = 0, *pivotOfs;
    RP *path, *cand;
    u32 slot;
    if (F(u32,s,0x3ac) <= 239999) {
        VCO(scene,0x12c,46), 0x7f, 0);
        slot = 0;
        while (1) {
            if (slot >= 2) break;
            if (slot == 0) {
                if (!(FL & 1)) goto next;
                cand = F(RP*,s,0xc);
                if (cand->x25bc) goto next;
                partA = s + 0x18;
                partB = s + 0x2fc;
                {
                    char *z = s + 0x208;
                    partC = s + 0x110;
                    if (I(z,0x5c) & 1) partD = z;
                }
                path = cand;
                pivotOfs = s + 0x390;
            } else {
                if (!(FL & 8)) goto next;
                cand = F(RP*,s,8);
                if (cand->x25bc) goto next;
                path = cand;
                pivotOfs = s + 0x39c;
                partA = F(char*,s,0x10c);
                partB = F(char*,s,0x38c);
                partC = F(char*,s,0x204);
            }
            if (!(FL & 2)) {
                VCO(partA,0x24,3), path->p);
                quatToMat3(path->q, partA + 0x28);
                VCO(partB,0x24,3), path->p);
                quatToMat3(path->q, partB + 0x28);
                if (partD) {
                    VCO(partD,0x24,3), path->p);
                    quatToMat3(path->q, partD + 0x28);
                }
                VCO(partA,0x24,12), pivotOfs, &pos);
                VCO(partC,0x24,3), &pos);
                quatToMat3(path->q, partC + 0x28);
            } else {
                u32 keyIdx = F(u32,s,0x3ac) / 250;
                f32 frac = (f32)(s32)(F(u32,s,0x3ac) % 250) / 250.0f;
                if (keyIdx + 1 >= path->n) {
                    path->x25bc = 1;
                    goto next;
                }
                posA.x = path->e[keyIdx].x * 0.03125f;
                posA.y = path->e[keyIdx].y * 0.03125f;
                posA.z = path->e[keyIdx].z * 0.03125f;
                posB.x = path->e[keyIdx + 1].x * 0.03125f;
                posB.y = path->e[keyIdx + 1].y * 0.03125f;
                posB.z = path->e[keyIdx + 1].z * 0.03125f;
                delta.x = posB.x - posA.x;
                delta.y = posB.y - posA.y;
                delta.z = posB.z - posA.z;
                pos.x = posA.x + frac * delta.x;
                pos.y = posA.y + frac * delta.y;
                pos.z = posA.z + frac * delta.z;
                rotA.x = path->e[keyIdx].q[0] / 127.0f;
                rotA.y = path->e[keyIdx].q[1] / 127.0f;
                rotA.z = path->e[keyIdx].q[2] / 127.0f;
                rotA.w = path->e[keyIdx].q[3] / 127.0f;
                rotB.x = path->e[keyIdx + 1].q[0] / 127.0f;
                rotB.y = path->e[keyIdx + 1].q[1] / 127.0f;
                rotB.z = path->e[keyIdx + 1].q[2] / 127.0f;
                rotB.w = path->e[keyIdx + 1].q[3] / 127.0f;
                quat_nlerp(&rotA, &rotB, frac, &rot);
                F(f32,partA,0xb8) = sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z) * 4.0f * 1.8f;
                VCO(partA,0x24,3), &pos);
                quatToMat3(&rot, partA + 0x28);
                VCO(partB,0x24,3), &pos);
                quatToMat3(&rot, partB + 0x28);
                if (partD) {
                    VCO(partD,0x24,3), &pos);
                    quatToMat3(&rot, partD + 0x28);
                }
                VCO(partA,0x24,12), pivotOfs, &pos);
                VCO(partC,0x24,3), &pos);
                quatToMat3(&rot, partC + 0x28);
            }
            VCO(scene,0x12c,35), partA);
            VCO(scene,0x12c,35), partB);
            if (partD) VCO(scene,0x12c,35), partD);
            VCO(scene,0x12c,35), partC);
        next:
            slot++;
        }
        VCO(scene,0x12c,47));
    }
}
