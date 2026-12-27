typedef struct { s16 d; s16 i; s32 (*f)(); } VtEntry;
#define FIELD_AT(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define S32_AT(p,o) FIELD_AT(s32,p,o)
#define VCALL(o,off,k) FIELD_AT(VtEntry*,o,off)[k].f((char*)(o) + FIELD_AT(VtEntry*,o,off)[k].d)
#define VCALL_ARG(o,off,k,a) FIELD_AT(VtEntry*,o,off)[k].f((char*)(o) + FIELD_AT(VtEntry*,o,off)[k].d, a)

typedef struct { s32 v[2]; } Pair2;
typedef struct { char *a, *b, *c; s32 d; } SlotPartArgs;
typedef struct { char pad00[0x14d4]; char c[4][0x30]; } SlotInfoArray;
typedef struct { char pad00[0x1534]; char c[4][0xf4]; } SlotViewArray;
typedef struct { char pad00[0x44c]; char c[4][0x90]; } SlotLinkArray;
typedef struct { char pad00[0x39c]; char c[4][0x50]; } SlotDrawArray;
typedef struct {
    char pad00[0x43c];
    char *partRefs[2];
    s32 partSlot[1];
    char pad448[0x124];
    s32 slotFlag[1];
    char pad570[0x38];
    s32 slotBase[4];
} SlotParams;

/* Controller pointer stored at state + 0x354, and the view parameter block for the slot. */
#define CTRL (*(char **)((s8 *)state + 0x354))
#define PARAMS ((SlotParams *)state)

char *func_800F4620(void *);
void func_800EEF44(void *, void *), func_800DCE34(void *), func_800DDEFC(void *, s32, void *), func_800655AC(void *, s32, void *, void *, f32), func_800EEF78(void *, void *), func_800DBCEC(void *, void *), func_800DA670(void *, s32), func_800DAC34(void *, s32, s32, s32), func_800EF020(void *, void *), func_800ED688(void *, void *);
s32 func_800DDD18(void *, void *, s32, s32), func_800DDDE0(void *, void *);

/* Refreshes the view for one slot of the state: looks up the slot's part, sets up its view and contact
   parameters through the controller, and pushes the results to the slot's linked and draw arrays. */
void updateSlotView(char *state, s32 i) {
    Pair2 pairA;
    SlotPartArgs args;
    Pair2 pairB;
    char *part = ((SlotInfoArray *)state)->c[i];
    s32 n;
    char *e;
    s32 x;

    part = func_800F4620(part);
    e = part;
    n = S32_AT(state, 0x1720) * i + PARAMS->slotBase[i];
    func_800EEF44(part, &pairA);
    VCALL(FIELD_AT(char *, state, 0xb8), 0x12c, 61);
    if (S32_AT(state, 0x5a4) == 1) func_800DCE34(CTRL + 0x459c);
    S32_AT(CTRL, 0x45ac) = 0xffff;
    x = func_800DDD18(CTRL + 0x459c, &pairA, PARAMS->partSlot[n], 0);
    func_800DDEFC(CTRL + 0x459c, x, &pairA);
    x = func_800DDDE0(CTRL + 0x459c, &pairA);
    VCALL_ARG(PARAMS->partRefs[n], 8, 6, x);
    func_800655AC(((SlotViewArray *)state)->c[n], PARAMS->partSlot[n], PARAMS->partRefs[n], state + 0x368, 1e37f);
    func_800EEF78(e, state + 0x5b0);
    func_800DBCEC(CTRL + 0x2cf8, state + 0x5b0);
    func_800DA670(CTRL + 0x2cf8, 0);
    func_800DAC34(CTRL + 0x2cf8, PARAMS->slotFlag[n], 1, 0x7f);
    args.a = CTRL + 0x3d3c;
    args.b = CTRL + 0x2cf8;
    args.c = ((SlotLinkArray *)state)->c[n];
    args.d = 0;
    func_800EF020(e, &pairB);
    func_800ED688(((SlotDrawArray *)state)->c[n], &args);
}
