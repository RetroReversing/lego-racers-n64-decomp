typedef struct { s16 d, i; s32 (*f)(void *, ...); } VtEntry;
typedef struct { char pad00[0x28]; VtEntry *vt; char pad2C[0x18]; char str[8]; } TokenReader;
typedef struct EffectBinding { s32 flag; void *target; struct EffectBinding *next; } EffectBinding;
typedef struct { char pad00[8]; VtEntry *vt; char pad0C[8]; } NameTable;
typedef struct { char pad00[0xa8]; NameTable tables[7]; } ObjectDef;

void expectToken(void *, s32);
char *copyFixedString(char *, const char *, u32);
s32 readInt(void *);
void *allocMemBlock(u32);
void pushMemRegion(s32);
void popMemRegion(void);
extern s32 entryMemRegion;
void fatalError(const char *, s32, s32, s32);
void addName(NameTable *, char *, void *);
char *appendString(char *, const char *);
EffectBinding *findNameTableEntry(NameTable *, char *);
void clearVec3i(IntVec3 *);
void setWordPairAt0(EffectBinding *, s32, void *);

#define NEXT_TOKEN(r) ((r)->vt[20].f((char *)(r) + (r)->vt[20].d))
#define PARSE_ERROR(r, code) ((r)->vt[19].f((char *)(r) + (r)->vt[19].d, code))

/* Zeroes the first lastIndex + 1 entries of an array and returns it. */
static __inline__ EffectBinding *zeroEntries(EffectBinding *first, s32 lastIndex) {
    EffectBinding *p = first;
    if (lastIndex >= 0) {
        do {
            clearVec3i((IntVec3 *)p);
            lastIndex--;
            p++;
        } while (lastIndex != -1);
    }
    return first;
}

/* Reads one counted list of effect bindings for a token section. Each binding's name goes into the section's
   name table (bindings that share a name are chained through next), and its target is looked up by name in
   the matching one of the object's seven tables; an unknown target is a fatal error. */
void loadEffectBindings(ObjectDef *def, TokenReader *r, s32 entryToken, s32 *countOut, EffectBinding **entriesOut, NameTable *names) {
    char name[8], refName[8], errorMsg[0x40];
    s32 flag = 0;
    void *target = 0;
    s32 count, refKind, flagToken;
    EffectBinding *entry, *entryEnd, *entries, *existing;

    if (*entriesOut) PARSE_ERROR(r, 0x12);
    expectToken(r, 7);
    count = readInt(r);
    if (count == 0) PARSE_ERROR(r, 4);
    expectToken(r, 8);
    expectToken(r, 5);
    *countOut = count;
    names->vt[2].f((char *)names + names->vt[2].d, count);
    pushMemRegion(entryMemRegion);
    entries = zeroEntries(allocMemBlock(count * sizeof(EffectBinding)), count - 1);
    popMemRegion();
    if (entries == 0) fatalError("", 0, 0, 0);
    *entriesOut = entries;
    entry = entries;
    entryEnd = entry + count;

    while (1) {
        if (entry >= entryEnd) break;
        expectToken(r, entryToken);
        NEXT_TOKEN(r);
        copyFixedString(name, r->str, 8);
        existing = findNameTableEntry(names, name);
        if (existing) {
            entry->next = existing->next;
            existing->next = entry;
        } else {
            addName(names, name, entry);
        }

        expectToken(r, 5);
        refKind = NEXT_TOKEN(r);
        flagToken = NEXT_TOKEN(r);
        if (flagToken == 'N') flag = 1;
        else if (flagToken == 'O') flag = 0;
        else PARSE_ERROR(r, 0x13);
        NEXT_TOKEN(r);
        copyFixedString(refName, r->str, 8);

        switch (refKind) {
        case 0x2b: target = findNameTableEntry(&def->tables[0], refName); break;
        case 0x2f: target = findNameTableEntry(&def->tables[1], refName); break;
        case 0x36: target = findNameTableEntry(&def->tables[2], refName); break;
        case 0x3c: target = findNameTableEntry(&def->tables[3], refName); break;
        case 0x60: target = findNameTableEntry(&def->tables[4], refName); break;
        case 0x3f: target = findNameTableEntry(&def->tables[5], refName); break;
        case 0x4d: target = findNameTableEntry(&def->tables[6], refName); break;
        default: PARSE_ERROR(r, 0); break;
        }
        if (target == 0) {
            copyFixedString(errorMsg, refName, 8);
            errorMsg[8] = 0;
            appendString(errorMsg, ": Unable to find effect");
            fatalError("", 0, 0, 0);
        }
        setWordPairAt0(entry, flag, target);
        expectToken(r, 6);
        entry++;
    }
    expectToken(r, 6);
}
