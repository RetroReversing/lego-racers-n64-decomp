typedef struct { u8 c[4]; } TrailKey;
typedef struct { char p[8]; TrailKey k; } TrailPart;
typedef struct { char p[0x20]; u32 *cmds; char q[0x14]; s32 dirty; } TrailCmdBuf;
typedef struct { s32 unk0; TrailCmdBuf *cmdBuf; char p[0x114]; TrailKey key; u32 slotCount; char q[0x10]; s32 cmdCount; s32 unkR; s32 stripOpen; } TrailEmitter;
void flushTrailStrip(TrailEmitter *);
void setS32ByIndex(TrailCmdBuf *, u32, TrailPart *);

/* Starts a trail strip: flushes any open strip, binds the part to the next slot and writes a strip-begin command for it. */
void beginTrailStrip(TrailEmitter *t, TrailPart *k) {
    u32 slot;
    s32 cmd;
    TrailCmdBuf *buf;
    if (t->stripOpen) flushTrailStrip(t);
    setS32ByIndex(t->cmdBuf, t->slotCount, k);
    t->key = k->k;
    slot = t->slotCount++;
    cmd = t->cmdCount++;
    buf = t->cmdBuf;
    buf->cmds[cmd] = 0x40000000;
    buf->cmds[cmd] |= slot & 0xffffff;
    buf->dirty = 1;
}
