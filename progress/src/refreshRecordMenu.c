typedef struct MenuSlot { s16 delta; s16 index; s32 (*fn)(void *, ...); } MenuSlot;
typedef struct MenuSlotTable { MenuSlot slots[20]; } MenuSlotTable;
typedef struct Str { s32 v[4]; } Str;
typedef struct MenuItem { char p[0x54]; MenuSlotTable *vt; char q[0x20]; } MenuItem;
typedef struct NameRef { char p[0x30]; void *tab; u16 idx; } NameRef;
typedef struct Record { char p[0x48]; NameRef *names[4]; char q[12]; } Record;
typedef struct RecordList { char p[0xc]; Record *r; u32 n; } RecordList;
typedef struct GameState { char p[0x2624]; char st[0x1788]; RecordList l; } GameState;
typedef struct WindowState { char p[0x18]; s32 fl; } WindowState;
typedef struct RecordMenu {
    char p0[0x354];
    GameState *game;
    char p1[0x868];
    u32 selectedIndex;
    char p2[0x24];
    s32 refreshFlag;
    char p3[0xc74];
    WindowState window;
    char p4[0x88];
    Record *rec;
    char p5[0xd4];
    char buttons[0x5e4];
    char list[0xa88];
    MenuItem items[4];
} RecordMenu;

void initItemB(Str *); void releaseStringBuffer(Str *, s32); s32 getSubStatusFlags(void *); s32 findRecordIndex(RecordList *, Record *);
void copyNameToTable(void *, Str *, u32); void drainListNodes(void *); void registerMenuItem(void *, MenuItem *); void selectListEntry(void *, s32);
void enableItem(void *, s32); void disableItem(void *, s32); void selectCurrentRecord(RecordMenu *);

static __inline__ void showWindow(WindowState *w) { w->fl &= ~0x40000000; }
static __inline__ void hideWindow(WindowState *w) { w->fl |= 0x40000000; }
static __inline__ void copyRecordName(NameRef *n, Str *q) { copyNameToTable(n->tab, q, n->idx); }

/* Refreshes the record menu when its refresh flag is the one passed in: selects the current record, rebuilds its name
 * items and shows the action button when the record's status bit is set. Hides the window and disables the button otherwise. */
void refreshRecordMenu(RecordMenu *menu, s32 *k) {
    Str s;
    u32 i;
    s32 ok;
    initItemB(&s);
    ok = 0;
    if (k == &menu->refreshFlag) {
        {
            RecordList *l = &menu->game->l;
            if (menu->selectedIndex >= l->n) menu->rec = 0;
            else menu->rec = &l->r[menu->selectedIndex];
        }
        if (menu->rec) {
            s32 b = 1 << findRecordIndex(&menu->game->l, menu->rec);
            if ((getSubStatusFlags(menu->game->st) & b) & 0xff) ok = 1;
        }
        drainListNodes(menu->list);
        {
            i = 0;
            while (1) {
                if (!(i < 4)) break;
                if (menu->rec->names[i]) {
                    copyRecordName(menu->rec->names[i], &s);
                    menu->items[i].vt->slots[18].fn((char *)&menu->items[i] + menu->items[i].vt->slots[18].delta, &s, 1);
                    registerMenuItem(menu->list, &menu->items[i]);
                }
                i++;
            }
        }
        selectListEntry(menu->list, 0);
        if (ok) {
            enableItem(menu->buttons, 5);
            showWindow(&menu->window);
        } else {
            disableItem(menu->buttons, 5);
            hideWindow(&menu->window);
        }
    }
    do { selectCurrentRecord(menu); } while (0);
    releaseStringBuffer(&s, 2);
}
