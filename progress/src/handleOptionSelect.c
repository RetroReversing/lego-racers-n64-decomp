typedef struct { char p[0x6c]; s32 i; char q[0x60]; s32 v[40]; } OptionList;
static __inline__ s32 currentOptionValue(OptionList *l) { return l->v[l->i]; }
extern u32 randomTableIndex; extern u16 randomTable[];
static __inline__ u32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3ff; return randomTable[randomTableIndex]; }
void applyPartSelection(void *, u8), setPartSlotFlags(void *, u8, s32), setPartShapeIndex(void *, u8), setSelectedPartIndex(void *, u8);

/* Handles an options-menu selection: a is the selected item's address within block s.
   Stores the item's current value and applies it through that item's setter, then sets
   the message id (0x8b or 0x8c, or 0xe0/0x8d at random for the last item). The flag at
   s+0x4d44 is set on entry and cleared when a matches no item. */
void handleOptionSelect(char *s, char *a) {
    *(s32 *)(s + 0x4d44) = 1;
    if (a == s + 0x9e0) {
        s32 v = currentOptionValue((OptionList *)(s + 0x420));
        *(u8 *)(s + 0x4d3c) = v;
        applyPartSelection(s + 0x4be0, *(u8 *)(s + 0x4d3c));
        *(u16 *)(s + 0x4d48) = 0x8b;
        *(s32 *)(s + 0x4d54) = 0;
    } else if (a == s + 0x13d4) {
        s32 v = currentOptionValue((OptionList *)(s + 0x590));
        *(u8 *)(s + 0x4d3d) = v;
        setPartSlotFlags(s + 0x4be0, *(u8 *)(s + 0x4d3d), 0);
        *(u16 *)(s + 0x4d48) = 0x8b;
        *(s32 *)(s + 0x4d54) = 0;
    } else if (a == s + 0x1dc8) {
        s32 v = currentOptionValue((OptionList *)(s + 0x700));
        *(u8 *)(s + 0x4d3e) = v;
        setPartShapeIndex(s + 0x4be0, *(u8 *)(s + 0x4d3e));
        *(u16 *)(s + 0x4d48) = 0x8c;
        *(s32 *)(s + 0x4d54) = 0;
    } else if (a == s + 0x27bc) {
        s32 v = currentOptionValue((OptionList *)(s + 0x870));
        u16 k;
        *(u8 *)(s + 0x4d3f) = v;
        setSelectedPartIndex(s + 0x4be0, *(u8 *)(s + 0x4d3f));
        k = rnd() % 2 ? 0xe0 : 0x8d;
        *(u16 *)(s + 0x4d48) = k;
        *(s32 *)(s + 0x4d54) = 0;
    } else {
        *(s32 *)(s + 0x4d44) = 0;
    }
}
