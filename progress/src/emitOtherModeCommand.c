typedef struct { u32 w0, w1; } Gfx;
typedef struct { u8 b[0x18]; } GfxSlot;
typedef struct { u8 p[0x204]; GfxSlot e[5]; u8 q[0x308 - 0x204 - 5 * 0x18]; s32 idx; } GfxState;
s32 reserveGfxSpace(GfxSlot *, Gfx **, s32);
void commitGfxSpace(GfxSlot *, s32);

/* Writes a 2-word SETOTHERMODE_H command into the current display list slot, if it has room. */
void emitOtherModeCommand(GfxState *s) {
    Gfx *cmd;
    if (reserveGfxSpace(&s->e[s->idx], &cmd, 10)) {
        Gfx *start = cmd;
        cmd->w0 = 0xE3001801;
        cmd->w1 = 0xC0;
        cmd++;
        commitGfxSpace(&s->e[s->idx], cmd - start);
    }
}
