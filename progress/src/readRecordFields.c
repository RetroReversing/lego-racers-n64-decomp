typedef struct { s16 d, i; s32 (*f)(); } VEntry;
typedef struct { char p[0x28]; VEntry *vt; char q[0x18]; char tokenText[1]; } Reader;
extern void expectToken(Reader *, s32), copyFixedString(char *, char *, s32);
extern s32 readInt(Reader *), readArrayCount(Reader *);
extern f32 readFloat(Reader *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define ERR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->tokenText, 8)
typedef struct { char b[8]; } NameEntry;
typedef struct { s32 valid; char name[8]; char name2[8]; u32 nameCount; NameEntry names[8]; s32 intA, intB; u16 smallInt; } Record;
extern void resetRecordElement(Record *);

/* Fills a record from the token stream: a name, an optional array of names, and integer fields, until the end token. */
void readRecordFields(Record *record, Reader *reader, char *name, s32 kind) {
    u32 token, index;
    if (record->valid) resetRecordElement(record);
    record->intB = kind;
    copyFixedString(record->name, name, 8);
    record->valid = 1;
    while (1) {
        token = NEXT(reader);
        if (token == 6) break;
        switch (token) {
        case 0x28:
            record->nameCount = readArrayCount(reader);
            index = 0;
            while (1) {
                if (index >= record->nameCount) break;
                NAME(reader, record->names[index].b);
                index++;
            }
            expectToken(reader, 6);
            break;
        case 0x29: record->smallInt = readInt(reader); break;
        case 0x2A: record->intA = readInt(reader); break;
        case 0x2B: NAME(reader, record->name2); break;
        default: ERR(reader, 0); break;
        }
    }
}
