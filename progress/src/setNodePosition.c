typedef struct { s16 d; s16 i; void (*f)(void*, ...); } VE;
typedef struct { VE e[19]; } VT;
typedef struct { char pad[0xC]; VT* vt; } N;
typedef struct { N* node; char p[0x2C-4]; u32 flags; } S;

/* Passes the new position to the node's vtable slot 18, then marks this object dirty with flag bit 0. */
void setNodePosition(S* self, f32* pos) {
    N* node = self->node;
    node->vt->e[18].f((char*)node + node->vt->e[18].d, pos);
    self->flags |= 1;
}
