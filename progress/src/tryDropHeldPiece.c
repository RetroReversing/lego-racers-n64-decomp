typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } SlotEntry;
typedef struct { char pad00[0x54]; SlotEntry *vt; } SlotObject;
typedef struct { char pad00[0x2c]; u16 gridPos; } HeldPiece;
typedef struct { void *target; u32 code; s32 z; u8 unk0C; u8 flag; } InputEvent;

typedef struct BoardState {
    char pad000[0x280];
    void *soundState;           /* 0x280: passed to playMenuSound */
    char pad284[0xD0];
    s32 gridBase;               /* 0x354 */
    void *dragTarget;           /* 0x358 */
    char pad35C[8];
    s32 busy;                   /* 0x364: nonzero while another action runs */
    void *slotObjects[5];       /* 0x368 */
    s32 cellIndex[5];           /* 0x37C */
    SlotObject *heldPiece;      /* 0x390: NULL when no piece is held */
    s32 linkTargetA;            /* 0x394 */
    s32 linkTargetB;            /* 0x398 */
    s32 unk39C;
    s32 currentSlot;            /* 0x3A0 */
    char pad3A4[0xD8];
    char dragBuf[0xFFC];        /* 0x47C */
    u16 gridOrigin;             /* 0x1478 */
} BoardState;

extern u32 D_80126EF8[];
void playMenuSound(void *, s32);
void setGridSlot(s32, s32, s32, u32);
void setLinkTargets(void *, s32, s32);

/* Calls slot k of obj with one argument. */
#define CALL_SLOT1(o, k, a) (o)->vt[k].f((char *)(o) + (o)->vt[k].d, a)

/* Tries to drop the held piece onto the board. Returns 1 when the event is consumed;
 * returns 0 when nothing is held. Rejected drops play the menu sound. */
s32 tryDropHeldPiece(BoardState *s, s32 reserved, InputEvent *m) {
    s32 slot = s->currentSlot;
    s32 gridBase = s->gridBase + 0x2624;
    void *slotObj = s->slotObjects[slot];
    u32 code = m->code, category = code & 0xF0000000;
    s32 cell = s->cellIndex[slot];
    if (s->busy) return 1;
    if (s->dragTarget && s->dragTarget != s->dragBuf && code == 0x30000004 && m->target != slotObj) {
        playMenuSound(s->soundState, 8);
        return 1;
    }
    if (!s->heldPiece) return 0;
    if (category != 0x30000000 && category != 0x10000000) return 1;
    if (m->flag) return 1;
    for (slot = 0; (u32)slot < 5; slot++) {
        if (m->code == D_80126EF8[slot]) {
            playMenuSound(s->soundState, 8);
            return 1;
        }
    }
    setGridSlot(gridBase, cell, ((HeldPiece *)s->heldPiece)->gridPos - s->gridOrigin, m->code);
    setLinkTargets(slotObj, s->linkTargetA, s->linkTargetB);
    CALL_SLOT1(s->heldPiece, 23, 0);
    s->heldPiece = 0;
    return 1;
}
