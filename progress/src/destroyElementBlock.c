typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[0x20]; VE *vt; u8 q[0x0]; } E;
typedef struct { u8 p[0x1c]; E *e; } S;
void freeMemBlock(void *);

void detachAndFreeNode(void *);
/* Destroys the owner's element array: calls each element's method 1 (arg 2) from last to first, frees the block (its count sits 8 bytes before the elements), clears the pointer, then calls detachAndFreeNode on the owner. */ void destroyElementBlock(S *owner) {
    
    if (owner->e != 0) {
        E *p = owner->e + ((s32 *)owner->e)[-2];
        while (owner->e != p) { p--; p->vt[1].f((u8 *)p + p->vt[1].d, 2); }
        freeMemBlock((u8 *)owner->e - 8);
        owner->e = 0;
    }
    detachAndFreeNode(owner);
    
}
