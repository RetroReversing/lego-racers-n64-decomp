#define I(o) (*(int *)((char *)p + (o)))
#define B(o) (*((char *)p + (o)))
#define F(o) (*(float *)((char *)p + (o)))
/* Clears the phased object's motion and timing state: integer counters and flags to 0 (the flag at 0x244 to 1) and float offsets to 0. */ void resetPhasedObjectState(char *p) {
    float z = 0.0f;
    I(0x24) = 0; I(0x238) = 0; I(0x19C) = 0; I(0x1C) = 0; I(0x244) = 1; I(0x240) = 0; I(0x248) = 0; B(0x298) = 0; I(0x264) = 0; I(0x268) = 0;
    B(0x278) = 0; B(0x290) = 0; I(0x28C) = 0; I(0x2A0) = 0; I(0x2A4) = 0; I(0x294) = 0;
    F(0x258) = z; F(0x254) = z; F(0x250) = z; F(0x26C) = z; F(0x270) = z; F(0x274) = z; F(0x29C) = z; F(0x288) = z; F(0x2C8) = z; F(0x2CC) = z;
}
