typedef struct { s32 x, y, z; } Vec3i;
typedef struct { s32 id; Vec3i pos; u8 pad[0x18]; } TableEntry;

/* Copies the position of entry index from the table at +0x2C of owner into out. */
void getEntryVector(void *owner, s32 index, Vec3i *out) {
    *out = (*(TableEntry **)((u8 *)owner + 0x2C))[index].pos;
}
