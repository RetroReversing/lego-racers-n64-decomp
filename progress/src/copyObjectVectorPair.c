typedef struct { f32 x, y, z; } Vec3f;
typedef struct { char pad[0x2C]; Vec3f first; Vec3f second; } VectorPairObject;

/* Copies the two vectors stored at +0x2C and +0x38 of an object into out1 and out2. */
void copyObjectVectorPair(VectorPairObject *object, Vec3f *out1, Vec3f *out2) {
    *out1 = object->first;
    *out2 = object->second;
}
