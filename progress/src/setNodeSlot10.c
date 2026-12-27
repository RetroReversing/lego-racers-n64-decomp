typedef struct { s16 d; s16 i; void (*f)(void*, ...); } VE;
typedef struct { VE e[11]; } VT;
typedef struct { char pad[0xC]; VT* vt; } N;
typedef struct { N* node; char p[0x2C-4]; u32 flags; } S;
/* Passes the new position to the node's vtable slot 10, then marks this object dirty with flag bit 0. */ void setNodeSlot10(S* self, f32* pos) {
    N* childNode = self->node;
    childNode->vt->e[10].f((char*)childNode + childNode->vt->e[10].d, pos);
    self->flags |= 1;
}
