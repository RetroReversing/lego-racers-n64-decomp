#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char x[0x5c]; } E;
typedef struct { VT *vt; char x[0x43c]; E e[8]; } S;
extern VT D_800CCD60;
void *initItemB(void*), *resetSubsystemName(void*), *initRangedObject(void*), *initRacerBaseObject(void*), *initActorVtblObject(void*), *initActorWithSubobject(void*), *initActorObject(void*), *initObjectSubobject(void*), *setupRunStateObject(void*), *initNodeWithVtable(void*), *initTextObject(void*);

/* Sets up the subsystem state: base init, vtable, then constructs the eight E entries and the fixed-offset sub-objects. */
S *initSubsystemState(S *s) {
    s32 i;
    E *p;
    initRacerBaseObject(s);
    s->vt = &D_800CCD60;
    setupRunStateObject((char *)s + 0x368);
    initObjectSubobject((char *)s + 0x3e4);
    p = s->e;
    i = 7;
    do {
        initObjectSubobject(p);
        i--;
        p++;
    } while (i != -1);
    initObjectSubobject((char *)s + 0x720);
    initObjectSubobject((char *)s + 0x77c);
    initObjectSubobject((char *)s + 0x7d8);
    initObjectSubobject((char *)s + 0x834);
    initNodeWithVtable((char *)s + 0x890);
    initNodeWithVtable((char *)s + 0x908);
    initNodeWithVtable((char *)s + 0x980);
    initNodeWithVtable((char *)s + 0x9f8);
    initActorVtblObject((char *)s + 0xa70);
    initActorVtblObject((char *)s + 0xd60);
    initActorVtblObject((char *)s + 0x1050);
    initActorVtblObject((char *)s + 0x1340);
    initActorVtblObject((char *)s + 0x1630);
    initActorWithSubobject((char *)s + 0x1920);
    initActorObject((char *)s + 0x1df8);
    initTextObject((char *)s + 0x21f4);
    initRangedObject((char *)s + 0x2524);
    initItemB((char *)s + 0x2680);
    resetSubsystemName(s);
    return s;
}
