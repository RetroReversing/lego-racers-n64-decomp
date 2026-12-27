typedef struct { s32 enabled; s32 a; s32 b; s32 c; s32 d; } SequenceParams;
void resetSequenceState(SequenceParams *seq);

/* Loads the timing preset for presetIndex (0-3) into an enabled sequence, then restarts its state. */
void setSequenceMode(SequenceParams *seq, u32 presetIndex) {
    if (seq->enabled != 0) {
        switch (presetIndex) {
        case 0: seq->a = 1000; seq->c = 500; seq->d = 0; break;
        case 1: seq->a = 1500; seq->c = 750; seq->d = 0; break;
        case 2: seq->a = 5000; seq->c = 500; seq->d = 100; break;
        case 3: seq->a = 1000; seq->c = 1000; seq->d = 0; break;
        }
        resetSequenceState(seq);
    }
}
