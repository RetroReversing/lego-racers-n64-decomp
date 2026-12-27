typedef struct { u8 b[0x50]; } ItemA;
typedef struct { s32 b[3]; } ItemB;
typedef struct {
    u8 p[0x14];
    s32 count;
    ItemB *itemsB;
    s32 *values32;
    s16 *values16;
    ItemA *itemsA;
} CountedArrays;

void *allocMemBlock(u32); void pushMemRegion(s32); void popMemRegion(void); void fatalError(char *, s32, s32, s32);
extern s32 aux8MemRegion; extern char D_8003ED40[];
void initNamedObjectFields(ItemA *); void initItemB(ItemB *);

/* Allocates a counted array for each element kind: ItemA and ItemB arrays with
   per-element constructors, plus plain s32 and s16 arrays. */
static __inline__ ItemA *newItemsA(s32 n) { ItemA *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(ItemA) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (ItemA *)h; p = b; i = n - 1; if (i >= 0) { do { initNamedObjectFields(p); p++; i--; } while (i != -1); } return b; }
static __inline__ ItemB *newItemsB(s32 n) { ItemB *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(ItemB) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (ItemB *)h; p = b; i = n - 1; if (i >= 0) { do { initItemB(p); p++; i--; } while (i != -1); } return b; }

void allocCountedArrays(CountedArrays *arrays) {
    pushMemRegion(aux8MemRegion);
    arrays->itemsA = newItemsA(arrays->count); if (!arrays->itemsA) fatalError(D_8003ED40, 0, 0, 0);
    arrays->itemsB = newItemsB(arrays->count); if (!arrays->itemsB) fatalError(D_8003ED40, 0, 0, 0);
    arrays->values32 = allocMemBlock(arrays->count * 4); if (!arrays->values32) fatalError(D_8003ED40, 0, 0, 0);
    arrays->values16 = allocMemBlock(arrays->count * 2); if (!arrays->values16) fatalError(D_8003ED40, 0, 0, 0);
    popMemRegion();
}
