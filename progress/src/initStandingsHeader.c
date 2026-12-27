extern f32 D_800CCD40, D_800CCD44, D_800CCD48, D_800CCD4C, D_800CCD50;
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char p[0x24]; VE *vt; } O;
typedef struct { s32 width, height; char *buf; s32 tableOffset; f32 scaleX, scaleY; s32 flags; } P;
typedef struct { f32 x; s32 y, z; } V3;
typedef struct { char p[0xB4]; s32 xb4, xb8; char p1[0x354-0xBC]; char *x354; char p2[0x1920-0x358]; char x1920[0x2524-0x1920]; char x2524[0x2540-0x2524]; O x2540; } S;
void spawnEntryItem(S *, void *, s32, s32); void *memset(void *, int, unsigned); void initPartFromRecord(void *, P *); void attachPart(void *, void *);

/* Spawns the header entry in the standings screen, sets up its part and places it with the layout call. */
void initStandingsHeader(S *screen) {
    P desc;
    struct { f32 x; s32 y, z; } posVec;
    struct { s32 x; f32 y, z; } dimVec;

    spawnEntryItem(screen, screen->x1920, 0, 0xDC);
    memset(&desc, 0, 0x1C);
    desc.width = screen->xb4;
    desc.height = screen->xb8;
    desc.buf = screen->x1920;
    desc.tableOffset = (s32)(screen->x354 + 0x459C);
    desc.scaleX = D_800CCD40;
    desc.scaleY = D_800CCD44;
    desc.flags = 0;
    initPartFromRecord(screen->x2524, &desc);
    attachPart(screen->x1920, screen->x2524);
    posVec.y = 0; posVec.z = 0; dimVec.x = 0;
    posVec.x = D_800CCD48;
    dimVec.y = D_800CCD4C;
    dimVec.z = D_800CCD50;
    { O *layout = &screen->x2540; layout->vt[16].f((char *)layout + layout->vt[16].d, &posVec, &dimVec); }
}
