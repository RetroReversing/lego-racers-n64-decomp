/* Copies a source entry into an output record; shown entries get type 0x22 and their colour bytes. */
void copyEntryState(EntrySource *src, s32 unused, EntryRecord *dst) {
    dst->a = src->a;
    dst->b = src->b;
    dst->m = src->m;
    dst->n = src->n;
    dst->z = 0;
    if (src->on) {
        dst->t = 0x22;
        dst->u = src->u;
    } else {
        dst->t = 2;
    }
}
