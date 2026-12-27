typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
static __inline__ void *find(char *name, NT *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
/* Sets the 0x20 flag on a cell's state byte when its 0x10 flag is set. */
void promoteCellFlag(u8 *base, s32 rowIndex, s32 colIndex) {
    u8 flags;

    rowIndex++; rowIndex <<= 3; rowIndex++; colIndex += rowIndex; base += colIndex;
    flags = base[0xF24];
    if (flags & 0x10) base[0xF24] = flags | 0x20;
}
