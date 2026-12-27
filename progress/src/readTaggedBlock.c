/*DFMT*/
typedef struct TokenSlot { s16 d; s16 i; s32 (*f)(void *, ...); } TokenSlot;
typedef struct TokenVtbl { TokenSlot e[90]; } TokenVtbl;
typedef struct TokenObj {
    char pad00[0x28];
    TokenVtbl *vt;      /* 0x28 */
    char pad2C[8];
    u32 tag;            /* 0x34 */
    char pad38[0xC];
    char name[8];       /* 0x44 */
} TokenObj;
typedef struct TokenReader {
    char pad00[0x10];
    TokenObj *o;        /* 0x10 */
    void *table;        /* 0x14: named-entry table for findNamedEntry */
} TokenReader;

/* Calls the token slot (20) of o and returns the token it reads. */
#define READ_TOKEN(o) (o)->vt->e[20].f((char *)(o) + (o)->vt->e[20].d)
/* Calls the command slot (19) of o with one argument. */
#define SEND_CMD(o, arg) (o)->vt->e[19].f((char *)(o) + (o)->vt->e[19].d, arg)

extern void *memset(void *, int, unsigned);
s32 findNamedEntry(void *table, void *name);
void readFourBytes(TokenReader *reader, void *dest);

static __inline__ u32 getTag(TokenObj *o) { return o->tag; }

/* Reads one tagged block: an open token (5), then tags until the end token (6).
 * Tag 0x28 stores a named entry index in out[0], tag 0x2a reads a 4-byte key into
 * out+4 and sets out[8] to 1, and any other tag sends the error command 0x13. */
void readTaggedBlock(TokenReader *reader, char *out) {
    s32 result;
    memset(out + 4, 0xff, 4);
    if (READ_TOKEN(reader->o) != 5) SEND_CMD(reader->o, 5);
    while (({ s32 t = READ_TOKEN(reader->o); t; }) != 6) {
        TokenObj *o = reader->o;
        switch (getTag(o)) {
        case 0x28:
            READ_TOKEN(o);
            result = findNamedEntry(reader->table, o->name);
            *(s32 *)(out + 0) = result;
            break;
        case 0x2a:
            readFourBytes(reader, out + 4);
            result = 1;
            *(s32 *)(out + 8) = result;
            break;
        default:
            SEND_CMD(reader->o, 0x13);
            break;
        }
    }
}
