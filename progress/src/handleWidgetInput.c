typedef struct { s16 delta; s16 index; s32 (*fn)(); } VtEntry;
typedef struct { char pad00[0x54]; VtEntry *vt; char pad58[0x12C - 0x58]; u8 flags; } Widget;
typedef struct { s32 unk00; u32 ev; s32 unk08; u8 unk0C; u8 blocked; } InputEvent;

Widget *pickListItem(Widget *, InputEvent *, s32, s32);
s32 pointInBounds(Widget *, s32, s32);
void handleListSelect(Widget *, u32);

#define WIDGET_FLAG_ACTIVE 1
#define WIDGET_FLAG_ENABLED 2
#define WIDGET_FLAG_EXCLUSIVE 4
#define WIDGET_SLOT_CALL(w, slot) (w)->vt[slot].fn((u8 *)(w) + (w)->vt[slot].delta, 0)
#define ACTIVATE_CASES case 0x1000009C: case 0x10000039: case 0x30000004:

/* Routes one input event to a widget: pointer picks a list item, activation events call the widget's handler, and list selections go to handleListSelect. */
Widget *handleWidgetInput(Widget *w, InputEvent *e, s32 x, s32 y) {
    u32 eventId = e->ev, eventCode = eventId, category = eventId & 0xF0000000;
    u8 flags = w->flags;
    if (!(flags & WIDGET_FLAG_ACTIVE)) return 0;
    if (!(flags & WIDGET_FLAG_EXCLUSIVE)) {
        if (!(flags & WIDGET_FLAG_ENABLED)) return 0;
        if (category == 0x20000000 && pointInBounds(w, x, y)) return pickListItem(w, e, x, y);
        if (e->blocked) return 0;
        switch (eventCode) {
        ACTIVATE_CASES WIDGET_SLOT_CALL(w, 22); return w;
        }
        return 0;
    }
    switch (category) {
    case 0x10000000: case 0x30000000:
        switch (eventCode) {
        ACTIVATE_CASES WIDGET_SLOT_CALL(w, 23); break;
        }
        break;
    case 0x50000000: handleListSelect(w, eventId); break;
    }
    return w;
}
