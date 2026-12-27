typedef struct { u8 b[0x70]; } E;
typedef struct { u8 pad[8]; s32 x; u8 p2[0x118 - 0xC]; u32 n; E *arr; } O;
void bindTableEntry(E *, O *, s32);
/* Binds every entry of a directory's entry array to its node, looking names up in the directory's name string. */ void bindDirectoryEntries(O *dir) {
    u32 index;
    for (index = 0; index < dir->n; index++) bindTableEntry(&dir->arr[index], dir, dir->x);
}
