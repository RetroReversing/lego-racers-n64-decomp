typedef struct { s32 x0; f32 x4, x8, xC, x10, x14, x18, x1C, x20; s32 x24, x28, x2C; u8 p[0x10C-0x30]; s32 x10C, x110, x114, x118; void *vt; } O;
extern u8 D_8003C5C8[];
/* Sets up the base state of an object: vtable, default values, and zeroed counters and fields. Returns the object. */
void *initObjectBase(O *obj) {
 obj->vt = D_8003C5C8; obj->x0 = 0; obj->x2C = 3; obj->x10C = 0; obj->x114 = 0; obj->x110 = 0; obj->x118 = 0; obj->x24 = 0; obj->x28 = 0;
 obj->x4 = 40.0f; obj->x8 = 1.33333337f; obj->xC = 2.0f; obj->x10 = 200.0f;
 obj->x1C = obj->x20 = obj->x18 = obj->x14 = 0.0f;
 return obj; }
