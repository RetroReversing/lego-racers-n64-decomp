#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
void *memset(void*,int,unsigned); void clearObjectStateFields(void*);
#define CLEAR_BLOCK8(obj, off) memset((char *)(obj) + (off), 0, 8)

/* Resets an object's per-instance counters, clears eight 8-byte blocks, sets the two 1.0 scale floats and zeroes four floats, then resets the base state. */
void resetObjectState(void *object) {
    I(object,0x171c) = 0;
    I(object,0x5a4) = 0;
    CLEAR_BLOCK8(object, 0x1724);
    CLEAR_BLOCK8(object, 0x59c);
    CLEAR_BLOCK8(object, 0x594);
    CLEAR_BLOCK8(object, 0x444);
    CLEAR_BLOCK8(object, 0x43c);
    CLEAR_BLOCK8(object, 0x56c);
    CLEAR_BLOCK8(object, 0x5a8);
    F(f32,object,0x574) = F(f32,object,0x588) = 1.0f;
    F(f32,object,0x578) = F(f32,object,0x57c) = F(f32,object,0x580) = F(f32,object,0x584) = 0.0f;
    clearObjectStateFields(object);
}
