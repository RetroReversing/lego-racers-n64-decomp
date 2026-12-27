typedef struct { char p[0x24]; void *x24; s32 x28, x2c, x30, x34; f32 x38, x3c, x40, x44; s16 x48, x4a; } O; f32 sqrtf(f32);
void setBoundRadius(void *, f32);
/* Stores the object's flag and width, height and depth, marks it active, and sets its bounding radius to half the diagonal of its width and height. */
void setObjectSize(O *obj, s32 flag, f32 width, f32 height, f32 depth) { f32 halfW, halfH; obj->x28 = flag; obj->x3c = width; obj->x40 = height; obj->x44 = depth; obj->x48 = 1; halfW = width * 0.5f; halfH = height * 0.5f; setBoundRadius(obj, sqrtf(halfW * halfW + halfH * halfH)); }
