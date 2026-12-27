typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { char b[8]; } NameEntry;
typedef struct { u8 p[0x30]; u32 count; NameEntry *entries; } TrackNameArray;
typedef struct { u8 p[0x28]; VE *vt; u8 q[0x44 - 0x2C]; char name[8]; } NameReader;
u32 readArrayCount(NameReader *);
void *allocMemBlock(u32);
void copyFixedString(char *, char *, s32);
void expectToken(NameReader *, s32);
/* Reads a counted track name array: allocates one 8-byte entry per name, copies each name in from the reader, then expects the closing token. */
void readTrackNameArray(TrackNameArray *array, NameReader *reader) {
    u32 i;
    array->count = readArrayCount(reader);
    array->entries = allocMemBlock(array->count * sizeof(NameEntry));
    i = 0;
loop:
    if (i < array->count) {
        reader->vt[20].f((u8 *)reader + reader->vt[20].d);
        copyFixedString(array->entries[i].b, reader->name, 8); i++;
        goto loop;
    }
    expectToken(reader, 6);
}
