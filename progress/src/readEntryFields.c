typedef struct { s16 thisOffset; s16 unk2; s32 (*fn)(void *, ...); } VTableEntry;
typedef struct { char unk0[0x28]; VTableEntry *vtable; char unk2C[0x18]; char name[8]; } DataReader;
typedef struct { char unk0[0x14]; void *record; char unk18[4]; char name[8]; f32 pos[3]; f32 box[6]; s32 flags; u32 value; } ObjectEntry;
typedef struct { char unk0[0x68]; u32 recordCount; u8 *records; } SceneData;
s32 copyFixedString(char *dst, const char *src, s32 n);
f32 readFloat(DataReader *reader);
u32 readInt(DataReader *reader);
void expectToken(DataReader *reader, s32 token);
s32 parseResourceEntry(ObjectEntry *entry, DataReader *reader, SceneData *scene, s32 token);

/* Reads one object's body: tagged tokens (record, position, box, flags, value) up to the end token 6. */
void readEntryFields(ObjectEntry *entry, DataReader *reader, SceneData *scene) {
    s32 token;
    VTableEntry *vt;

    expectToken(reader, 5);
    for (;;) {
        vt = reader->vtable;
        token = ((s32 (*)(void *))vt[20].fn)((u8 *)reader + vt[20].thisOffset);
        if (token == 6) {
            break;
        }
        switch (token) {
        case 0x3D:
            {
                u32 index = readInt(reader);
                if (index >= scene->recordCount) {
                    vt = reader->vtable;
                    ((void (*)(void *, s32))vt[19].fn)((u8 *)reader + vt[19].thisOffset, 0xF);
                }
                entry->record = scene->records + index * 0x33C;
                vt = reader->vtable;
                ((s32 (*)(void *))vt[20].fn)((u8 *)reader + vt[20].thisOffset);
                copyFixedString(entry->name, reader->name, 8);
            }
            break;
        case 0x39:
            entry->pos[0] = readFloat(reader);
            entry->pos[1] = readFloat(reader);
            entry->pos[2] = readFloat(reader);
            entry->flags |= 1;
            break;
        case 0x3E:
            entry->box[0] = readFloat(reader);
            entry->box[1] = readFloat(reader);
            entry->box[2] = readFloat(reader);
            entry->box[3] = readFloat(reader);
            entry->box[4] = readFloat(reader);
            entry->box[5] = readFloat(reader);
            entry->flags |= 2;
            break;
        case 0x3A:
            entry->flags |= 4;
            break;
        case 0x3B:
            entry->value = readInt(reader);
            entry->flags |= 8;
            break;
        default:
            parseResourceEntry(entry, reader, scene, token);
            break;
        }
    }
}
