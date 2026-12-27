s32 findNameTableEntry();                                /* extern */

/* Looks up a name only if the table pointer stored at the first word is set; otherwise returns 0. */
s32 lookupNameIfTableSet(s32 *table) {

    return (*table == 0) ? 0 : findNameTableEntry();
}
