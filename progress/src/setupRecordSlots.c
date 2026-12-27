#define FIELD(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define INT_FIELD(p,o) FIELD(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VT_CALL(o,off,k) FIELD(VT*,o,off)->e[k].f((char*)(o) + FIELD(VT*,o,off)->e[k].d

/* Finds the record for state's record id in the table at state+0x354 and, if the record is ready,
 * fills the slot array at state+0x1e34 (up to the count limit in state+0x1e28) through the record's
 * slot callback. Returns 1 when the setup succeeded, 0 otherwise. */
static __inline__ void *lookupRecord(char *table, s32 recordId) { return (void*)FIELD(VT*,table,0)->e[3].f(table + FIELD(VT*,table,0)->e[3].d, recordId); }
s32 setupRecordSlots(char *state) {
    void *record = lookupRecord(FIELD(char*,state,0x354) + 0xbf4, INT_FIELD(state,0x1e24));
    u32 count, slot;
    if (!VT_CALL(record,4,10))) return 0;
    if (INT_FIELD(record,0) && VT_CALL(record,4,2))) return 0;
    VT_CALL(record,4,7), state + 0x1e28, 0);
    for (count = 0, slot = 0; count < FIELD(u32,state,0x1e28); slot++) {
        if (slot >= 16) break;
        if (!VT_CALL(record,4,9), slot, state + 0x1e34 + count * 0x40)) count++;
    }
    VT_CALL(record,4,8), state + 0x2234);
    return 1;
}
