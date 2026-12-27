typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char p[0x24]; VE *vt; } O;
typedef struct { char p[0xB8]; s32 xb8; char p1[0xC4-0xBC]; s32 xc4, xc8, xd0x; s32 xd0; s32 tbl[8]; } S0;
typedef struct { char p[0xB8]; s32 xb8; char p1[0xC4-0xBC]; s32 xc4, xc8; s32 pcc; s32 xd0; s32 tbl[8]; } S;
O *getPartSlot(S *, s32); s32 getSlotObject(S *, s32); s32 wrapPartIndex(S *, s32); void getTableEntryKeys(s32, s32, s32 *, s32 *); s32 findRecordEntry(s32, s32, s32); void storeBoundsOffset(s32, s32, s32); void queuePieceDraw(s32, O *, s32, s32, s32, s32, s32, s32, s32); void refreshPartSlot(S *, s32);

/* Points a part slot at its table entry: sets the slot's value, then links and refreshes the part's display objects. */
void bindPartSlot(S *state, s32 slot) {
    O *partObj = getPartSlot(state, slot);
    s32 value = getSlotObject(state, slot);
    s32 x, y;
    s32 result;
    getTableEntryKeys(state->xd0, state->tbl[wrapPartIndex(state, state->xb8 + slot)], &x, &y);
    ((void (*)(void *, s32, f32))partObj->vt[21].f)((char *)partObj + partObj->vt[21].d, value, 1e37f);
    result = findRecordEntry(state->xc4, x, 1);
    storeBoundsOffset(state->xc8, result, 0);
    queuePieceDraw(state->xc8, partObj, result, 0, 0, 0, 0, y, 0);
    refreshPartSlot(state, slot);
}
