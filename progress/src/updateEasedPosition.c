#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
void getCursorCell(void*,s32*,s32*,s32*);
s32 checkPieceFit(void*,s32,s32,s32,s32);
void beginDescend(void*,s32), beginAscend(void*,s32);
#define STATE_FLAGS F(u8,anim,0x278)
#define POS F(f32,anim,0x26c)
#define TARGET_POS F(f32,anim,0x270)
#define TIMER I(anim,0x264)

/* Runs the descend / hold / ascend cycle for an animated part and eases its position toward the target each tick. */
void updateEasedPosition(char *anim, u32 dt) {
    s32 paramA, paramB, paramC, slot;
    char *owner;
    u32 timer;
    if (I(anim,0x248) & 0xc) return;
    owner = anim + 0x28;
    slot = I(owner,0xc);
    getCursorCell(owner, &paramA, &paramB, &paramC);
    if (checkPieceFit(F(char*,anim,0x24) + 0x2cf8, slot, paramA, paramB, paramC) >= 0) {
        if (!STATE_FLAGS) beginDescend(anim, 0);
    } else {
        STATE_FLAGS &= 0xf8;
        POS = TARGET_POS;
    }
    if (STATE_FLAGS & 7) {
        timer = TIMER;
        if (dt >= timer) {
            if (STATE_FLAGS & 1) {
                STATE_FLAGS = (STATE_FLAGS & 0xfe) | 2;
                TIMER = 0;
            } else if (STATE_FLAGS & 2) {
                beginAscend(anim, dt - timer);
            } else if (STATE_FLAGS & 4) {
                beginDescend(anim, dt - timer);
            }
        } else {
            TIMER = timer - dt;
        }
    }
    TARGET_POS = (f32)I(F(char*,anim,0x24),0x3c7c) * 0.400000006f + -7.40000057f;
    if (STATE_FLAGS & 7) {
        if (STATE_FLAGS & 1) {
            f32 step = (f32)(s32)(POS - TARGET_POS) / 3.0f;
            if (step > 1.0f) step = 1.0f;
            else if (step < 0.300000012f) step = 0.300000012f;
            POS -= step * 0.00999999978f * (f32)(s32)dt;
            if (POS <= TARGET_POS) {
                POS = TARGET_POS;
                TIMER = 0;
            }
        } else if (STATE_FLAGS & 4) {
            POS += (f32)(s32)dt * 0.00999999978f;
            if (POS >= -1.4000001f) {
                POS = -1.4000001f;
                TIMER = 0;
            }
        }
    } else {
        TIMER = 2500;
        POS = TARGET_POS;
    }
}
