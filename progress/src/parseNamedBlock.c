typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { char p[0x28]; VE *vt; char q[0x18]; char nameBuf[1]; } P;
extern void expectToken(P *, s32), copyFixedString(char *, char *, s32);
extern s32 readInt(P *), readArrayCount(P *);
extern f32 readFloat(P *);
#define READ_TOKEN(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define READ_ERROR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define READ_FLOAT(p) readFloat(p)
#define READ_INT(p) readInt(p)
#define READ_NAME(p, d) READ_TOKEN(p); copyFixedString(d, (p)->nameBuf, 8)
typedef struct { s32 a[5]; s32 groupId, resolvedId, x1c; u8 x20, x21, x22; s32 x24; u8 flags; } O;
extern void parseResourceEntry(O *, P *, s32, s32);
extern s32 findListEntryByName(s32, char *);

/* Parses tokens until the end marker (6) and fills the block. A name token is
   resolved to an id through findListEntryByName at the end. */
void parseNamedBlock(O *block, P *reader, s32 resources, s32 groupId, s32 lookupCtx) {
    u32 token;
    char name[8];

    block->groupId = groupId;
    name[0] = 0;
    expectToken(reader, 5);
    while (1) {
        token = READ_TOKEN(reader);
        if (token == 6) {
            break;
        }
        switch (token) {
        case 0x61:
            block->x24 = READ_INT(reader);
            break;
        case 0x62: {
            u32 sub = READ_TOKEN(reader);
            switch (sub) {
            case 0x63:
                block->flags |= 1;
                break;
            case 0x64:
                block->flags |= 2;
                break;
            default:
                READ_ERROR(reader, 0);
                break;
            }
            break;
        }
        case 0x65:
            READ_NAME(reader, name);
            break;
        case 0x66:
            block->x20 = READ_INT(reader);
            block->x21 = READ_INT(reader);
            block->x22 = READ_INT(reader);
            break;
        default:
            parseResourceEntry(block, reader, resources, token);
            break;
        }
    }
    if (name[0]) {
        block->resolvedId = findListEntryByName(lookupCtx, name);
    }
}
