s32 findNameTableEntry();                                /* extern */

/* Looks up a name in the table only when the table pointer at tableRef is set; returns 0 otherwise. */
s32 findNameIfTableSet(s32 *tableRef) {

    return (*tableRef == 0) ? 0 : findNameTableEntry();
}
