typedef struct { s16 d; s16 i; s32 (*f)(void *, u8); } VE;
typedef struct { char pad[0x50]; VE *vt; } C;
typedef struct { char pad[2]; u8 b; char p2[0x25]; } E;
typedef struct { char pad[8]; C *c; char p2[0x370-0xC]; E e[2]; char p3[0x3C4-0x370-0x50]; s32 arr[1]; } S;

/* Returns the template for a column when the owner's test accepts the kind of the entry, otherwise 0. */
s32 getGridTemplate(S *grid, s32 kind, s32 column) {
    s32 template = 0;
    C *owner = grid->c;
    if (owner->vt[3].f((char *)owner + owner->vt[3].d, (kind + grid->e)->b)) {
        template = grid->arr[column];
    }
    return template;
}
