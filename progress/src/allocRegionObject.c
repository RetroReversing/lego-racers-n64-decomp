s32 setupRegionObject(void *obj);
s32 pushMemRegion(s32 region);
s32 popMemRegion(void);
void *allocInMemRegion(u32 size);
void fatalError(s32 *msg, s32 a, s32 b, s32 c);
extern s32 D_8003F610;
extern s32 gObjectMemRegion;

/* Pushes the object's memory region, allocates and sets up a 0x20-byte object in it, then pops the region; a failed allocation is fatal. */
s32 allocRegionObject(void) {
    s32 obj;

    pushMemRegion(gObjectMemRegion);
    obj = setupRegionObject(allocInMemRegion(0x20));
    popMemRegion();
    if (obj == 0) {
        fatalError(&D_8003F610, 0, 0, 0);
    }
    return obj;
}
