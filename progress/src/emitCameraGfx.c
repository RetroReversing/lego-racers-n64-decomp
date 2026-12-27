typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 a[51]; } CamState;
typedef struct { s32 a, b; } Gx;
typedef struct { u8 p[24]; } Gfx4;
typedef struct { u8 p[0x48]; CamState camState; u8 q[0x204 - 0x48 - 0xCC]; Gfx4 gfxBuffers[10]; u8 z[0x308 - 0x204 - 240]; s32 bufferIndex; } S;
typedef struct { u8 p[0x30]; CamState camState; u8 q[0x20]; VE *vt; } Ob;
s32 reserveGfxSpace(Gfx4 *, Gx **, s32);
void commitGfxSpace(Gfx4 *, s32);
void buildCameraGfx(S *, Gx **, Ob *);

/* Writes the camera's display list into the next free gfx buffer. If the buffer is full, asks the
   object to update itself and keeps its camera state instead. */
void emitCameraGfx(S *s, Ob *o) {
    Gx *p;
    if (reserveGfxSpace(&s->gfxBuffers[s->bufferIndex], &p, 10) == 0) {
        o->vt[11].f((u8 *)o + o->vt[11].d);
        s->camState = o->camState;
    } else {
        Gx *b = p;
        buildCameraGfx(s, &p, o);
        commitGfxSpace(&s->gfxBuffers[s->bufferIndex], p - b);
    }
}
