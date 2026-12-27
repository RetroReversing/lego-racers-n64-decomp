typedef struct N { u8 pad[8]; struct N *next; } N;
N *findNameTableEntry(void *, char *);
void submitTriangleVerts(N *, s32);
/* Submits triangle verts for every entry in the owner's name table at 0x1B4 whose name matches. */ void submitNamedTriangleVerts(u8 *owner, s32 a1, char *name, s32 a3) {
    N *entry;
    char *entryName = name;
    u8 *nameTable = owner + 0x1B4;
    if (*(s32 *)nameTable != 0) {
        entry = findNameTableEntry(nameTable, entryName);
    loop:
        if (entry != 0) {
            submitTriangleVerts(entry, a3);
            entry = entry->next;
            goto loop;
        }
    }
}
