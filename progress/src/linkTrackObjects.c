typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define VCO(o, k, R, P) ((R (*)P)(o)->vt[k].f)((char *)(o) + (o)->vt[k].d
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { f32 x, y, z; } V; typedef struct { u8 b[4]; } C4; typedef struct { char b[8]; } C8; typedef struct { u8 b[40]; } N; typedef struct { u8 p[0x2C]; N *n; } T;
typedef struct { char name[8]; s32 a[3]; s32 b[3]; s32 c[3]; s32 m[3]; f32 r[3]; s32 pathIndex; char pathName[8]; V x50, x5c, x68; f32 x74; s32 x78, x7c; f32 x80, x84; u32 flags; } D;
typedef struct { u8 p[0xC]; f32 xc; u8 q[0x14]; VE *vt; u8 r[0x30]; f32 x58; u32 fl; u8 t[0xC]; s32 m[3]; u8 z[0x18]; } E1;
typedef struct { u8 p[0xC]; f32 xc; u8 q[0x14]; VE *vt; u8 r[0x30]; f32 x58; u32 fl; u8 t[0xC]; s32 m[3]; u8 z[0x7C]; } E2;
typedef struct { u8 p[0xC]; f32 xc; u8 q[0x14]; VE *vt; u8 r[0x30]; f32 x58; u32 fl; u8 t[0xC]; s32 m[3]; u8 z[0x24]; } E3;
typedef struct { u8 p[0x24]; VE *vt; u8 q[0x34]; s32 m; u8 r[4]; } E4;
typedef struct { u8 p[0x60]; VE *vt; } E0;
typedef struct { C4 c; V v; } L;
typedef struct { s32 x0, x4; u8 p0[0x18]; s32 n20, x24, n28, x2c, n30, x34, n38, x3c; u32 n40; C8 *d40; u32 n48; D *d48; u32 n50; D *d50; u32 n58; D *d58; u32 n60; D *d60; u8 p1[0x10]; u32 n78; void *d78; u32 n80; L *d80; u32 n88; L *d88; u8 p2[4]; E0 *e40; E1 *e48; E2 *e50; E3 *e58; E4 *e60; C4 *e80; L *e88; s32 t48[3], t50[3], t58[3], t60[3]; s32 te0[3]; VE *vt; } S;
extern char D_8003DE64[];
void fatalError(void *, s32, s32, s32); void insertTopThreeEntry(void *, s32, f32); void setVoiceVolumeLeft(void *, f32), setVoiceVolumeRight(void *, f32); void applyTargetBindings(void *, void *, void *); void allocNameTableEntries(s32 *, s32); void addName(s32 *, char *, void *);
void initPathEntry(void *, s32, s32, f32), insertRankedEntry(void *, s32, s32, f32), setViewParams(void *, s32, s32, s32, f32), insertNearestEntry(void *, s32, s32, s32, f32); N *findNameTableEntry(T *, char *); void snapToPathStart(void *, s32); void setObjWord58(void *, void *); void setRecordColor(void *, C4); void normalizeVecAt4(void *, void *); void initObjectFromEntry(void *, u32, s32); void insertSortedEntry(void *, s32, s32, f32);
static __inline__ void st1(E1 *e, u32 j, s32 v) { if (j < 3) e->m[j] = v; } static __inline__ void st2(E2 *e, u32 j, s32 v) { if (j < 3) e->m[j] = v; } static __inline__ void st3(E3 *e, u32 j, s32 v) { if (j < 3) e->m[j] = v; }
#define sr(e, a, b) sr_((E1 *)(e), a, b)
static __inline__ void sr_(E1 *e, f32 a, f32 b) { e->xc = a; e->x58 = b; }
static __inline__ s32 fx(T *t, char *n) { N *r; T *u; u = t; r = findNameTableEntry(t, n); if (!r) return -1; t = u; return r - u->n; }
static __inline__ void ci(void *o, C4 c) { setRecordColor(o, c); }
static __inline__ void cp(void *o, C4 *p) { C4 c = *p; setRecordColor(o, c); }
static __inline__ C4 cg(L *l) { C4 c = l->c; return c; }
static __inline__ C4 cg2(L *l) { return l->c; }
static __inline__ void sm(E4 *e, s32 v) { e->m = v; }
static __inline__ E0 *gE(S *s, u32 k) { return &s->e40[k]; }
static __inline__ void so(E4 *e, E0 *o) { setObjWord58(e, o); }
static __inline__ void v3(E4 *e, V *a) { VC(e, 3), a); }
static __inline__ void v16(E4 *e, V *a, V *b) { VC(e, 16), a, b); }
/* Builds the track's object tables from the track data: each record gets its target, path and colour, and named records are entered in their name tables. */
void linkTrackObjects(S *const track) {
    f32 dist2[3]; u32 idx, slot; D *def; s32 targetId, nodeId, pathTable;
    if (track->n48) { E1 *obj; idx = 0; obj = track->e48; def = track->d48; W(idx < track->n48) {
        if ((u32)def->a[0] >= (u32)track->n20) fatalError(D_8003DE64, 0, 0, 0);
        slot = 0; W(slot < 3) { f32 radius; if (def->a[slot] < 0) break; radius = def->r[slot]; if (radius >= 1e37f) dist2[slot] = 1e37f; else dist2[slot] = radius * radius;
            if (def->m[slot] >= 0) { if (def->m[slot] >= track->n28) fatalError(D_8003DE64, 0, 0, 0); st1(obj, slot, VC(track, 16), def->m[slot])); } else st1(obj, slot, 0);
            slot++;
        }
        { targetId = VC(track, 15), def->a[0]); VCO(obj, 21, void, (void *, s32, f32)), targetId, dist2[0]); }
        for (slot = 1; slot < 3; slot++) { if (def->a[slot] < 0) break; targetId = VC(track, 15), def->a[slot]); insertTopThreeEntry(obj, targetId, dist2[slot]); }
        VC(obj, 3), &def->x50); VC(obj, 16), &def->x5c, &def->x68);
        sr(obj, -1.0f, def->x74);
        if (def->flags & 8) { setVoiceVolumeLeft(obj, def->x80); setVoiceVolumeRight(obj, def->x84); }
        if (def->flags & 2) obj->fl |= 2; if (def->flags & 4) obj->fl |= 4;
        applyTargetBindings(track, obj, def);
        if (def->name[0]) { s32 *nameTable = track->t48; if (!*nameTable) allocNameTableEntries(nameTable, track->n48); addName(nameTable, def->name, &track->e48[idx]); }
        obj++; def++; idx++;
    } }
    if (track->n50) { E2 *obj; idx = 0; obj = track->e50; def = track->d50; W(idx < track->n50) {
        if ((u32)def->a[0] >= (u32)track->n20 && def->a[0] >= 0) fatalError(D_8003DE64, 0, 0, 0);
        if ((u32)def->b[0] >= (u32)track->n30) fatalError(D_8003DE64, 0, 0, 0);
        slot = 0; W(slot < 3) { f32 radius; if (def->b[slot] < 0) break; radius = def->r[slot]; if (radius >= 1e37f) dist2[slot] = 1e37f; else dist2[slot] = radius * radius;
            if (def->m[slot] >= 0) { if (def->m[slot] >= track->n28) fatalError(D_8003DE64, 0, 0, 0); st2(obj, slot, VC(track, 16), def->m[slot])); } else st2(obj, slot, 0);
            slot++;
        }
        nodeId = VC(track, 17), def->b[0]); pathTable = VC(track, 14), def->c[0]);
        if (def->a[0] < 0) {
            initPathEntry(obj, nodeId, pathTable, dist2[0]);
            for (slot = 1; slot < 3; slot++) { if (def->b[slot] < 0) break; nodeId = VC(track, 17), def->b[slot]); pathTable = VC(track, 14), def->c[slot]); insertRankedEntry(obj, nodeId, pathTable, dist2[slot]); }
        } else {
            targetId = VC(track, 15), def->a[0]); setViewParams(obj, targetId, nodeId, pathTable, dist2[0]);
            for (slot = 1; slot < 3; slot++) { if (def->a[slot] < 0) break; targetId = VC(track, 15), def->a[slot]); nodeId = VC(track, 17), def->b[slot]); pathTable = VC(track, 14), def->c[slot]); insertNearestEntry(obj, targetId, nodeId, pathTable, dist2[slot]); }
        }
        VC(obj, 3), &def->x50); VC(obj, 16), &def->x5c, &def->x68);
        sr(obj, -1.0f, def->x74);
        if (def->flags & 8) { setVoiceVolumeLeft(obj, def->x80); setVoiceVolumeRight(obj, def->x84); }
        if (def->pathName[0]) def->pathIndex = fx((T *)pathTable, def->pathName);
        if (def->pathIndex >= 0) { snapToPathStart(obj, def->pathIndex); obj->fl |= 0x10000; } else obj->fl &= ~0x10000;
        if (def->flags & 2) obj->fl |= 2; if (def->flags & 4) obj->fl |= 4;
        applyTargetBindings(track, obj, def);
        if (def->name[0]) { s32 *nameTable = track->t50; if (!*nameTable) allocNameTableEntries(nameTable, track->n50); addName(nameTable, def->name, &track->e50[idx]); }
        obj++; def++; idx++;
    } }
    if (track->n58) { E3 *obj; idx = 0; obj = track->e58; def = track->d58; W(idx < track->n58) {
        if ((u32)def->a[0] >= (u32)track->n20) fatalError(D_8003DE64, 0, 0, 0);
        if ((u32)def->b[0] >= (u32)track->n38) fatalError(D_8003DE64, 0, 0, 0);
        slot = 0; W(slot < 3) { f32 radius; if (def->a[slot] < 0) break; radius = def->r[slot]; if (radius >= 1e37f) dist2[slot] = 1e37f; else dist2[slot] = radius * radius;
            if (def->m[slot] >= 0) { if (def->m[slot] >= track->n28) fatalError(D_8003DE64, 0, 0, 0); st3(obj, slot, VC(track, 16), def->m[slot])); } else st3(obj, slot, 0);
            slot++;
        }
        { targetId = VC(track, 15), def->a[0]); nodeId = VC(track, 18), def->b[0]); VCO(obj, 25, void, (void *, s32, s32, f32)), targetId, nodeId, dist2[0]); }
        for (slot = 1; slot < 3; slot++) { if (def->a[slot] < 0) break; targetId = VC(track, 15), def->a[slot]); nodeId = VC(track, 18), def->b[slot]); insertSortedEntry(obj, targetId, nodeId, dist2[slot]); }
        VC(obj, 3), &def->x50); VC(obj, 16), &def->x5c, &def->x68);
        if (def->flags & 8) { setVoiceVolumeLeft(obj, def->x80); setVoiceVolumeRight(obj, def->x84); }
        if (def->flags & 2) obj->fl |= 2;
        applyTargetBindings(track, obj, def);
        if (def->name[0]) { s32 *nameTable = track->t58; if (!*nameTable) allocNameTableEntries(nameTable, track->n58); addName(nameTable, def->name, &track->e58[idx]); }
        obj++; def++; idx++;
    } }
    if (track->n40) for (idx = 0; idx < track->n40; idx++) { char name[16]; *(C8 *)name = track->d40[idx]; name[8] = 0; VC(&track->e40[idx], 2), track->x0, name, track->x4); }
    if (track->n60) { idx = 0; W(idx < track->n60) {
        if ((u32)track->d60[idx].b[0] >= track->n40) fatalError(D_8003DE64, 0, 0, 0);
        if (track->d60[idx].m[0] >= 0) { if (track->d60[idx].m[0] >= track->n28) fatalError(D_8003DE64, 0, 0, 0); track->e60[idx].m = VC(track, 16), track->d60[idx].m[0]); } else track->e60[idx].m = 0;
        setObjWord58(&track->e60[idx], gE(track, track->d60[idx].b[0]));
        VC(&track->e60[idx], 3), &track->d60[idx].x50); VC(&track->e60[idx], 16), &track->d60[idx].x5c, &track->d60[idx].x68);
        if (track->d60[idx].name[0]) { s32 *nameTable = track->t60; if (!*nameTable) allocNameTableEntries(nameTable, track->n60); addName(nameTable, track->d60[idx].name, &track->e60[idx]); }
        idx++;
    } }
    if (track->n78) for (idx = 0; idx < track->n78; idx++) initObjectFromEntry(track, idx, VC(track, 21), idx));
    if (track->n80) for (idx = 0; idx < track->n80; idx++) { C4 color; void *ptr = &track->e80[idx]; color = track->d80[idx].c; setRecordColor(ptr, color); }
    if (track->n88) for (idx = 0; idx < track->n88; idx++) { { C4 color; void *ptr = &track->e88[idx]; color = track->d88[idx].c; setRecordColor(ptr, color); } normalizeVecAt4(&track->e88[idx], &track->d88[idx].v); }
}
