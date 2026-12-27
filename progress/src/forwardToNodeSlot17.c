typedef struct { s16 d; s16 i; void (*f)(void*, void*); } VE;
typedef struct { VE e[18]; } VT;
typedef struct { char pad[0xc]; VT* vt; } N;
typedef struct { N* node; } S;
/* Passes arg to vtable slot 17 of the owner's node, which is the node's last virtual handler. */ void forwardToNodeSlot17(S* owner, void* arg) {
    N* nodePtr = owner->node;
    nodePtr->vt->e[17].f((char*)nodePtr + nodePtr->vt->e[17].d, arg);
}
