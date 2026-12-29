typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V;
void func_801256EC(u8 *a, V *o) { *o = *F(V *, a, 0x244); o->z += 3.0f; }
