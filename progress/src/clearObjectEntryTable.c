typedef struct { s16 offset; s16 unk2; void (*fn)(void *, ...); } VE;
typedef struct { VE e[2]; } VT;
typedef struct { u8 pad[0x2C]; VT *vt; u8 b[0x4C - 0x30]; } E;
typedef struct { u8 pad[0x40]; E *entries; s32 a, b, c; } O;
void freeMemBlock(void *);
void resetObjectBase(O *);
/* Destroys the object's entries from last to first, frees their array and clears the
 * counters, then resets the base object. */
void clearObjectEntryTable(O *o) {
    E *entry;
    if (o->entries != 0) {
        entry = o->entries + ((s32 *)o->entries)[-2];
        while (o->entries != entry) {
            entry--;
            entry->vt->e[1].fn((char *)entry + entry->vt->e[1].offset, 2);
        }
        freeMemBlock((u8 *)o->entries - 8);
        o->entries = 0;
    }
    o->a = 0;
    o->b = 0;
    o->c = 0;
    resetObjectBase(o);
}
