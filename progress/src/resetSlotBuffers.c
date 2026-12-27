typedef struct { char d[0xA0]; } R80109630;
typedef struct { char pad[0x594]; s32 c[2]; s32 e[2]; char pad2[0x1254 - 0x5A4]; R80109630 a[2]; R80109630 b[2]; } S80109630;
void attachSlotSource(R80109630 *, s32);
/* Clears the two buffers belonging to slot index and resets its two counters. */ void resetSlotBuffers(S80109630 *slots, s32 index) {
    attachSlotSource(&slots->a[index], 0);
    attachSlotSource(&slots->b[index], 0);
    slots->e[index] = 0;
    slots->c[index] = 0;
}
