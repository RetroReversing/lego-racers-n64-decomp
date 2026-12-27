typedef struct { char pad[0x60]; u16 yawRate; u16 pitchRate; } E;
/* Returns the object's yaw rate: the u16 stick value at +0x60, scaled by 1/65536 to a float. */ f32 getYawRate(E* obj) {
    return obj->yawRate * 0.000015258789f;
}
