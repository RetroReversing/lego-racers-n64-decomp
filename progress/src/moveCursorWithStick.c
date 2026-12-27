#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VF(o,off,k) ((f32(*)(void*,s32))F(VT*,o,off)->e[k].f)((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { u8 pad[0x3c]; void *input; } Host;
typedef struct { Host *host; s32 active; u8 pad8[8]; s32 minX, minY, maxX, maxY; u8 pad20[0x10]; s32 x, y; u8 pad38[8]; s8 enabled; s8 useStick; } Cursor;

/* Moves the cursor by the stick axes read from the host's input object, clamped to the cursor bounds.
   Does nothing while the cursor is inactive, disabled or not stick-driven. Always returns 1. */
s32 moveCursorWithStick(Cursor *c) {
    if (c->active == 0 || c->enabled == 0) return 1;
    if (c->useStick) {
        void *input = c->host->input;
        c->x += (s32)VF(input, 0x98, 13), 1);
        c->y += (s32)VF(input, 0x98, 13), 2);
        if (c->x < c->minX) c->x = c->minX;
        else if (c->x > c->maxX) c->x = c->maxX;
        if (c->y < c->minY) c->y = c->minY;
        else if (c->y > c->maxY) c->y = c->maxY;
    }
    return 1;
}
