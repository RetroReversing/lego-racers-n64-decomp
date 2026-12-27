typedef struct { s16 dataOffset; s16 aux; s32 (*fn)(void *, ...); } VtblEntry;
typedef struct { VtblEntry slot[2]; } ObjVtbl;
typedef struct { u8 pad0[0x2C]; u32 flags; u8 pad1[0x11C - 0x30]; ObjVtbl *vtbl; u8 pad2[0x1B0 - 0x120]; f32 mtx[4][4]; } TransformObj;
// Transforms a 3-vector by the object's 4x3 matrix (row 3 is translation); first runs the pre-transform hook if flag bit 0 is set.
void transformVec3(TransformObj *obj, f32 *in, f32 *out) {
    if (obj->flags & 1) obj->vtbl->slot[1].fn((char *)obj + obj->vtbl->slot[1].dataOffset);
    out[0] = in[0] * obj->mtx[0][0];
    out[1] = in[0] * obj->mtx[0][1];
    out[2] = in[0] * obj->mtx[0][2];
    out[0] += in[1] * obj->mtx[1][0];
    out[1] += in[1] * obj->mtx[1][1];
    out[2] += in[1] * obj->mtx[1][2];
    out[0] += in[2] * obj->mtx[2][0];
    out[1] += in[2] * obj->mtx[2][1];
    out[2] += in[2] * obj->mtx[2][2];
    out[0] += obj->mtx[3][0];
    out[1] += obj->mtx[3][1];
    out[2] += obj->mtx[3][2];
}
