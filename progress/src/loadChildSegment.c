#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)

s32 loadSegmentState(void *, void *);

typedef struct { s32 unused0, unused4, x, y; } SegOffset;
typedef struct { s32 a, b, c, d; SegOffset *offset; s32 e, f, g, h; } SegLoadArgs;

/* Places a child segment at its parent's position and loads its state. info[2] is the parent. */
s32 loadChildSegment(void *obj, s32 *info) {
    SegLoadArgs args;
    SegOffset offset;
    s32 parentPos;

    I(obj, 0x54) = I(I(obj, 0), 0);
    I(obj, 0x58) = I(I(obj, 0), 4);
    if (I(info[3], 0x30) == 0 || info[2] == 0) {
        return 1;
    }
    offset.unused0 = 0;
    offset.unused4 = 0;
    parentPos = I(info[2], 0x30);
    offset.x = I(obj, 0x54) - parentPos;
    parentPos = I(info[2], 0x34);
    offset.y = I(obj, 0x58) - parentPos;
    args.b = info[0];
    args.c = info[1];
    args.d = info[2];
    args.a = info[3];
    args.offset = &offset;
    args.e = 0;
    args.f = 0;
    args.g = 0;
    args.h = 0;
    return loadSegmentState((char *)obj + 0xc, &args);
}
