void copyFixedString(void *, void *, s32);
typedef struct { u8 b[8]; } E8;
typedef struct { u8 pad[0x6B2]; E8 e[1]; } O;
/* Copies the 8-byte name at the given index of a name table into the caller's buffer. */ void copyTableName(O *table, s32 index, void *name) {
    copyFixedString(name, &table->e[index], 8);
}
