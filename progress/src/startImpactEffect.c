extern f32 D_800CCC14;
typedef struct { s32 a[3]; } A12;
typedef struct { s32 a[4]; } A16;
typedef struct { A12 a; A16 b; char p[0x2C-0x1C]; f32 x2c; } R;
typedef struct { s32 x0, x4, x8, xc, x10; u32 x14; char p[0xC]; s32 x24; char p1[0xC]; A12 a; A16 b; R *r; } S;
void endImpactEffect(); void func_80130F74(R *, s32); void updatePathFollower(R *, f32);

/* Restarts an impact effect of the given kind: ends any running effect, resets its timer to 1000, and copies the effect's current display values back. */
void startImpactEffect(S *effect, s32 kind) {
    effect->x24 = 1000;
    effect->x4 = kind;
    effect->x14 |= 0x40;
    endImpactEffect(effect);
    effect->xc = 0;
    func_80130F74(effect->r, effect->x4);
    effect->r->x2c = D_800CCC14;
    updatePathFollower(effect->r, (f32)effect->x24);
    effect->a = effect->r->a;
    effect->b = effect->r->b;
}
