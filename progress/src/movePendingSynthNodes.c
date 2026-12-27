/* Partial candidate from function #188978561070 in project #44; rechecked locally. */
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

M2C_UNK alUnlink(s32);                         /* extern */
M2C_UNK alLink(s32, void *);                 /* extern */
extern void *audioSynth;

/* Unlinks each node from the synth's pending list (offset 0x14) and links it into the list at offset 4. */ void movePendingSynthNodes(void) {
    s32 node;

    node = M2C_FIELD(audioSynth, s32 *, 0x14);
    if (node != 0) {
        do {
            alUnlink(node);
            alLink(node, audioSynth + 4);
            node = M2C_FIELD(audioSynth, s32 *, 0x14);
        } while (node != 0);
    }
}
