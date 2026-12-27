typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { char p[0x34]; u8 *a, *b; char q[0x44]; u8 *c; s32 z; u8 *d, *e; char r[0x12]; u16 x, y; } ScriptState;

/* Reads a script's jump operands: one offset into the code block and two offsets into the data blocks. Returns the code address to jump to; the two data pointers are stored for the caller. */
u8 *readScriptJump(ScriptState *state, u8 *pc) {
    s32 codeOffset, dataOffset;
    codeOffset = *pc++ << 8;
    codeOffset += *pc++;
    dataOffset = *pc++ << 8;
    dataOffset += *pc++;
    state->x = 1;
    state->b = state->e + dataOffset;
    dataOffset = *pc++ << 8;
    dataOffset += *pc++;
    state->y = 1;
    state->a = state->d + dataOffset;
    return state->c + codeOffset;
}
