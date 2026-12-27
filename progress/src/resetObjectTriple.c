typedef struct { s32 pad[2]; s32 a; s32 b; s32 c; } ObjectTriple;
/* Zeroes the three words at +0x8, +0xC and +0x10 and returns the object. */
ObjectTriple *resetObjectTriple(ObjectTriple *obj) {
    obj->c = 0;
    obj->b = 0;
    obj->a = 0;
    return obj;
}
