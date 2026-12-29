typedef struct { u8 pad[0x28]; f32 x, y, z; } Inner;
typedef struct { u8 pad[0x5C]; Inner *inner; } Obj;
void func_8010E860(Obj *p, f32 *out) { Inner *q = p->inner; out[0] = q->x; out[1] = q->y; out[2] = q->z; }
