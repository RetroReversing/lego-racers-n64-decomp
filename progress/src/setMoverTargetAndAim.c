#define F(T, o) (*(T *)((char *)mover + 0x##o))
typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x18]; VE e; } VT;
typedef struct { char pad[0x24]; VT *vt; } O;
void aimObjectPathStep(char *, O *, int, int);
void setMoverStepToTarget(char *, int, char *, int);

/* Swaps the mover's target object (0x6C) for target, moving the old one to 0x64, then aims its step at the new target. */
void setMoverTargetAndAim(char *mover, O *target) {
    int prevTarget = F(int, 68);
    F(O *, 6C) = target;
    F(int, 68) = 0;
    F(int, 64) = prevTarget;
    if (target != 0) {
        O *cur = F(O *, 6C);
        cur->vt->e.f((char *)cur + cur->vt->e.d, mover + 0x3C);
    }
    aimObjectPathStep(mover, F(O *, 6C), F(int, 58), F(int, 2C));
    setMoverStepToTarget(mover, F(int, 64), mover + 0x30, F(int, 28));
    F(int, 9C) = 0;
}
