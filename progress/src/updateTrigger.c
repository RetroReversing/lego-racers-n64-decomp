typedef struct { s32 v[4]; } Vec4;
typedef struct { s32 unk0[3]; s32 state; char hitBox[0x44]; u32 timerA, phase, timerB; } Trigger;
void updateZoneHookIfMode3(Trigger *);
void getTriggerWorldCenter(Trigger *, Vec4 *);
void setBoxCenter(void *, Vec4 *);
void deactivateTrigger(Trigger *);
/* Per-frame trigger update: moves the hit box to the trigger's world centre, then runs the two countdown timers that drive its phase. */
void updateTrigger(Trigger *trig, u32 dt) {
    Vec4 center;
    if (trig->state != 1) {
        updateZoneHookIfMode3(trig);
        getTriggerWorldCenter(trig, &center);
        setBoxCenter(trig->hitBox, &center);
        if (trig->timerA) {
            if (dt >= trig->timerA) {
                trig->timerA = 0;
                deactivateTrigger(trig);
                trig->phase = 0;
                trig->timerB = 0;
            } else trig->timerA -= dt;
        }
        if (trig->timerB) {
            if (dt >= trig->timerB) {
                trig->timerB = 0;
                switch (trig->phase) {
                case 1:
                    deactivateTrigger(trig);
                    trig->phase = 2;
                    trig->timerA = 0;
                    trig->timerB = 1000;
                    break;
                case 2:
                    trig->phase = 0;
                    break;
                }
            } else trig->timerB -= dt;
        }
    }
}
