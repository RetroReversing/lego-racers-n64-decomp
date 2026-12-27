extern f32 D_800CCBC0;
extern void func_800F31BC(void *);
extern void func_800F356C(void *);
/* Sets the object's impact value at 0x10 to a constant while its linked speed at 0x61C is positive (else 0), then runs the impact response and speed limit updates. */ void updateImpactState(u8 *obj) {
    if (0.0f < *(f32 *)(*(u8 **)obj + 0x61C)) {
        *(f32 *)(obj + 0x10) = D_800CCBC0;
    } else {
        *(f32 *)(obj + 0x10) = 0.0f;
    }
    func_800F31BC(obj);
    func_800F356C(obj);
}
