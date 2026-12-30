typedef struct TweenCamera { u8 _p0[644]; struct TweenCamera *next; } TweenCamera;
typedef struct NameTable { s32 n; } NameTable;
typedef struct CameraSource { u8 _p0[176]; NameTable names; } CameraSource;
struct TweenCameraSet;
/* Shared settings for initTweenCamera; the fields not named yet are tuning values. */
typedef struct TweenSetup {
    s32 a; s32 b; s32 nameEntry; s32 d; s32 entryA; s32 entryB; u8 *track; struct TweenCameraSet *owner;
    s32 i; s32 j; s32 k; s32 l; s32 m; f32 n; f32 o; f32 p; f32 q; s32 r;
} TweenSetup;
typedef struct TweenCameraSet {
    s32 unk0;
    s32 listKey;
    u8 _p0[84];
    CameraSource *source;
    u8 _p1[12];
    s32 unk6C;
    u8 _p2[4];
    u8 *unk74;
    u8 _p3[6340];
    s32 unk193C;
    s32 unk1940;
    TweenCamera *headA;
    TweenCamera *headB;
    u8 countA;
    u8 countB;
    TweenCamera *poolA;
    TweenCamera *poolB;
} TweenCameraSet;

s32 findNameTableEntry(NameTable*, char*), findListEntryByName(s32, char*);
void initTweenCamera(TweenCamera*, TweenSetup*);
extern char D_800CED94[], D_800CED9C[], D_800CEDA4[], D_800CEDAC[];
static __inline__ s32 findTableEntryIfAny(char *s, NameTable *m) { if (m->n == 0) return 0; return findNameTableEntry(m, s); }

/* Initialises both tween camera pools: each pool is chained in order, its cameras are set up from
   one TweenSetup, and its head is reset to the first camera. */
void initTweenCameraPools(TweenCameraSet *cams) {
    TweenSetup setup;
    u8 index;

    setup.a = cams->unk0;
    setup.b = cams->unk6C;
    setup.nameEntry = findTableEntryIfAny(D_800CED94, &cams->source->names);
    setup.d = 0;
    setup.i = 0;
    setup.entryA = findListEntryByName(cams->listKey, D_800CED9C);
    setup.entryB = findListEntryByName(cams->listKey, D_800CEDA4);
    setup.track = cams->unk74 + 0xF0;
    setup.owner = cams;
    setup.k = 0;
    setup.l = 1000;
    setup.m = 5000;
    setup.n = 1.0f;
    setup.o = 15.0f;
    setup.p = 15.0f;
    setup.q = 5.0f;
    setup.r = 2;

    index = 0;
    while (1) {
        if (!(index < cams->countA - 1)) break;
        cams->poolA[index].next = &cams->poolA[index] + 1;
        setup.j = 0;
        initTweenCamera(&cams->poolA[index], &setup);
        index++;
    }
    cams->poolA[cams->countA - 1].next = 0;
    setup.j = 0;
    initTweenCamera(&cams->poolA[cams->countA - 1], &setup);
    cams->unk193C = 0;
    cams->headA = cams->poolA;

    setup.r = 2;
    setup.k = 0;
    setup.q = 10.0f;
    setup.nameEntry = findTableEntryIfAny(D_800CEDAC, &cams->source->names);
    setup.entryA = 0;
    setup.o = 5.0f;
    setup.p = 5.0f;

    index = 0;
    while (1) {
        if (!(index < cams->countB - 1)) break;
        cams->poolB[index].next = &cams->poolB[index] + 1;
        setup.j = 0;
        initTweenCamera(&cams->poolB[index], &setup);
        index++;
    }
    cams->poolB[cams->countB - 1].next = 0;
    setup.j = 0;
    initTweenCamera(&cams->poolB[cams->countB - 1], &setup);
    cams->unk1940 = 0;
    cams->headB = cams->poolB;
}
