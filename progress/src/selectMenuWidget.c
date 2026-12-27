#define F(t, p, o) (*(t *)((s8 *)(p) + (o)))
#define I(p, o) F(s32, p, o)
#define MENU(s) F(char *, s, 0x354)
#define NAME_FIELD(s) ((char *)(s) + 0x36fc)
typedef struct { char x[0x5c]; } Widget;
typedef struct { char p[0x2e84]; Widget w[12]; } Screen;
typedef struct { char x[0x18]; } Slot;

void resetAndPlaceAllPieces(void *), copyFixedString(void *, void *, s32), tryPlacePieceRandomized(void *, s32, s32, s32, s32, s32, s32), updateGroundContact(void *, s32), updateObjectDrawList(void *, s32, s32), markLinkedDirtyFlagged(s32), loadSelectedTrackRecords(void *), refreshEntryItems(void *);
s32 setLinkLabel(void *, void *), findEntryByName(void *, void *);

/* Makes slot i the current selection: its current pointer becomes the slot base plus i records. */
static __inline__ void setSelectedSlot(void *p, u32 i) { F(Slot *, p, 0x10) = F(Slot *, p, 0xc) + i; }

/* Handles selection of the widget at offset 0x2418: resets its panel, selects the matching slot, and reloads the entry named in the menu. */
void selectMenuWidget(Screen *s, char *widget) {
    char key[9];
    u32 i;
    void *selectedWidget;
    if (widget == (char *)s + 0x2418) {
        char *o = MENU(s);
        void *panel = o + 0x2d9c;
        o += 0x2cf8;
        resetAndPlaceAllPieces(panel);
        I(o, 0xd4) = 0;
        selectedWidget = F(void *, s, 0x23fc);
        i = 0;
        while (1) {
            if (i >= 12) break;
            if (selectedWidget == &s->w[i]) {
                setSelectedSlot(MENU(s) + 0x2cac, i);
                break;
            }
            i++;
        }
        copyFixedString(NAME_FIELD(s), F(void *, MENU(s), 0x2cbc), 8);
        copyFixedString(key, NAME_FIELD(s), 8);
        key[8] = 0;
        setLinkLabel(MENU(s) + 0x2a5c, NAME_FIELD(s));
        tryPlacePieceRandomized(MENU(s) + 0x2cf8, findEntryByName(MENU(s) + 0x2cc0, key), 0, 0, 0, 3, 0);
        updateGroundContact(MENU(s) + 0x2cf8, 0);
        updateObjectDrawList(MENU(s) + 0x2cf8, 1, 0x7f);
        func_800EF15C(I(s, 0x36f8));
        loadSelectedTrackRecords(s);
        refreshEntryItems(s);
    }
}
