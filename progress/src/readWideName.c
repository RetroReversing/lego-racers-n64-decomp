typedef struct { s16 thisAdjust; s16 slot; s32 (*fn)(void *, ...); } VEntry;
typedef struct { VEntry e[60]; } VTable;
#define VCALL0(o, v, k) ((o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdjust))
#define VCALL1(o, v, k, a) ((o)->v->e[k].fn((char *)(o) + (o)->v->e[k].thisAdjust, a))

typedef struct { char p[0x28]; VTable *v; char q[4]; s32 f30; s32 p34; s32 x38; s32 x3c; f32 x40; char s[8]; } FileParser;

void fatalError(const char *, s32, s32, s32);
u32 strlen(const char *);
void copyFixedString(char *, const char *, s32);

/* Reads a bracketed run of character codes from the parser into buf and stores its length in *count.
 * A one-character string token gives one code and an integer token gives a 16-bit code. Other tokens
 * are reported as bad. The table argument is unused. */
void readWideName(void *table, FileParser *parser, u16 *buf, u16 *count) {
    s32 token;
    u32 value;

    *count = 0;
    if (VCALL0(parser, v, 20) != 7) VCALL1(parser, v, 19, 7);
    while (1) {
        token = VCALL0(parser, v, 20);
        if (token == 8) break;
        switch (token) {
        case 2: {
            u8 ch[8];
            if (strlen(parser->s) >= 2) VCALL1(parser, v, 19, 0);
            copyFixedString(ch, parser->s, 1);
            value = ch[0];
            buf[*count] = value;
            break;
        }
        case 4:
            value = parser->x38;
            if (value > 0xffff) VCALL1(parser, v, 19, 0);
            buf[*count] = value;
            break;
        default:
            VCALL1(parser, v, 19, 0);
            break;
        }
        (*count)++;
    }
}
