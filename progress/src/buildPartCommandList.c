typedef struct { char c[8]; } RecordName;
typedef struct { u8 pad00[0x14]; RecordName name; } NamedRecord;
typedef struct {
    u8 pad00[8];
    NamedRecord **records;      /* 0x08 */
    u8 pad0C[0x14];
    u32 *words;                 /* 0x20: command words */
    u8 pad24[0x14];
    s32 dirty;                  /* 0x38: set when the words change */
} CommandTable;
typedef struct {
    u8 pad00[0x3C];
    s32 baseA;                  /* 0x3C: added to the index of tag-0 commands */
    s32 baseB;                  /* 0x40: added to the index of tag-0x10000000 commands */
    s32 srcEnd;                 /* 0x44: source words from here to srcEnd are copied last */
    s32 unk48;
    CommandTable *src;          /* 0x4C */
    u8 pad50[8];
    s32 listCount;              /* 0x58 */
    s32 unk5C;
    CommandTable *list;         /* 0x60: the commands to relocate */
    u8 pad64[0x10];
    CommandTable *out;          /* 0x74 */
} PartCommandBuild;

extern char D_800CAB6C[];
void copyFixedString(RecordName *, char *, s32);
s32 findRecordIndexByName(CommandTable *, RecordName *);

static __inline__ u32 getWord(CommandTable *t, s32 i) { return t->words[i]; }
static __inline__ void setWord(CommandTable *t, s32 i, u32 v) { t->words[i] = v; }
static __inline__ void terminateCommandList(CommandTable *t, s32 i) { t->words[i] = 0x60000000; t->dirty = 1; }

/* Builds a part's command list in part->out. It copies the header of the named record up to its
   reference word, copies the continuation words, then relocates the commands in part->list: tag-0
   and tag-0x10000000 indices get a base added, and tag-0x40000000 references are resolved by record
   name. The tail of the source list is appended and the list is terminated. */
void buildPartCommandList(PartCommandBuild *part) {
    RecordName name;
    s32 i, j, end;
    u32 entryWord, word, tag;
    u32 index, field, count;

    copyFixedString(&name, D_800CAB6C, 8);
    index = findRecordIndexByName(part->src, &name);
    entryWord = 0x40000000;
    entryWord |= index & 0xFFFFFF;
    i = 0;
    do {
        word = getWord(part->src, i);
        setWord(part->out, i, word);
        i++;
    } while (word != entryWord);
    j = i - 1;
    do {
        word = getWord(part->src, i++);
        tag = word & 0x70000000;
        if (tag == 0x50000000) setWord(part->out, j++, word);
    } while (tag != 0x40000000 && tag != 0x60000000);
    end = i - 1;

    i = 0;
    while (1) {
        if (i >= part->listCount) break;
        word = getWord(part->list, i);
        switch (word & 0x70000000) {
        case 0:
            field = (word >> 22) & 0x3F;
            index = word & 0xFFFF;
            count = word >> 16;
            word = field << 22;
            count &= 0x3F;
            word |= count << 16;
            word |= (part->baseA + index) & 0xFFFF;
            break;
        case 0x10000000:
            field = word & 0xFFFF;
            count = word >> 16;
            word = 0x10000000;
            count &= 0xFFF;
            word = (count << 16) | word;
            word |= (part->baseB + field) & 0xFFFF;
            break;
        case 0x40000000:
            index = word & 0xFFFF;
            name = part->list->records[index]->name;
            index = findRecordIndexByName(part->out, &name);
            word = 0x40000000;
            word |= index & 0xFFFFFF;
            break;
        case 0x60000000:
            i = part->listCount;
            goto nextEntry;
        }
        setWord(part->out, j++, word);
    nextEntry:
        i++;
    }

    i = end;
    while (1) {
        if (i >= part->srcEnd) break;
        setWord(part->out, j++, getWord(part->src, i));
        i++;
    }
    terminateCommandList(part->out, j);
}
