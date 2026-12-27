#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { char c[4]; } C4; typedef struct { f32 x, y, z, u, v; C4 c; } P; void func_800F7778_code_800CF400_857C0(void*,void*,void*,void*);
/* Clips a screen-space triangle against the y limit at state+0x12c, interpolating x/u/v at the cut and emitting the visible part. */
void clipTriangleToLimit(char *state, P *v0, P *v1, P *v2) {
    P clipA, clipB;
    if (v1->y < F(f32,state,0x12c)) {
        if (v0->y < F(f32,state,0x12c)) {
            if (v2->y < F(f32,state,0x12c)) return;
        } else {
            P *swap = v0; v0 = v1; v1 = v2; v2 = swap;
        }
    } else if (v2->y < F(f32,state,0x12c)) {
        P *swap = v2; v2 = v1; v1 = v0; v0 = swap;
    }
    if (v0->y < F(f32,state,0x12c)) {
        f32 t;
        clipB.c = clipA.c = v0->c;
        clipB.z = clipA.z = 0.0f;
        clipB.y = clipA.y = F(f32,state,0x12c);
        t = (v2->y - F(f32,state,0x12c)) / (v2->y - v0->y);
        clipA.x = v2->x + t * (v0->x - v2->x);
        clipA.u = v2->u + t * (v0->u - v2->u);
        clipA.v = v2->v + t * (v0->v - v2->v);
        if (v1->y < F(f32,state,0x12c)) {
            t = (v2->y - F(f32,state,0x12c)) / (v2->y - v1->y);
            clipB.x = v2->x + t * (v1->x - v2->x);
            clipB.u = v2->u + t * (v1->u - v2->u);
            clipB.v = v2->v + t * (v1->v - v2->v);
        } else {
            t = (v1->y - F(f32,state,0x12c)) / (v1->y - v0->y);
            clipB.x = v1->x + t * (v0->x - v1->x);
            clipB.u = v1->u + t * (v0->u - v1->u);
            clipB.v = v1->v + t * (v0->v - v1->v);
            func_800F7778_code_800CF400_857C0(state, v2, &clipB, v1);
        }
        func_800F7778_code_800CF400_857C0(state, &clipA, &clipB, v2);
    } else {
        func_800F7778_code_800CF400_857C0(state, v0, v1, v2);
    }
}
