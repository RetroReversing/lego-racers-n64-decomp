typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0xC0]; VE setLow; VE setHigh; } VT;
typedef struct { char pad[0x98]; VT *vt; } O;
typedef struct { O *target; unsigned int timeLeft; unsigned int phaseTime; int lowPhaseTime; int highPhaseTime; char p[4]; int phase; int hasStrength; } S;
void setEffectStrength(S *, float);
void stopEffect(S *);

// Advances a timed low/high pulse on the target: each phase switches the target's state, and the effect stops when its total time runs out.
void updateTimedPulse(S *fx, unsigned int dt, float v) {
    if (fx->target == 0) return;
    if (fx->phase == 0) return;
    if (fx->hasStrength != 0) setEffectStrength(fx, v);
    if (dt >= fx->timeLeft) { fx->timeLeft = 0; stopEffect(fx); return; }
    fx->timeLeft -= dt;
    if (fx->phaseTime < dt) fx->phaseTime = 0; else fx->phaseTime -= dt;
    if (fx->phaseTime != 0) return;
    if (fx->phase == 2 && fx->lowPhaseTime != 0) { fx->target->vt->setLow.f((char *)fx->target + fx->target->vt->setLow.d); fx->phase = 1; fx->phaseTime = fx->lowPhaseTime; }
    else { fx->target->vt->setHigh.f((char *)fx->target + fx->target->vt->setHigh.d); fx->phase = 2; fx->phaseTime = fx->highPhaseTime; }
}
