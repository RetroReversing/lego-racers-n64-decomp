typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
typedef struct { VE e[60]; } VT;
typedef struct { char p[0x28]; VT *vt; char q[4]; s32 f30; } Parser;
typedef struct { u8 r, g, b, a; f32 x, y, z; } Light;
typedef struct { char p[0x80]; u32 n; Light *a; u32 count; Light *lights; } LightSet;
u32 readArrayCount(Parser *); void *allocMemBlock(u32); void memset(void *, s32, s32); void expectToken(Parser *, s32); s32 readInt(Parser *); f32 readFloat(Parser *);
/* Reads a list of lights: each is a tag, then its colour (r, g, b; alpha fixed at 0xff) and position. */
void parseLights(LightSet *set, Parser *parser) { u32 i; s32 token; set->count = readArrayCount(parser); set->lights = allocMemBlock(set->count * sizeof(Light)); memset(set->lights, 0, set->count * sizeof(Light)); for (i = 0; ({ s32 z = i < set->count; z; }); i++) { expectToken(parser, 0x49); if (parser->vt->e[20].f((char *)parser + parser->vt->e[20].d) != 2) parser->f30 = 1; expectToken(parser, 5); while (1) { token = parser->vt->e[20].f((char *)parser + parser->vt->e[20].d); if (token == 6) break; switch (token) { case 0x4a: set->lights[i].r = readInt(parser); set->lights[i].g = readInt(parser); set->lights[i].b = readInt(parser); set->lights[i].a = 0xff; break; case 0x4b: set->lights[i].x = readFloat(parser); set->lights[i].y = readFloat(parser); set->lights[i].z = readFloat(parser); break; default: parser->vt->e[19].f((char *)parser + parser->vt->e[19].d, 0); break; } } } expectToken(parser, 6); }
