void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
void *memset(void *, s32, u32);
typedef struct { s16 d; s16 i; void *(*f)(); } VE;
extern s32 D_8002FDE0; extern char gEmptyStringC00[];
typedef struct { u8 b[16]; } E;
typedef struct { VE *vt; u8 ok; u8 p[3]; E *e; u8 q[8]; s32 n; } S;

/* Resets the owner through its slot-6 handler, then allocates and zeroes an array of n entries in the memory region; returns 1 when ready, 0 if the region is unset. */
s32 resetAndAllocEntries(S *owner, s32 n) {
    owner->vt[6].f((u8 *)owner + owner->vt[6].d);
    if (D_8002FDE0 == -1) return 0;
    pushMemRegion(D_8002FDE0);
    owner->e = allocMemBlock(n * sizeof(E));
    popMemRegion();
    if (owner->e == 0) fatalError(gEmptyStringC00, 0, 0, 0);
    memset(owner->e, 0, n * sizeof(E));
    owner->n = n;
    owner->ok = 1;
    return 1;
}
