typedef struct { s16 thisAdjust; s16 id; s32 (*fn)(void *, ...); } VEntry;
#define VCALL0(o, v, k) ((o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdjust))
typedef struct { VEntry e[60]; } VTable;
typedef struct { char name[8]; } ShortName;
typedef struct { char p[0x28]; VTable *v; char q[0x18]; char tok[8]; } FileParser;
typedef struct { char base[40]; u32 count; ShortName *names; } NameList;
u32 readArrayCount(void *); void *allocMemBlock(u32); char *copyFixedString(char *, char *, u32); s32 expectToken(void *, s32);

/* Reads a count-prefixed list of 8-byte names: allocates the array, copies each token into it,
 * then expects the closing token 6. */
void readShortNames(NameList *list, FileParser *parser) {
    u32 i;

    list->count = readArrayCount(parser);
    list->names = allocMemBlock(list->count * sizeof(ShortName));
    for (i = 0; ({ u32 j = i; j < list->count; }); i++) {
        VCALL0(parser, v, 20);
        copyFixedString(list->names[i].name, parser->tok, 8);
    }
    expectToken(parser, 6);
}
