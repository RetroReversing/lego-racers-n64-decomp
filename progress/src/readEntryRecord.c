typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 r, g, b, a; } Color;
/* Token reader: its vtable at 0x28, and the current name at 0x44. */
typedef struct { char p[0x28]; VE *vt; char q[0x18]; char curName[8]; } Reader;
/* Entry record: a name, a range (rangeStart plus count), a packed colour or a vector in color[0..3], two times in ms and a flag bit (bit 0) set when the times are read. */
typedef struct { char name[8]; s32 rangeStart; s32 rangeEnd; s32 unk10[4]; s32 color[4]; s32 timeMs[2]; s32 unk38; u8 flags; s32 unk40; } EntryRecord;

extern void expectToken(Reader *, s32), copyFixedString(char *, char *, s32);
extern s32 readInt(Reader *);
extern f32 readFloat(Reader *);
extern void setRecordColor(s32 *, u32), normalizeVecAt4(s32 *, Vec3f *);

#define NEXT_TOKEN(r) (r)->vt[20].f((char *)(r) + (r)->vt[20].d)

/* Reads one entry record from the token stream up to the closing token 6: name, range start and count (range end is start plus count), colour or vector, and two times given in frames (converted to ms at 30 fps). */
void readEntryRecord(EntryRecord *rec, Reader *reader) {
    Vec3f vec;
    Color rgb, rgbCopy;
    u32 token;
    s32 count = 0;

    rec->unk40 = 0;
    rec->timeMs[0] = 0;
    rec->timeMs[1] = 0;
    rec->unk38 = 0;
    rec->flags = 0;
    expectToken(reader, 0x3A);
    NEXT_TOKEN(reader);
    copyFixedString(rec->name, reader->curName, 8);
    expectToken(reader, 5);
    while (1) {
        token = NEXT_TOKEN(reader);
        if (token == 6) break;
        switch (token) {
        case 0x2B: rec->rangeStart = readInt(reader); break;
        case 0x2C: count = readInt(reader); break;
        case 0x38: {
            rgb.r = readInt(reader);
            rgb.g = readInt(reader);
            rgb.b = readInt(reader);
            rgb.a = 0xFF;
            rgbCopy = rgb;
            setRecordColor(rec->color, (rgbCopy.r << 24) | (rgbCopy.g << 16) | (rgbCopy.b << 8) | rgbCopy.a);
            break;
        }
        case 0x39: {
            vec.x = readFloat(reader);
            vec.y = readFloat(reader);
            vec.z = readFloat(reader);
            normalizeVecAt4(rec->color, &vec);
            break;
        }
        case 0x3C:
            rec->timeMs[0] = (s32)((f32)readInt(reader) * 33.333328f);
            rec->timeMs[1] = (s32)((f32)readInt(reader) * 33.333328f);
            rec->flags |= 1;
            break;
        }
    }
    rec->rangeEnd = rec->rangeStart + count;
}
