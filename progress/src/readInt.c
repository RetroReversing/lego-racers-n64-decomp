typedef struct { s16 d, i; void (*f)(void *, ...); } VE; typedef struct { char p[0x18]; u32 lo, hi; u8 *b; } BUF;
typedef struct { char p[8]; u32 base; char q[0x1c]; VE *vt; s32 x2c, un, x34, val; char r[0x1e8 - 0x3c]; s32 pos; char s[8]; s32 rep; char t[0x64c - 0x1f8]; BUF *bf; } P;
s32 nextRepeatedToken__13GolFileParser(P *);
static __inline__ s32 r32(u8 *b) { return b[0] + (b[1] << 8) + (b[2] << 16) + (b[3] << 24); }

/* Reads the next integer from a GolFileParser: a pushed-back value first, then the in-buffer value encoded by its type token (32-bit, 8-bit, 16-bit signed or unsigned), falling back to the parser's virtual read when the bytes are not buffered. */
s32 readInt(P *parser) { s32 offset, token, savedPos; u32 addr; u8 *b;
if (parser->un) { parser->un = 0; return parser->val; }
addr = parser->pos + parser->base;
if (addr >= parser->bf->lo && addr + 5 <= parser->bf->hi) { offset = addr - parser->bf->lo; savedPos = parser->pos;
if (parser->rep) token = nextRepeatedToken__13GolFileParser(parser); else { token = parser->bf->b[offset++]; parser->pos = savedPos + 1; }
parser->x34 = 4;
switch (token) {
case 4: parser->val = r32(parser->bf->b + offset); parser->pos += 4; return parser->val;
case 11: case 12: parser->pos += 1; return parser->val = parser->bf->b[offset];
case 13: { s16 value = parser->bf->b[offset] + (parser->bf->b[offset + 1] << 8); parser->pos += 2; return parser->val = value; }
case 14: { u16 value = parser->bf->b[offset] | (parser->bf->b[offset + 1] << 8); parser->pos += 2; return parser->val = value; }
}
parser->pos = savedPos; }
parser->vt[20].f((char *)parser + parser->vt[20].d); return parser->val; }
