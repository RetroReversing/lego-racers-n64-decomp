#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
/* Calls slot k of the vtable at o+off with o plus that slot's offset as the first argument. */
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { s16 d, i; void (*f)(void *, void *, f32); } VF;
typedef struct { u8 p[0x24]; VF *vt; u8 p1[0x44]; s32 d; u8 p2[0x20]; } PanelEntry; /* 0x90 bytes */
typedef struct {
    u8 pad00[0xB4];
    u8 *factory;               /* 0xB4: vtable slot 6 creates each slot's child */
    u8 pad0B8[0x354 - 0xB8];
    u8 *parent;                /* 0x354 */
    u8 pad358[0x368 - 0x358];
    u8 table[0x30];            /* 0x368: data table read by readTableFile */
    u8 pad398[0x44C - 0x398];
    PanelEntry entries[2];     /* 0x44C */
    void *slots[4];            /* 0x56C: one child object per slot */
    u8 pad57C[0x5A4 - 0x57C];
    s32 slotCount;             /* 0x5A4 */
} PanelState;

extern char D_800CE5B4[], D_800CE5B8[];
void fatalError(void *, s32, s32, s32), initSlotObjects(void *), setupEntryObject(void *, void *), readTableFile(void *, void *, s32);
s32 getSlotDataIfActive(void *);

/* Sets up an entry panel: initialises its slot objects, creates each slot's child object if it is missing, resets each entry's hook, then reads the panel's data table. */
void initEntryPanel(PanelState *panel) {
    s32 i;
    initSlotObjects(panel);
    panel->slots[0] = F(void *, panel->parent, 0x2D7C);
    i = 0;
    while (1) {
        if (!(i < panel->slotCount)) break;
        if (!panel->slots[i]) {
            if (!(panel->slots[i] = (void *)VCO(panel->factory,0,6)))) fatalError(D_800CE5B4,0,0,0);
            setupEntryObject(panel->parent + 0x2CF8, panel->slots[i]);
        }
        {
            PanelEntry *entry = (PanelEntry *)((u8 *)panel + i * 0x90 + 0x44C);
            entry->vt[21].f((char *)&panel->entries[i] + entry->vt[21].d, panel->slots[i], 1e37f);
            entry->d = getSlotDataIfActive(panel->parent + 0x3C84);
        }
        i++;
    }
    readTableFile(panel->table, D_800CE5B8, I(PP(panel->parent, 0), 0x1C));
}
