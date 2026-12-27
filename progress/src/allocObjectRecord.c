s32 initObjectRecord(void *obj);
s32 pushMemRegion(s32 region);
s32 popMemRegion(void);
s32 allocInMemRegion(u32 size);
void fatalError(s32 *msg, s32 a, s32 b, s32 c);
extern s32 D_8003F610;
extern s32 gObjectMemRegion;

/* Allocates and initialises a 0x4C-byte object record in the object memory region; a failed allocation is fatal. */
s32 allocObjectRecord(void) {
    s32 obj;

    pushMemRegion(gObjectMemRegion);
    obj = initObjectRecord(allocInMemRegion(0x4C));
    popMemRegion();
    if (obj == 0) {
        fatalError(&D_8003F610, 0, 0, 0);
    }
    return obj;
}
