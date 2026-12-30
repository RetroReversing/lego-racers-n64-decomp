#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define U(p,o) (*(u32 *)((u8 *)(p) + (o)))
void playCarIdleSoundIfReady(void *, s32);
void setRacerPlace(void *a, u32 b) { if (!(S(a, 0xD04) & 2)) { if (b < U(a, 0xD00)) playCarIdleSoundIfReady(a, 1); else if (b > U(a, 0xD00)) playCarIdleSoundIfReady(a, 0); } S(a, 0xD00) = b; }
