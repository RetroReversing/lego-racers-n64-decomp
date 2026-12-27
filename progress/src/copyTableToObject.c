typedef struct { u8 b[0x400]; } Table1K;
/* Copies a 1 KiB table into the object's block at offset 0xA4. */
void copyTableToObject(u8 *obj, Table1K *table) {
    *(Table1K *)(obj + 0xA4) = *table;
}
