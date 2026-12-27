#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
/* Open vtable call: slot k of the table at o+off, with this = o + d. The caller passes any further arguments and the closing paren. */
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
#define PANEL F(char*,menu,0x354)
#define SELECTED I(menu,0x370)
#define STATE I(menu,0x368)
#define MODE I(menu,0x36c)
#define DIRTY I(menu,0x374)
#define ITEM_STATE I(menu,0x2364)
#define ITEM_ID F(u16,menu,0x2366)
#define VIEW F(void*,menu,0x284)
#define ITEM_A (menu + 0x1d84)
#define ITEM_B (menu + 0x2074)
#define ENTRY_LIST (PANEL + 0x2a4)

static __inline__ char *getListEntry(char *list, s32 index) { return (char*)VCO(list,0,3), index); }

s32 func_800F49B8(void*,s32,s32,s32), func_800F4AD0(void*,s32); void func_8010A330(void*,void*), func_80100A5C(void*,void*,s32,s32,s32), func_8011AD20(void*,void*,void*,u16), func_8011AD7C(void*,void*,u16), func_801234FC(void*,s32), func_80115124(void*);

/* Widget event handler for the menu: steps the menu state machine, picks an entry from the list, and redraws the item panels. */
void menuWidgetEvent(char *menu, char *widget) {
    if (widget == menu + 0x1a8c) {
        switch (STATE) {
        case 1: case 19: case 20: case 24:
            func_8010A330(menu, ENTRY_LIST);
            break;
        case 13: case 14: case 22: case 23:
            STATE = 8;
            break;
        }
    } else if (widget == menu + 0x14ac && STATE == 0x19) {
        s32 r;
        {
            char *list = getListEntry(PANEL + 0xbf4, SELECTED);
            r = VCO(list,4,3));
        }
        STATE = r;
        if (!r) STATE = func_800F49B8(ENTRY_LIST, SELECTED, 1, I(menu,0x37c));
    } else if (widget == menu + 0x179c && STATE == 0x19) {
        STATE = 8;
    } else if (widget == menu + 0x14ac || widget == menu + 0x11bc) {
        if (STATE == 0x15 && widget == menu + 0x14ac) {
            func_8010A330(menu, ENTRY_LIST);
        } else {
            if (!(F(u16,F(char*,PANEL,0),0x22) & 0x400) && (STATE == 0x12 || STATE == 8 || STATE == 0x15)) {
                func_80100A5C(menu, ITEM_A, 0xa1, 0x4f, 0x20);
                func_80100A5C(menu, ITEM_B, 0xa1, 0x4e, 0x1f);
                ITEM_STATE = 0xcc;
                func_8011AD20(menu, ITEM_A, ITEM_B, ITEM_ID);
                func_801234FC(ITEM_A, 0);
            } else {
                I(PANEL,0x4620) = 4;
                VCO(menu,0,34));
            }
            return;
        }
    } else if (widget == menu + 0x179c) {
        if (STATE == 0x15) {
            func_80100A5C(menu, ITEM_A, 0xa1, 0x4f, 0x20);
            func_80100A5C(menu, ITEM_B, 0xa1, 0x4e, 0x1f);
            ITEM_STATE = 0xce;
            func_8011AD20(menu, ITEM_A, ITEM_B, ITEM_ID);
            func_801234FC(ITEM_A, 0);
        } else {
            func_8010A330(menu, ENTRY_LIST);
        }
    } else if (widget == menu + 0x5fc) {
        SELECTED = 0;
        I(PANEL,0x4620) = 0;
        {
            char *list = getListEntry(PANEL + 0xbf4, SELECTED);
            VCO(list,4,2));
        }
        if (MODE == 0x32) STATE = func_800F4AD0(ENTRY_LIST, SELECTED);
        else STATE = func_800F49B8(ENTRY_LIST, 0, 1, I(menu,0x37c));
    } else if (widget == menu + 0x8ec) {
        SELECTED = 1;
        I(PANEL,0x4620) = 1;
        {
            char *list = getListEntry(PANEL + 0xbf4, SELECTED);
            VCO(list,4,2));
        }
        if (MODE == 0x32) STATE = func_800F4AD0(ENTRY_LIST, SELECTED);
        else STATE = func_800F49B8(ENTRY_LIST, 1, 1, I(menu,0x37c));
    } else if (widget == menu + 0xbdc) {
        SELECTED = 2;
        I(PANEL,0x4620) = 2;
        {
            char *list = getListEntry(PANEL + 0xbf4, SELECTED);
            VCO(list,4,2));
        }
        if (MODE == 0x32) STATE = func_800F4AD0(ENTRY_LIST, SELECTED);
        else STATE = func_800F49B8(ENTRY_LIST, 2, 1, I(menu,0x37c));
    } else if (widget == menu + 0xecc) {
        SELECTED = 3;
        I(PANEL,0x4620) = 3;
        {
            char *list = getListEntry(PANEL + 0xbf4, SELECTED);
            VCO(list,4,2));
        }
        if (MODE == 0x32) STATE = func_800F4AD0(ENTRY_LIST, SELECTED);
        else STATE = func_800F49B8(ENTRY_LIST, 3, 1, I(menu,0x37c));
    } else if (widget == ITEM_A) {
        func_80115124(VIEW);
        if (ITEM_STATE == 0xd3 || ITEM_STATE == 0xd4) {
            func_8010A330(menu, ENTRY_LIST);
        } else if (ITEM_STATE == 0xce) {
            s32 r;
            {
                char *list = getListEntry(PANEL + 0xbf4, SELECTED);
                r = VCO(list,4,3));
            }
            func_80100A5C(menu, widget, 0xa1, 0x4f, 0x72);
            if (!r) {
                if (menu) ITEM_STATE = 0xd4;
                else ITEM_STATE = 0xd4;
            } else {
                ITEM_STATE = 0xd3;
            }
            func_8011AD7C(menu, ITEM_A, ITEM_ID);
            func_801234FC(ITEM_A, 0);
        } else {
            if (MODE != 0x34) F(u16,F(char*,PANEL,0),0x22) |= 0x400;
            I(PANEL,0x4620) = 4;
            STATE = 0;
        }
    } else if (widget == ITEM_B) {
        func_80115124(VIEW);
        return;
    }
    DIRTY = 1;
}
