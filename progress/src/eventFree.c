typedef struct { char pad[0x2C]; void *head; } P;
extern P *audioSynth;
/* Returns an event node to the free list at audioSynth->head. */ void eventFree(void **event) { P *synth = audioSynth; *event = synth->head; synth->head = event; }
