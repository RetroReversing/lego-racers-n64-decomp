/* Partial candidate from function #188978561069 in project #44; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK alUnlink();                            /* extern */
M2C_UNK alLink(s32, s32);                    /* extern */
extern s32 audioSynth;

/* Moves a node out of its current audio list and links it into the synth's list. */ void relinkAudioNode(s32 node) {
    alUnlink();
    alLink(node, audioSynth + 0x14);
}
