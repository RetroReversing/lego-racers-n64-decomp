typedef struct VectorObject { u8 pad00[0xDC]; Vec3 vec; s32 flag; } VectorObject;

/* Copies a 12-byte vector into the object's vec field and sets flag to 1. */
void setObjectVectorAndFlag(VectorObject *obj, Vec3 *src) {
    obj->vec = *src;
    obj->flag = 1;
}
