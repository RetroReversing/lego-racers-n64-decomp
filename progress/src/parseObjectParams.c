typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { char pad[0x28]; VE *vt; char p1[0xC]; s32 intValue; } Parser;
typedef struct { f32 speed; f32 offset[3]; f32 bounds[4]; s32 x20; s16 x24, x26; } ObjectParams;
void expectToken(Parser *, s32); s32 readInt(Parser *); f32 readFloat(Parser *);
static __inline__ s32 rget(Parser *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Parser *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
/* Reads an object's parameter block up to its closing brace: the x20 field, x24/x26, speed, offset and bounds. */
void parseObjectParams(ObjectParams *params, Parser *parser) {
    expectToken(parser, 5);
    while (1) {
        s32 token = rget(parser);
        if (token == 6) return;
        switch (token) {
        case 0x2B: params->x20 = readInt(parser); break;
        case 0x2D: { s32 value; if (rget(parser) != 4) rerr(parser, 4); value = parser->intValue; params->x24 = value; break; }
        case 0x2E: { s32 value; if (rget(parser) != 4) rerr(parser, 4); value = parser->intValue; params->x26 = value; break; }
        case 0x2F: params->speed = readInt(parser) * 0.001f; break;
        case 0x30: params->offset[0] = readFloat(parser); params->offset[1] = readFloat(parser); params->offset[2] = readFloat(parser); break;
        case 0x31: params->bounds[0] = readFloat(parser); params->bounds[1] = readFloat(parser); params->bounds[2] = readFloat(parser); params->bounds[3] = readFloat(parser); break;
        default: rerr(parser, 0); break;
        }
    }
}
