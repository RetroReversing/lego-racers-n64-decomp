typedef struct { s16 d, i; s32 (*f)(); } VtblEntry;
typedef struct { VtblEntry *vt; } GameObj;
typedef struct { u8 p[0x9C]; VtblEntry *vt; } RecordView;
typedef struct { u8 p[0x12C]; VtblEntry *vt; } PageObj;
typedef struct { s32 unk00; RecordView *view; u8 pad08[0x14]; s32 unk1C; } CodeRecord;
typedef struct {
    s32 unk00;
    PageObj *page;
    void *nameTable;
    void *descBuf;
    s32 unk10;
    void *viewBuf;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    u16 unk28;
    s32 unk2C;
} EntryParams;
typedef struct { u8 pad[0x50]; GameObj *menuObj; } MenuHost;
typedef struct {
    s32 unk00;
    CodeRecord *record;
    u8 pad08[0x214];
    u8 viewBuf[0x264A - 0x21C];
    u8 menuOption;
    u8 pad264B[0x4634 - 0x264B];
    u8 objectTypeName[4];
    u8 unk4638[0x46DC - 0x4638];
    u8 menuHost[12];
    u8 unk46E8[0x54];
    s32 unk473C;
    PageObj *page;
    s32 unk4744, unk4748;
    u8 nameTable[0x14];
    u8 descBuf[0x4C];
    u8 nameBuf[12];
    u8 unk47B8[12];
    u8 unk47C4[0x50];
    EntryParams entryParams;
    GameObj *menuObj;
} ViewOwner;

#define VC(o, k) (o)->vt[k].f((u8 *)(o) + (o)->vt[k].d
void copyNameToTable(void *, void *, u16);
GameObj *createObjectByType(void *, u16);
void setMenuOption(ViewOwner *, s32, s32);

/* Loads entry k of the code-record view: tears down the old menu object,
   rebuilds its entry parameters from the view, and creates the new menu object. */
void loadCodeRecordEntry(ViewOwner *view, u16 k) {
    MenuHost *menuHost;
    if (view->menuObj) {
        VC(view->page, 61));
        VC(view->menuObj, 30));
        if (view->menuObj) VC(view->menuObj, 27), 3);
    }
    setMenuOption(view, view->menuOption, 0);
    copyNameToTable(view->nameTable, view->nameBuf, k);
    view->entryParams.unk00 = view->unk473C;
    view->entryParams.page = view->page;
    view->entryParams.unk10 = VC(view->record->view, 14));
    view->entryParams.viewBuf = view->viewBuf;
    view->entryParams.unk1C = view->unk47B8;
    view->entryParams.unk18 = view->unk47C4;
    view->entryParams.unk28 = k;
    view->entryParams.unk2C = view->record->unk1C;
    view->entryParams.unk20 = view->unk4638;
    view->entryParams.unk24 = view->unk46E8;
    view->entryParams.nameTable = view->nameTable;
    view->entryParams.descBuf = view->descBuf;
    menuHost = (MenuHost *)view->menuHost;
    view->menuObj = createObjectByType(view->objectTypeName, k);
    menuHost->menuObj = view->menuObj;
    VC(view->menuObj, 36), &view->record, &view->entryParams);
}
