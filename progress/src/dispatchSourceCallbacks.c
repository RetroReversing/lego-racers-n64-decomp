typedef struct { s16 delta; s16 index; s32 (*fn)(); } VEnt;
/* Calls the query callback stored at record[0] + 0x38, then the handler callback at record[0] + 0x8 with this's +4 pointer and that result. Each callback gets the record's address plus its delta. */ /* Calls the query callback stored at record[0] + 0x38, then the handler callback at record[0] + 0x8 with obj's +4 pointer and that result. Each callback gets the record's address plus its delta. */ void dispatchSourceCallbacks(u8 *this, u8 **record) {
    VEnt *entry = (VEnt *)(record[0] + 0x38);
    s32 result = ((s32 (*)(void *))entry->fn)((u8 *)record + entry->delta);
    entry = (VEnt *)(record[0] + 0x8);
    ((void (*)(void *, u8 *, s32, s32))entry->fn)((u8 *)record + entry->delta, *(u8 **)(this + 4), 0, result);
}
