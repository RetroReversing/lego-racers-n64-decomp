void initBodyShape(void *, s32, s32, s32, f32, f32, s32);
typedef struct { u8 pad[0xC8]; s32 a, b, c, d; } O;

/* Sets the body's shape from a kind value, zeroed offsets, then the shared initBodyShape setup. */
void initSimpleBodyShape(O *body, s32 kind, s32 offA, s32 offB, s32 offC, f32 offD, f32 radius, s32 vec) {
    body->d = kind;
    body->c = 0;
    body->a = 0;
    body->b = 0;
    initBodyShape(body, offA, offB, offC, offD, radius, vec);
}
