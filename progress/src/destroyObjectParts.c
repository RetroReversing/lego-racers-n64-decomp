extern char D_800CE100[];
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char p[0x54]; VE *vt; char q[0x78-0x58]; } E;
typedef struct { void *vt; char p0[0x368-4]; char x368[0x3C4-0x368]; char x3c4[0x43C-0x3C4]; char x43c[0xE30-0x43C]; char xe30[0xEC4-0xE30]; E e[10]; char x1374[4]; } S;
void shutdownObjectHooks(S *); void destroySubObject(void *, s32); void detachAndResetObject(void *, s32); void destroyCompositeEntryObject(void *, s32); void destroyStringPart(void *, s32); void destroyNodePart(void *, s32); void destroyBaseObject(S *, s32);
/* Destructor: resets the vtable, tears down the sub-objects and the 10-entry array in reverse, then calls destroyBaseObject. */ void destroyObjectParts(S *p, s32 fl) { p->vt = D_800CE100; shutdownObjectHooks(p); destroySubObject(p->x1374, 2); { E *b = p->e; if (b) { E *q = b + 10; if (b != q) { E *f = b; do { q--; q->vt[2].f((char *)q + q->vt[2].d, 2); } while (f != q); } } } detachAndResetObject(p->xe30, 2); destroyCompositeEntryObject(p->x43c, 2); destroyStringPart(p->x3c4, 2); destroyNodePart(p->x368, 2); destroyBaseObject(p, fl); }
