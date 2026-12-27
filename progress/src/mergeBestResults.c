typedef struct { char b[28]; } R; typedef struct { char p[0x18]; u8 x18, x19; u16 x1a; u32 x1c[13], x50[13]; R x84[13], x1f0[13]; char q[0x430 - 0x35c]; } L; typedef struct { s32 x0, x4; char p[0x1c]; u8 x24, x25; u16 x26; u32 x28[13], x5c[13]; R x90[13], x1fc[13]; } O; extern void unpackRigRecord(void *, L *), copyLayoutState(O *, L *);
/* Loads a result set from src into a temporary, merges it into results for slot index k, and keeps the higher value (with its record) in each of the 13 slots. */
void mergeBestResults(O *results, void *src, s32 k) {
    L incoming; u32 i;
    results->x4 = k; results->x0 = 0;
    unpackRigRecord(src, &incoming);
    copyLayoutState(results, &incoming);
    results->x24 |= incoming.x18; results->x25 |= incoming.x19; results->x26 |= incoming.x1a;
    for (i = 0; i < 13; i++) {
        if (incoming.x1c[i] > results->x28[i]) { results->x28[i] = incoming.x1c[i]; results->x90[i] = incoming.x84[i]; }
        if (incoming.x50[i] > results->x5c[i]) { results->x5c[i] = incoming.x50[i]; results->x1fc[i] = incoming.x1f0[i]; }
    }
}
