#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define VS(o,vo,k) F(VR,W(o,vo),k).f((u8 *)(o) + F(VR,W(o,vo),k).d
typedef struct { s32 k; u8 b[0x6C]; } K; typedef struct { u8 b[0x24]; } H; typedef struct { u8 b[0x150]; } E; typedef struct { u8 b[0x28]; } M; typedef struct { u8 p[0x23C]; K k[2]; H h[2]; u8 q[0x6A8 - 0x364]; u8 *c[2]; u8 r[0x2AA8 - 0x6B0]; E e[2]; } O; typedef struct { u8 p[0x34C]; M m[2]; } MM; static __inline__ u8 *kq(K *k) { return (u8 *)k + 4; }
static __inline__ void hold(u8 *o, void *p) { W(o,0x8C) = (s32)p; VC(o,0x98,0xA8)); }
s32 fatalError(); s32 isTableEntryValid();
static __inline__ void hh(u8 *o, u8 *p) { VE *v = &F(VE,W(o,0x98),0xA8); W(o,0x8C) = (s32)p; v->f(o + v->d); }
void resetAndAllocEntries(); void initEntryKey(); void setEntryWords(); void linkEntryObjects(); void assignObjectSlot(); void clearObjectWords0C10(); extern u8 D_800CD724[]; typedef struct { u8 p[0x34C]; struct { u8 b[4]; s32 v[9]; } m[2]; } MN; static __inline__ void sh(u8 *c, H *h) { F(H *,c,0x14) = h; }
/* Sets up the scene's entry objects: initializes each entry, links the matching object from the scene's table, then clears the scene's pool words. */
void setupEntryObjects(u8 *scene) {
    u32 idx, count;
    u8 *entry = 0, *obj;
    s32 found;

    resetAndAllocEntries(scene + 0x220, 0x20);
    if (W(scene, 0x3328)) count = 2;
    else count = W(W(scene, 4), 0x330);

    idx = 0;
    while (1) {
        if (idx >= count) break;
        found = 0;
        if (!W(scene, 0x3328)) {
            initEntryKey(&((O *)scene)->k[idx], ((O *)scene)->c[idx], scene + 0x220);
            entry = kq(&((O *)scene)->k[idx]);
        }
        if (((MM *)W(scene, 4))->m[idx].b[0] == 4 && ((MM *)W(scene, 4))->m[idx].b[2] < 4) {
            obj = (u8 *)VS(W(scene, 0x21C), 0x50, 0x18), ((MM *)W(scene, 4))->m[idx].b[2]);
            if (obj && ((MM *)W(scene, 4))->m[idx].b[1] == W(obj, 0x50)) {
                hh(obj, scene + 0x220);
                found = 1;
                if (W(scene, 0x3328)) goto nx;
                if (((MM *)W(scene, 4))->m[idx].b[1] == 4) W(obj, 0x20) = 1;
                setEntryWords(entry, obj, ((MN *)W(scene, 4))->m[idx].v[0], 0);
                setEntryWords(entry, obj, ((MN *)W(scene, 4))->m[idx].v[1], 1);
                setEntryWords(entry, obj, ((MN *)W(scene, 4))->m[idx].v[2], 2);
                setEntryWords(entry, obj, ((MN *)W(scene, 4))->m[idx].v[3], 3);
                setEntryWords(entry, obj, ((MN *)W(scene, 4))->m[idx].v[4], 4);
                setEntryWords(entry, obj, ((MN *)W(scene, 4))->m[idx].v[5], 5);
                setEntryWords(entry, obj, ((MN *)W(scene, 4))->m[idx].v[6], 6);
                setEntryWords(entry, obj, ((MN *)W(scene, 4))->m[idx].v[7], 7);
                setEntryWords(entry, obj, ((MN *)W(scene, 4))->m[idx].v[8], 8);
            }
            linkEntryObjects(entry);
        }
        if (!W(scene, 0x3328)) {
            if (!found) fatalError(D_800CD724, 0, 0, 0);
            assignObjectSlot(&((O *)scene)->h[idx], W(entry, 0x3C));
            sh(((O *)scene)->c[idx], &((O *)scene)->h[idx]);
        }
nx:
        idx++;
    }

    if (!isTableEntryValid(W(scene, 0x21C), 0)) {
        idx = 1;
        while (1) {
            if (idx >= 4) break;
            obj = (u8 *)VS(W(scene, 0x21C), 0x50, 0x18), idx);
            if (obj && !W(obj, 0x8C)) {
                hold(obj, scene + 0x220);
                W(obj, 0x20) = 1;
            }
            idx++;
        }
    }
    VC(W(scene, 0x21C), 0x50, 0x38), 0);
    clearObjectWords0C10(scene + 0x220);
}
