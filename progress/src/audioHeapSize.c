typedef struct { s32 a; s32 b; } S;
extern S gAudioHeap;
/* Returns the byte size of the audio heap: the gap between its two bounds. */ s32 audioHeapSize(void) { return gAudioHeap.b - gAudioHeap.a; }
