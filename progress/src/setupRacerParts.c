#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void spawnTemplateItem(void*,void*,s32,s32),setupRacerDisplay(void*),spawnTemplateItemKind(void*,void*,s32,s32,s32),fitWindowToParent(void*,s32),spawnPlainTemplateItem(void*,void*,s32,s32),runClonedTemplate(void*,void*,void*,s32,s32),applyMergedEntries(void*,void*,s32,s32,s32),refreshRecordPanel(void*);
static __inline__ void hideObjectPart(void *o) { I(o,0x18) &= 0xbfffffff; }
/* Sets up the racer's sub-objects (body, wheels, effects) from its embedded part tables; the 0x1d model gets three extra parts and one hidden part. */
void setupRacerParts(char *racer) {
    s32 i, partMode;
    spawnTemplateItem(racer, racer+0x1908, 0x52, 0x52);
    setupRacerDisplay(racer);
    if (F(u16,racer,0x362) == 6) partMode = (I(F(void*,racer,0x354),0x4614) & 2) ? 0x19 : 0xe;
    else partMode = 0xf;
    spawnTemplateItemKind(racer, racer+0x1964, 0x43, 0x43, partMode);
    fitWindowToParent(racer+0x1964, 0x1e);
    spawnPlainTemplateItem(racer, racer+0x1fc0, 0x46, 0x44);
    runClonedTemplate(racer, racer+0x2054, racer+0x1fc0, 0x71, 0x55);
    applyMergedEntries(racer, racer+0x19dc, 0x49, 0x4f, 0x72);
    applyMergedEntries(racer, racer+0x1ccc, 0x48, 0x4c, 2);
    for (i = 0; i < 4; i++) spawnTemplateItemKind(racer, racer + 0x2a48 + i * 0x78, 0x9e, 0x40, 0x70);
    if (F(u16,racer,0x362) == 0x1d) {
        spawnTemplateItemKind(racer, racer+0x2c28, 0x72, 0x40, 0x70);
        spawnTemplateItemKind(racer, racer+0x2ca0, 0x74, 0x40, 0x70);
        spawnTemplateItemKind(racer, racer+0x2d18, 0x73, 0x40, 0x70);
        I(racer,0x2e10) = 1;
        refreshRecordPanel(racer);
        spawnTemplateItemKind(racer, racer+0x2d90, 0x75, 0x40, 0x49);
        hideObjectPart(racer+0x2d90);
    }
}
