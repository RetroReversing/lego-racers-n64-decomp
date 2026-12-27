typedef struct { s32 a; s32 sub; s32 x8; s32 c; } Q;
typedef struct { char pad[0x354]; Q *q; char pad2[8]; u16 id; } S;
void pushIndex(void *, u16);

/* Pushes the owner's id onto its index stack when the id is valid; otherwise clears the stack count. */
void updateIndexStack(S *p) {
    if (p->id != 0 && p->id != 0xFFFF) {
        pushIndex(&p->q->sub, p->id);
        return;
    }
    p->q->c = 0;
}
