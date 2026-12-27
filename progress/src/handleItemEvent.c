#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { char p[0x2ca4]; s32 t[4]; } GG;
typedef struct { char p[0x1b90]; s32 t[4]; } SS;
void resetPairedChildren(void*), refreshSlot(void*,s32), advanceSlotEntry(void*,s32), initSlotEntry(void*,s32), cycleSlotIndex(void*,s32), dimRecordColors(void*,s32), brightenEntryColors(void*,s32), chooseRandomSlot(void*,s32); s32 currentSlotEntry(void*);
#define SUB F(char*,state,0x354)
#define ITEM_COUNT(st) I(st,0x171c)
#define ITEM_STATUS(st) F(u16,st,0x360)
#define ITEM_DONE(st) I(st,0x364)

/* Handles a selection event for one of the state's items: event[0] is the item id, event[1] the event code.
 * Select-type codes claim the item and release the others; activate-type codes allocate its slot.
 * Returns 1 when the event was handled. */
s32 handleItemEvent(char *state, char *widget, u32 *event)
{
    s32 i;
    s32 ret = 1;

    if (ITEM_DONE(state)) return ret;
    if (widget != state + 0xd8) return 0;

    i = 0;
    while (1) {
        if (i >= ITEM_COUNT(state)) break;
        if (event[0] == ((SS*)state)->t[i]) {
            switch (event[1]) {
            case 0x100000cb:
            case 0x30000009:
            case 0x3000000b:
            case 0x40000001:
                if (!((GG*)SUB)->t[i]) {
                    s32 j;
                    VCO(F(char*,state,0xb8),0x12c,61));
                    resetPairedChildren(SUB + 0x459c);
                    refreshSlot(state, i);
                    initSlotEntry(state, i);
                    for (j = 0; j < ITEM_COUNT(state); j++)
                        if (j != i) cycleSlotIndex(state, j);
                }
                break;
            case 0x100000cd:
            case 0x30000007:
            case 0x3000000a:
            case 0x40000000:
                if (!((GG*)SUB)->t[i]) {
                    s32 j;
                    VCO(F(char*,state,0xb8),0x12c,61));
                    resetPairedChildren(SUB + 0x459c);
                    advanceSlotEntry(state, i);
                    initSlotEntry(state, i);
                    for (j = 0; j < ITEM_COUNT(state); j++)
                        if (j != i) cycleSlotIndex(state, j);
                }
                break;
            case 0x10000039:
            case 0x1000009c:
            case 0x30000004:
                if (!((GG*)SUB)->t[i]) {
                    ((GG*)SUB)->t[i] = currentSlotEntry(state + 0x14d4 + i * 0x30);
                    dimRecordColors(state, i);
                    ITEM_STATUS(state) = 0x4a;
                    chooseRandomSlot(state, i);
                }
                break;
            case 0x10000001:
            case 0x30000005:
                if (((GG*)SUB)->t[i]) {
                    ((GG*)SUB)->t[i] = 0;
                    brightenEntryColors(state, i);
                } else {
                    {
                        s32 z = i * 0xf4;
                        char *o = (char*)(z + (s32)state);
                        o += 0x1534;
                        I(o,0x5c) &= 0xfffeffff;
                    }
                    ITEM_STATUS(state) = 0x48;
                }
                break;
            default:
                ret = 0;
                break;
            }
        } else {
            ret = 0;
        }
        i++;
    }

    if (ITEM_STATUS(state) == 0x4a) {
        for (i = 0; i < ITEM_COUNT(state); i++) {
            if (!((GG*)SUB)->t[i]) {
                ITEM_STATUS(state) = 0xffff;
                break;
            }
        }
    }
    if (ITEM_STATUS(state) != 0xffff) ITEM_DONE(state) = 1;
    return ret;
}
