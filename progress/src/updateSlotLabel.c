typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { char p[0x18]; s32 x18; char p1[0x54-0x1C]; VE *vt; char p2[0x78-0x58]; } SlotView;
typedef struct { char p[0x30]; } SlotState;
typedef struct { char p[8]; s32 state, value; } SlotEntry;
typedef struct { char p0[0x1164]; SlotView b[4]; char p1[0x14D4-0x1164-4*0x78]; SlotState a[4]; } SlotBank;
SlotEntry *currentSlotEntry(SlotState *);
static __inline__ s32 slotState(SlotEntry *e) { return e->state; }
static __inline__ s32 slotIsIdle(SlotView *v) { return v->x18 < 0; }
/* Picks the label code for slot i from its entry's state and value, and sets it on the slot's view when that view is idle (x18 < 0). */
void updateSlotLabel(SlotBank *bank, s32 i) {
    SlotEntry *entry = currentSlotEntry(&bank->a[i]);
    s32 code = entry->value + 0x31;
    switch (slotState(entry)) {
    case 1: code = 0x36; break;
    case 2: break;
    default: code = 0x37;
    }
    if (slotIsIdle((SlotView *)((s32)bank + i * 0x78 + 0x1164))) { VC(&bank->b[i], 17), (u16)code, 0); }
}
