typedef struct { s16 thisOffset, unk2; s32 (*fn)(); } VTableEntry;
typedef struct { char unk[0x50]; } ObjectEntry;
typedef struct { char unk0[0xE4]; char nameTable[0xc]; u32 count; ObjectEntry *entries; } SceneData;
typedef struct { char unk0[0x28]; VTableEntry *vtable; char unk2C[0x18]; char name[1]; } DataReader;
extern void *entryMemRegion; extern char D_800CAD10[];
extern void readEntryFields(ObjectEntry *, DataReader *, SceneData *), allocNameTableEntries(void *, u32), addName(void *, char *, ObjectEntry *), copyFixedString(char *, char *, s32);
extern s32 readInt(DataReader *);
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32), expectToken(void *, s32);
extern void *allocMemBlock(u32);
extern void initSceneObjectEntry(ObjectEntry *);
static __inline__ s32 *setCountHeader(s32 *v, s32 n) { v += 2; v[-2] = n; return v; }
static __inline__ ObjectEntry *newEntries(s32 count) { s32 *v = (s32 *)allocMemBlock(count * sizeof(ObjectEntry) + 8); s32 i; ObjectEntry *e, *p; e = (ObjectEntry *)setCountHeader(v, count); p = e; i = count - 1; if (i >= 0) { do { initSceneObjectEntry(p); i--; p++; } while (i != -1); } return e; }
/* Reads one object list from a scene file: "[count] { name table, then count objects }". Each object's fields are read by readEntryFields. */
void readSceneObjects(SceneData *scene, DataReader *reader) { u32 i; if (scene->entries) reader->vtable[19].fn((char *)reader + reader->vtable[19].thisOffset, 0x12); expectToken(reader, 7); if ((scene->count = readInt(reader)) == 0) reader->vtable[19].fn((char *)reader + reader->vtable[19].thisOffset, 4); expectToken(reader, 8); expectToken(reader, 5); allocNameTableEntries(scene->nameTable, scene->count); pushMemRegion(entryMemRegion); scene->entries = newEntries(scene->count); popMemRegion(); if (scene->entries == 0) fatalError(D_800CAD10, 0, 0, 0);
 i = 0; while (1) { char nameBuf[8]; if (i >= scene->count) break; expectToken(reader, 0x3C); reader->vtable[20].fn((char *)reader + reader->vtable[20].thisOffset); copyFixedString(nameBuf, reader->name, 8); addName(scene->nameTable, nameBuf, &scene->entries[i]); readEntryFields(&scene->entries[i], reader, scene); i++; } expectToken(reader, 6); }
