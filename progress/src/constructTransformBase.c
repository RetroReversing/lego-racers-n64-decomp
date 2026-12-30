extern u8 gTransformBaseVtable[];
/**
 * constructor
 */
s32 *constructTransformBase(s32 *self) {
    self[3] = (s32)gTransformBaseVtable;
    self[0] = 0;
    self[1] = 0;
    self[2] = 0;
    return self;
}
