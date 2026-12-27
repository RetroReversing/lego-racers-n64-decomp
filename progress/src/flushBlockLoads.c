typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { u8 p[0x20]; u32 *words; u8 q[0x14]; s32 dirty; } CmdBuf;
typedef struct { s32 a; CmdBuf *cmds; u8 p[0xA8]; s32 srcBase, cursor, prevCursor; s32 writeIdx, flushedWriteIdx, flushedTableIdx, tableIdx, cmdCount, headerKey; u8 r[0x14]; s32 windowSize; u8 r2[0x54]; u32 flags; } S;
/* Command-buffer emitters: header word, block load (6-bit source, count-1, dest), table load (count, dest). */
static __inline__ void emitHeaderCmd(CmdBuf *cmds, s32 i, u32 key) { cmds->words[i] = 0x50000000; cmds->words[i] |= key & 0xFFFFFF; cmds->dirty = 1; }
static __inline__ void emitBlockLoad(CmdBuf *cmds, s32 i, u32 src, u32 dst, u32 count) { cmds->words[i] = 0; cmds->words[i] |= (src & 0x3F) << 22; cmds->words[i] |= ((count - 1) & 0x3F) << 16; cmds->words[i] |= dst & 0xFFFF; cmds->dirty = 1; }
static __inline__ void emitTableLoad(CmdBuf *cmds, s32 i, u32 dst, u32 count) { cmds->words[i] = 0x10000000; cmds->words[i] |= (count & 0xFFF) << 16; cmds->words[i] |= dst & 0xFFFF; cmds->dirty = 1; }
/* Emits the pending block and table loads into the command buffer, then resets the pending range. */
void flushBlockLoads(S *s) {
    s32 writes = s->writeIdx - s->flushedWriteIdx, tables = s->tableIdx - s->flushedTableIdx;
    if (tables != 0 || writes != 0) {
        if (!(s->flags & 4)) { emitHeaderCmd(s->cmds, s->cmdCount++, s->headerKey); s->flags |= 4; }
        emitBlockLoad(s->cmds, s->cmdCount++, s->srcBase, s->flushedWriteIdx, writes); emitTableLoad(s->cmds, s->cmdCount++, s->flushedTableIdx, tables);
    }
    emitBlockLoad(s->cmds, s->cmdCount++, 0, s->writeIdx - s->windowSize, s->windowSize); s->prevCursor = 0; { s32 window = s->windowSize; s->cursor = window; s->srcBase = s->windowSize; } s->flushedWriteIdx = s->writeIdx; s->flushedTableIdx = s->tableIdx;
}
