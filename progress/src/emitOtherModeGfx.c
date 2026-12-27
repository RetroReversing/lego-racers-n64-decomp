typedef struct { u32 w0, w1; } Gfx;
typedef struct { u8 b[0x18]; } L;
typedef struct { u8 pad[0x204]; L l[4]; u8 p2[0x308 - 0x204 - 4 * 0x18]; s32 cur; } O;
s32 reserveGfxSpace(L *, Gfx **, s32);
void commitGfxSpace(L *, s32);
/* Appends one RDP other-mode display-list command to the current Gfx list when space can be reserved. */ void emitOtherModeGfx(O *owner) {
    Gfx *cmd;
    Gfx *start;
    if (reserveGfxSpace(&owner->l[owner->cur], &cmd, 10)) {
        start = cmd;
        cmd->w0 = 0xE3001801;
        cmd->w1 = 0x40;
        cmd++;
        commitGfxSpace(&owner->l[owner->cur], cmd - start);
    }
}
