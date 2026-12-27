#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 offset; s16 index; s32 (*fn)(); } VtblEntry;
/* Calls slot 10 of the vtable at obj+0x98, passing obj plus that slot's offset and one value. */
#define CALL_SLOT10(obj, arg) F(VtblEntry *,obj,0x98)[10].fn((char *)(obj) + F(VtblEntry *,obj,0x98)[10].offset, arg)
typedef struct { s32 data; u16 count, begin, end; } NameSpan;
typedef struct { u8 pad[0x12C]; u8 flags; u8 pad1[0x1C3]; } EntryLabel; /* flags bit 4: label hidden */
typedef struct {
    u8 pad[0x368];
    u8 *owners[5];        /* 0x368 */
    s32 rowIds[9];        /* 0x37C */
    s32 selIndex;         /* 0x3A0 */
    s32 selExtra;         /* 0x3A4 */
    u8 pad3A8[0x144C - 0x3A8];
    EntryLabel labels[9]; /* 0x144C */
    u8 pad2E9C[0x32F4 - 0x144C - 9 * 0x2F0];
    NameSpan names[9];    /* 0x32F4 */
} EntryPanel;

s32 setNameSpan(NameSpan *, s32, s32); void stubDoNothing(void *); s32 getGridEntry(void *, s32, s32, s32); void layoutWrappedLabel(EntryLabel *, NameSpan *);
static __inline__ s32 isLabelHidden(EntryLabel *label) { return label->flags & 4; }

/* Refreshes the nine name labels of an entry panel: each gets its default name, and each visible row with a grid entry shows the name its owner returns for that entry. */
void refreshEntryLabels(EntryPanel *panel) {
    u32 slot = 0;
    u8 *grid = PP(panel, 0x354) + 0x2624;
    while (1) {
        if (!(slot < 9)) break;
        setNameSpan(&panel->names[slot], (s32)panel + 0x76C, 0);
        if (!isLabelHidden(&panel->labels[slot])) {
            s32 entry = getGridEntry(grid, panel->selExtra, panel->rowIds[panel->selIndex], slot);
            if (entry) {
                u8 *owner;
                if ((entry & 0xF0000000) == 0x10000000) owner = PP(PP(panel, 0xCC), 0x38);
                else owner = panel->owners[panel->selIndex];
                entry = CALL_SLOT10(owner, entry);
                setNameSpan(&panel->names[slot], entry, 0);
                stubDoNothing(&panel->names[slot]);
            }
        }
        layoutWrappedLabel(&panel->labels[slot], &panel->names[slot]);
        slot++;
    }
}
