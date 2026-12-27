#define I(o) (*(s32 *)((char *)p + (o)))
#define B(o) (*(u8 *)((char *)p + (o)))
#define F(o) (*(f32 *)((char *)p + (o)))
/* Zeroes the object's counters, flags, and float fields, and sets the flag at 0x13C to 1. Field offsets are not yet named. */
void resetActorFields(void *p) {
 I(0x2c) = 0;
 I(0x13c) = 1;
 I(0x0) = 0;
 I(0x4) = 0;
 I(0x8) = 0;
 I(0x10) = 0;
 I(0x20) = 0;
 I(0x24) = 0;
 I(0x28) = 0;
 I(0x34) = 0;
 B(0x38) = 0;
 B(0x39) = 0;
 B(0x3a) = 0;
 B(0x3b) = 0;
 B(0x3c) = 0;
 I(0x70) = 0;
 I(0x74) = 0;
 I(0x7c) = 0;
 I(0x80) = 0;
 I(0x84) = 0;
 I(0x88) = 0;
 I(0x8c) = 0;
 I(0x90) = 0;
 I(0xe4) = 0;
 I(0xe8) = 0;
 I(0xfc) = 0;
 I(0x100) = 0;
 I(0x118) = 0;
 F(0x11C) = F(0x120) = F(0x124) = F(0x128) = F(0x104) = F(0x78) = 0.0f;
 F(0x12C) = F(0x130) = F(0x134) = F(0x138) = 0.0f;

}
