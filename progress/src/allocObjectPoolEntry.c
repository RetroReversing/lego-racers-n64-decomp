s32 D_8007F0F0(void *);
void fatalError(const char *, s32, s32, s32);
void popMemRegion(void);
void pushMemRegion(s32);
void *allocInMemRegion(u32);
extern char D_800405CC[];
extern s32 gObjectPoolMemRegion;

/* Allocates a 0x50-byte object from the object pool region and passes it to D_8007F0F0; halts if the allocation fails. */
s32 allocObjectPoolEntry(void) {
    s32 result;

    pushMemRegion(gObjectPoolMemRegion);
    result = D_8007F0F0(allocInMemRegion(0x50));
    popMemRegion();
    if (result == 0) {
        fatalError(D_800405CC, 0, 0, 0);
    }
    return result;
}
