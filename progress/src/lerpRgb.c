typedef struct VE { s16 d; s16 i; void (*f)(void *, ...); } VE;
/* Blends two RGB colours by t (0 = from, 1 = to) and writes the three channels to out. */ void lerpRgb(void *owner, u8 *from, u8 *to, u8 *out, f32 t) { f32 j = 1.0f - t; out[0] = (s32)(j * from[0] + t * to[0]); out[1] = (s32)(j * from[1] + t * to[1]); out[2] = (s32)(j * from[2] + t * to[2]); }
