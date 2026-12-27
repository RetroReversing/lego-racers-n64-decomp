typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { char p[0x28]; VE *vt; char q[0x18]; char x44[1]; } Reader;
extern void expectToken(Reader *, s32), copyFixedString(char *, char *, s32);
extern s32 readInt(Reader *), readArrayCount(Reader *);
extern f32 readFloat(Reader *);
extern void setRecordColor(s32 *, u32);

#define NEXT_TOKEN(r) (r)->vt[20].f((char *)(r) + (r)->vt[20].d)
#define READ_FLOAT(r) readFloat(r)
#define READ_INT(r) readInt(r)
#define READ_NAME(r, dst) NEXT_TOKEN(r); copyFixedString(dst, (r)->x44, 8)

typedef struct { u8 r, g, b, a; } Color;
typedef struct {
    char name[8];
    s32 baseCount;
    s32 totalCount;
    s32 unk10[4];
    s32 color;
    s32 timeA, timeB;
    s32 unk2c;
    u8 flags;
    s32 unk34;
} NamedRecord;

/* Reads one named record from the token stream: a block of tokens for its
 * count, color, and two times (ms scaled to ticks), ended by token 6. */
void parseNamedRecord(NamedRecord *rec, Reader *r) {
    u32 token;
    s32 extraCount = 0;

    rec->unk34 = 0;
    rec->timeA = 0;
    rec->timeB = 0;
    rec->unk2c = 0;
    rec->flags = 0;
    expectToken(r, 0x35);
    READ_NAME(r, rec->name);
    expectToken(r, 5);
    while (1) {
        token = NEXT_TOKEN(r);
        if (token == 6) break;
        switch (token) {
        case 0x2B:
            rec->baseCount = READ_INT(r);
            break;
        case 0x2C:
            extraCount = READ_INT(r);
            break;
        case 0x38: {
            Color c, d;
            c.r = READ_INT(r);
            c.g = READ_INT(r);
            c.b = READ_INT(r);
            c.a = 0xFF;
            d = c;
            setRecordColor(&rec->color, (d.r << 24) | (d.g << 16) | (d.b << 8) | d.a);
            break;
        }
        case 0x3C:
            rec->timeA = (s32)((f32)READ_INT(r) * 33.333328f);
            rec->timeB = (s32)((f32)READ_INT(r) * 33.333328f);
            rec->flags |= 1;
            break;
        }
    }
    rec->totalCount = rec->baseCount + extraCount;
}
