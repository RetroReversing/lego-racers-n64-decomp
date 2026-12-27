#define F(T, o) (*(T *)((char *)mover + 0x##o))
typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x18]; VE e; } VT;
typedef struct { char pad[0x24]; VT *vt; } O;
void aimObjectPathStep(char *, O *, int, int);
void setMoverStepToTarget(char *, int, char *, int);
/* Makes target the mover's path target and aims the mover's step toward it, starting from the previous target. */
void retargetMover(char *mover, O *target) {
    int previousTarget = F(int, 68);
    F(O *, 64) = target;
    F(int, 68) = 0;
    F(int, 6C) = previousTarget;
    if (target != 0) {
        O *newTarget = F(O *, 64);
        newTarget->vt->e.f((char *)newTarget + newTarget->vt->e.d, mover + 0x30);
    }
    aimObjectPathStep(mover, F(O *, 64), F(int, 54), F(int, 28));
    setMoverStepToTarget(mover, F(int, 6C), mover + 0x3C, F(int, 2C));
    F(int, 9C) = 1;
}
