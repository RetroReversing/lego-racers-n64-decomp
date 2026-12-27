/* identical to func_800538F4 in Mia Hamm Soccer 64 (matched), with its names changed by decompdecomp */
/* identical to func_80050EC4 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_8000DA00 in NFL BLITZ 2001 (matched), with its names changed by decompdecomp */
/* identical to seqCmdDelayFxPreset in NFL BLITZ SPECIAL ED (matched), with its names changed by decompdecomp */
/* Partial candidate from function #1340029798621 in project #312; rechecked locally. */
/* adapted from similar verified C in func_80098D14 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in seqCmdDelayFxPreset in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
extern s32 D_80038EB0;
void applyReverbPreset();

/* Sequence command: reads a preset index byte from the stream and applies it when the delay FX flag is 1. Returns the advanced cursor. */ /* Sequence command: reads a preset index byte from the stream and applies that delay FX preset when D_80038EB0 is 1. Returns the advanced cursor. */ u8 *seqCmdDelayFxPreset(s32 unusedArg, u8 *streamCursor) {
    u8 presetIndex;

    presetIndex = *streamCursor++;
    if (D_80038EB0 == 1) {
        applyReverbPreset(presetIndex);
    }
    return streamCursor;
}

