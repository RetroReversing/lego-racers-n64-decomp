typedef struct { u8 p[0x20]; s32 a20, a24, a28; s32 a2C; s32 a30, a34, a38, a3C; f32 f40; s32 a44, a48, a4C, a50; f32 f54; s32 a58, a5C, a60, a64; } S;
/* Sets a subobject's fields to their defaults: zeroed counters and flags, id -1, and unit scales at f40 and f54. */
void resetSubobjectDefaults(S *obj) {
    obj->a20 = 0;
    *(u8 *)&obj->a2C = 0;
    obj->a2C = 0;
    obj->a30 = 0;
    obj->a28 = 0;
    obj->a24 = 0;
    obj->a34 = 0;
    obj->a38 = 0;
    obj->a3C = 0;
    obj->a44 = 0;
    obj->a48 = 0;
    obj->a4C = 0;
    obj->a50 = 0;
    obj->a58 = -1;
    obj->a5C = 0;
    obj->a60 = 0;
    obj->a64 = 0;
    obj->f40 = 1.0f;
    obj->f54 = 1.0f;
}
