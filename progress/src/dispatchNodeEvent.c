typedef struct { s16 d; s16 i; void* (*f)(void*, ...); } VE;
typedef struct { VE e[9]; } VT;
typedef struct { char pad[0x54]; VT* vt; } N;
typedef struct { char pad[0xD8]; N node; } S;
/* Forwards an event to the node's vtable handler in slot 8 and reports it as handled. */ s32 dispatchNodeEvent(S* owner, void* event) {
    N* n = &owner->node;
    n->vt->e[8].f((char*)n + n->vt->e[8].d, event);
    return 1;
}
