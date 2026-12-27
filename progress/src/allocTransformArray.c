void pushMemRegion(s32);
void popMemRegion(void);
void *allocMemBlock(u32);
void fatalError(char *, s32, s32, s32);
void *memset(void *, s32, u32);
typedef struct { s16 delta; s16 index; void *(*fn)(); } VtEntry;
extern s32 D_80085EF0; extern char D_8003F4D0[];
typedef struct { u8 b[0x90]; } Transform;
typedef struct { u8 pad[0x10]; s32 count; u8 unk[4]; Transform *items; } TransformOwner;
void initTransform(Transform *);
static __inline__ Transform *newTransformArray(s32 n) { Transform *block = allocMemBlock(n * sizeof(Transform)); Transform *p = block; s32 i = n - 1; if (i >= 0) { do { initTransform(p); p++; i--; } while (i != -1); } return block; }

/* Allocates owner->items with owner->count transforms, each initialised, in the memory region D_80085EF0. Aborts if the allocation fails. */
void allocTransformArray(TransformOwner *owner) {
    pushMemRegion(D_80085EF0);
    owner->items = newTransformArray(owner->count);
    popMemRegion();
    if (owner->items == 0) fatalError(D_8003F4D0, 0, 0, 0);
}
