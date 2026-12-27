s32 setInterruptState();                     /* extern */
extern void *audioSynth;

typedef struct {
    void *next;
    char pad4[0xC];
    s32 m10;
} SynthNode;
typedef struct {
    void *head;
    char pad4[0x1C];
    s32 m20;
} SynthState;

/* Pushes node onto the front of the synth's list, copying the synth's m20 into node->m10, with interrupts off. */
void pushSynthNode(void *node) {
    s32 temp_v0;

    temp_v0 = setInterruptState(1);
    ((SynthNode *) node)->m10 = (s32) ((SynthState *) audioSynth)->m20;
    ((SynthNode *) node)->next = (void *) ((SynthState *) audioSynth)->head;
    ((SynthState *) audioSynth)->head = node;
    setInterruptState(temp_v0, audioSynth);
}
