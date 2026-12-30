typedef struct { s16 thisOffset, reserved; s32 (*fn)(); } VSlot;
typedef struct { char pad0[4]; u32 flags; char pad1[0x20]; VSlot *vt; char pad2[0x18]; char name[8]; } TokenReader;
typedef struct { u16 id; u8 value, reserved; } RecordEntry;
typedef struct { s32 reserved[4]; u16 id; } NameEntry;
typedef struct { char name[8]; s32 kind; s32 reserved0c; s32 pendingEntryCount; RecordEntry *entries; } ParsedRecord;

extern void *allocMemBlock(u32), *allocInMemRegion(u32);
extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), setExtension(TokenReader *, char *);
extern TokenReader *initDerivedObject(void *);
extern void initBaseObject(TokenReader *);
extern void freeRecordEntries(ParsedRecord *);
extern void expectToken(TokenReader *, s32), copyFixedString(char *, char *, s32);
extern s32 readInt(TokenReader *), readBracketedInt(TokenReader *);
extern NameEntry *findEntryByName(s32, char *);
extern s32 lookupNameValue(s32, char *);
extern char PARSE_ERROR_FILE[], RECORD_EXTENSION[];
extern VSlot sTokenReaderVtable[];
extern s32 recordEntriesMemRegion;

#define NEXT_TOKEN(r) (r)->vt[20].fn((char *)(r) + (r)->vt[20].thisOffset)
#define SYNTAX_ERROR(r, code) (r)->vt[19].fn((char *)(r) + (r)->vt[19].thisOffset, code)
#define READ_NAME(r, dst) NEXT_TOKEN(r); copyFixedString(dst, (r)->name, 8)
#define OPEN_READER(r, bin, key) if (bin) { r = initDerivedObject(allocInMemRegion(0x654)); if (r == 0) fatalError(PARSE_ERROR_FILE, 0, 0, 0); setExtension(r, RECORD_EXTENSION); } else { r = newTokenReader(); if (r == 0) fatalError(PARSE_ERROR_FILE, 0, 0, 0); } r->vt[17].fn((char *)r + r->vt[17].thisOffset, key);

static __inline__ TokenReader *newTokenReader(void) { TokenReader *r = allocInMemRegion(0x658); initBaseObject(r); r->vt = sTokenReaderVtable; return r; }

/* Parses one record from a token stream: opens the reader (binary or text), reads the record's kind, name and entry table, and resolves each entry's id and value by name. */
void parseRecordFile(ParsedRecord *rec, char *key, s32 idTable, s32 valueTable, s32 bin) {
    TokenReader *r;
    u32 tok;

    freeRecordEntries(rec);
    OPEN_READER(r, bin, key)
    if (!(r->flags & 1)) fatalError(PARSE_ERROR_FILE, 0, 0, 0);
    while (1) {
        tok = NEXT_TOKEN(r);
        if (tok == 0) break;
        switch (tok) {
        case 0x2E:
            rec->kind = readInt(r);
            break;
        case 0x31:
            READ_NAME(r, rec->name);
            break;
        case 0x30: {
            s32 i;
            rec->pendingEntryCount = readBracketedInt(r);
            pushMemRegion(recordEntriesMemRegion);
            rec->entries = allocMemBlock(rec->pendingEntryCount * 4);
            popMemRegion();
            if (rec->entries == 0) fatalError(PARSE_ERROR_FILE, 0, 0, 0);
            i = 0;
            while (1) {
                NameEntry *found;
                if (i >= rec->pendingEntryCount) break;
                NEXT_TOKEN(r);
                found = findEntryByName(idTable, r->name);
                if (found) rec->entries[i].id = found->id;
                else rec->entries[i].id = 0;
                NEXT_TOKEN(r);
                rec->entries[i].value = lookupNameValue(valueTable, r->name);
                i++;
            }
            expectToken(r, 6);
            break;
        }
        default:
            SYNTAX_ERROR(r, 0x13);
            break;
        }
    }
    if (r) r->vt[7].fn((char *)r + r->vt[7].thisOffset, 3);
}
