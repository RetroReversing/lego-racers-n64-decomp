/* identical to func_8000C4DC in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_80034E18 in All Star Baseball 99 (matched), with its names changed by decompdecomp */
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

extern void *audioSynth;

/* Pops the first command off the audio synth's free list at +0x2C and returns it, or NULL when the list is empty. */ M2C_UNK *allocAudioCommand(void) {
    M2C_UNK *freeHead;
    M2C_UNK *command;

    freeHead = M2C_FIELD(audioSynth, M2C_UNK **, 0x2C);
    command = NULL;
    if (freeHead != NULL) {
        command = freeHead;
        M2C_FIELD(audioSynth, M2C_UNK **, 0x2C) = (M2C_UNK *) *command;
        *command = NULL;
    }
    return command;
}
