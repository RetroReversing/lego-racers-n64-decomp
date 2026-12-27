typedef struct { s32 a; u32 n; } T;
/* Hashes up to eight characters of a name into a slot index for the name table: each character is shifted by a rotating amount and summed, then reduced modulo the table size. */ u32 golNameTableHash(T *table, u8 *name) {
    u32 hash = 0; s32 shift = 0; u32 i;
    for (i = 0; i < 8; i++) {
        if (name[i] == 0) break;
        hash += name[i] << shift;
        shift = (shift + 7) & 0x1F;
    }
    return hash % table->n;
}
