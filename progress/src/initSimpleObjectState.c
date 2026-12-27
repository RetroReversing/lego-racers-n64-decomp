typedef struct { s16 d, i; void (*f)(); } VE;
extern VE D_800CB8B0[]; void func_800E43A4_code_800CF400_857C0(); void *memset(void *, s32, u32);
typedef struct { VE *vt; s32 x4, x8, xC, x10, x14, x18, x1C; f32 x20, x24; s32 x28, x2C, x30, x34; u8 x38[0x180]; s16 x1B8, x1BA; void (*x1BC)(); } S;
static __inline__ void ii(S *s, s32 a, s32 b) { s->x1B8 = a; s->x1BA = b; }
/* Resets an object to its defaults: vtable, zeroed counters and fields, unit scale, the default callback, and a cleared 0x180-byte block. */
S *initSimpleObjectState(S *obj) {
    obj->vt = D_800CB8B0; obj->x4 = 0; obj->x8 = 0; obj->xC = 0; obj->x10 = 0; do { } while (0); ii(obj, 0, -1); do { } while (0); obj->x1BC = func_800E43A4_code_800CF400_857C0;
    obj->x14 = 0; obj->x18 = 0; obj->x1C = 0; obj->x30 = 0; obj->x34 = 0; obj->x28 = 0; obj->x2C = 0; obj->x20 = 1.0f; obj->x24 = 1.0f;
    memset(obj->x38, 0, 0x180);
    return obj;
}
