typedef struct { s16 d, i; s32 (*f)(); } VEntry;
typedef struct { char p[0x6c]; s32 count; s32 a[2]; s32 x78; } RecordInfo;
typedef struct { s32 a; RecordInfo *info; s32 b[6]; u16 flags1, flags2; } CodeRecord;
typedef struct { char p[0x12c]; VEntry *vt; } TextView;
typedef struct {
    s32 a;
    CodeRecord *record;
    char body[0x4610];
    s32 viewFlags;
    char q[0x1c];
    char x4638[0xa4];
    char x46dc[0x60];
    s32 recordCount;
    TextView *textView;
    char r[0xd0];
    char x4814[1];
} CodeScreen;
extern char D_800CBD70[], displayNameBuffer[], D_80126C0C[];
extern void copyFixedString(char *, char *, s32);
#define F(n) extern s32 func_##n##_code_800D4070();
F(800F002C) F(800F0168) F(800F047C) F(800F0334) F(800F1C78) F(800EFBC0) F(800EFD2C) F(800EFE4C) F(800EFB20) F(800F1E08) F(800F2018) F(801005DC) F(80100698) F(800F05C0) F(800F0704) F(80114F18)
/* Copies a name into the shared display buffer, or clears it when s is null. */
static __inline__ void setDisplayName(char *s) { if (s) { copyFixedString(displayNameBuffer, s, 0x100); displayNameBuffer[0xFF] = 0; } else displayNameBuffer[0] = 0; }

/* Loads a code record into the code-entry screen and refreshes its panels; returns 1 if any panel changed. */
s32 loadCodeRecordView(CodeScreen *screen, CodeRecord *record) {
    s32 changed;
    screen->record = record;
    screen->recordCount = screen->record->info->count;
    screen->textView = (TextView *)screen->record->info->x78;
    changed = 0;
    setDisplayName(D_800CBD70);
    prepareCodeRecordView(screen);
    refreshEntryRows(screen);
    setMenuOption(screen, *((u8 *)screen + 0x264A), 1);
    loadCodeScreenTables(screen);
    applyViewSettings(screen);
    setupViewFromOwner(screen);
    startSceneGroup(screen);
    initCodeRecordParts(screen);
    loadNamedEntryPanel(screen);
    if (refreshRecordNames(screen)) changed = 1;
    if (handlePanelSlotRequest(screen)) changed = 1;
    screen->textView->vt[14].f((char *)screen->textView + screen->textView->vt[14].d, 7, D_80126C0C);
    allocU16Buffer(screen->body, 10);
    pushIndex(screen->body, screen->record->flags1);
    if (changed) screen->viewFlags |= 0x800;
    if (!(screen->record->flags2 & 0x300)) screen->viewFlags |= 0x600;
    loadCodeRecordEntry(screen, (u16)pollPendingKeyCode(screen));
    setupEntryTableView(screen->x4638, screen->x4814, 2, screen->x46dc);
    screen->record->flags2 &= 0xFCFF;
    return 1;
}
