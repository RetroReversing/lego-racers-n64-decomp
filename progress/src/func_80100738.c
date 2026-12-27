#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { f32 x, y, z; } V; void func_80131684();
void func_80100738(u8 *a) { V v; u8 *p = a + 0x738; F(f32,p,0x2C) = 1.0f; v.x = 0; v.y = 0; v.z = 0; func_80131684(p, &v); F(f32,a,0x7B0) = 0; F(f32,a,0x7B4) = 0; F(f32,a,0x7B8) = 0; F(f32,a,0x7BC) = 0; F(f32,a,0x7D4) = 1.0f; F(f32,a,0x7D8) = 1.0f; }
