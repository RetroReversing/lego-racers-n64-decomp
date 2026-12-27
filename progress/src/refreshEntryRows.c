typedef struct { s16 d, i; s32 (*f)(); } VTableEntry;
typedef struct { char b[0x42c]; } CellData;
typedef struct { char b[0x22d]; } RowData;
typedef struct { char p[0x9c]; VTableEntry *vt; } NameSource;
typedef struct { s32 a; NameSource *source; char p[0x1a]; u16 flags; char q[0x3a0 - 0x24]; u32 rowCount; RowData rows[1]; char r[0xe85 - 0x3a4 - 0x22d]; CellData cell; } SceneRows;
typedef struct { char p[0x24]; CellData cell; } EntryState;
typedef struct { s32 index, count; } Cursor;
typedef struct { s32 a; SceneRows *rows; char p[0x2a0]; EntryState state; char q[0x2628 - 0x2a8 - 0x450]; Cursor cursor; char r[0x4618 - 0x2630]; s32 modeFlags; } EntryOwner;
extern s32 initSceneState(EntryState *, s32, s32);
extern void loadRigRecord(Cursor *, EntryState *, s32);
extern char *acquireEntry(EntryState *);
extern void *memcpy(void *, void *, u32);
/* Refreshes the entry table from the scene rows: sets the mode flags for the current mode, copies the pending cell when flagged, and copies each row into the entry state. */
void refreshEntryRows(EntryOwner *owner) {
    NameSource *source = owner->rows->source;
    s32 mode = initSceneState(&owner->state, source->vt[14].f((char *)source + source->vt[14].d), 0);
    u32 i;
    EntryState *q;
    if (mode == 0x15 || mode == 1) owner->modeFlags |= 0x6000;
    if (owner->rows->flags & 4) {
        Cursor *z;
        owner->state.cell = owner->rows->cell;
        owner->rows->flags &= ~4;
        z = &owner->cursor;
        loadRigRecord(z, &owner->state, z->count);
    }
    q = &owner->state;
    i = 0;
    while (1) {
        if (i >= owner->rows->rowCount) break;
        memcpy(acquireEntry(q) + 0x14, (char *)(i * sizeof(RowData) + (u32)owner->rows) + 0x3a4, 0x22d);
        i++;
    }
}
