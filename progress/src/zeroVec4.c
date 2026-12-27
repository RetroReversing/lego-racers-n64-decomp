typedef struct { f32 a, b, c, d; } V;
/* Sets all four floats of the vector to 0.0f. */ void zeroVec4(V *v) { v->d = 0.0f; v->a = v->b = v->c = v->d; }
