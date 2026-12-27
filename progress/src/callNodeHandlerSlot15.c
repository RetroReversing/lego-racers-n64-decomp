typedef struct { s16 d; s16 i; void (*f)(void*, void*); } VE;
typedef struct { VE e[16]; } VT;
typedef struct { char pad[0xc]; VT* vt; } N;
typedef struct { N* node; } S;
/* Calls handler slot 15 of the owner's node vtable, passing the node-relative pointer and arg. */ void callNodeHandlerSlot15(S* owner, void* arg) {
    N* nodeObj = owner->node;
    nodeObj->vt->e[15].f((char*)nodeObj + nodeObj->vt->e[15].d, arg);
}
