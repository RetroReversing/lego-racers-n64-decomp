#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
void spawnTemplateItem(void*,void*,s32,s32),spawnTemplateItemKind(void*,void*,s32,s32,s32),applyMergedEntries(void*,void*,s32,s32,s32),refreshMenuPanel(void*,s32);
void updateMenuPanel(char *panel) {
    /* Respawns the panel's base item, then rebuilds its two sub-items and merged entry for the current menu state (0x36 or 0x37) and sets the ready flag at 0x574. */
    spawnTemplateItem(panel,panel+0x368,0x52,0x52);
    if (F(u16,panel,0x362) == 0x36) {
        if (F(u32,panel,0x56c) < F(u32,panel,0x570)) {
            spawnTemplateItem(panel,panel+0x3c4,0x5b,0x5b);
            spawnTemplateItem(panel,panel+0x420,0x5c,0x5c);
            spawnTemplateItemKind(panel,panel+0x4f4,0x35,0x40,0x98);
            applyMergedEntries(panel,panel+0x578,0x92,0x4f,0x72);
            refreshMenuPanel(panel+0x578,0);
            I(panel,0x574) = 1;
        } else I(panel,0x574) = 0;
    } else if (F(u16,panel,0x362) == 0x37) {
        if (I(panel,0x56c)) {
            spawnTemplateItem(panel,panel+0x3c4,0x5b,0x5b);
            spawnTemplateItem(panel,panel+0x420,0x5c,0x5c);
            spawnTemplateItemKind(panel,panel+0x4f4,0x35,0x40,0x9b);
            applyMergedEntries(panel,panel+0x578,0x92,0x4f,0x72);
            refreshMenuPanel(panel+0x578,0);
            I(panel,0x574) = 1;
        } else I(panel,0x574) = 0;
    }
}
