extern char D_8003E700[];
typedef struct { s32 a, b, c, d; void* vt; } O;
/* Clears a 20-byte scene table entry (four words at +0 to +0xC) and sets its vtable pointer at +0x10. */ O* initSceneTableEntry(O* entry) {
    entry->vt = D_8003E700;
    entry->a = 0;
    entry->b = 0;
    entry->c = 0;
    entry->d = 0;
    return entry;
}
