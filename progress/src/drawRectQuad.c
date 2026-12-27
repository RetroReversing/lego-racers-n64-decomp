#define FIELD(t, p, o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 offset; s16 id; s32 (*fn)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[90]; } ObjVtbl;
#define VCO(o, off, k) FIELD(ObjVtbl *, o, off)->e[k].fn((char *)(o) + FIELD(ObjVtbl *, o, off)->e[k].offset

/* Draws the rectangle rect = {x0, y0, x1, y1} as two triangles, bracketed by the renderer's begin/end calls when flag 0xa0 is set. */
s32 drawRectQuad(char *obj, s32 reserved, s32 *rect) {
    if (FIELD(s32, obj, 0xa0)) VCO(FIELD(void *, obj, 0x20), 0x12c, 46), FIELD(s32, obj, 0xa0), 1);
    FIELD(f32, obj, 0x58) = (f32)rect[0];
    FIELD(f32, obj, 0x5c) = (f32)rect[1];
    FIELD(f32, obj, 0x70) = (f32)rect[2];
    FIELD(f32, obj, 0x74) = FIELD(f32, obj, 0x5c);
    FIELD(f32, obj, 0x88) = FIELD(f32, obj, 0x58);
    FIELD(f32, obj, 0x8c) = (f32)rect[3];
    VCO(FIELD(void *, obj, 0x20), 0x12c, 34), obj + 0x58, obj + 0x70, obj + 0x88, 0, 0);
    FIELD(f32, obj, 0x58) = FIELD(f32, obj, 0x70);
    FIELD(f32, obj, 0x5c) = FIELD(f32, obj, 0x8c);
    VCO(FIELD(void *, obj, 0x20), 0x12c, 34), obj + 0x88, obj + 0x70, obj + 0x58, 0, 0);
    if (FIELD(s32, obj, 0xa0)) VCO(FIELD(void *, obj, 0x20), 0x12c, 47));
    return 0;
}
