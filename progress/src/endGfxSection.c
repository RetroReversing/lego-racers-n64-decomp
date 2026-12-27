typedef struct { u32 w0, w1; } Gfx;
typedef struct { u8 b[0x18]; } E;
typedef struct { u8 p0[0x14C]; s32 x14C; u8 p[0x204 - 0x150]; E e[5]; u8 q[0x308 - 0x204 - 5 * 0x18]; s32 idx; } R;
typedef struct { u8 p[0x44]; R *r; Gfx *start; Gfx *g; } S;
void commitGfxSpace(E *, s32);

/* Ends the current display-list section: emits a pipe sync and a mode command, then
   commits the words written since the section started to the current buffer entry. */
void endGfxSection(S *s) {
    if (s->start != 0) {
        { Gfx *t = s->g++; t->w0 = 0xE7000000; t->w1 = 0; }
        { Gfx *t = s->g++; t->w0 = 0xE3000C00; t->w1 = 0x80000; }
        commitGfxSpace(&s->r->e[s->r->idx], s->g - s->start);
        s->r->x14C = 0;
    }
}
