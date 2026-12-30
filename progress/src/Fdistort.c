extern f64 kFdistortDivisor;
typedef struct { char pad[0x30]; f32 unk30; char p2[0x90-0x34]; f32 unk90; } S;
/* Reads one signed sample byte, scales it, and advances the filter's two-tap state; returns the pointer past the byte. */
u8* Fdistort(S* self, u8* src) {
    s32 sample = *src++;
    f32 scaled, delta;
    if (sample & 0x80) sample |= -0x100;
    scaled = (f32)sample / kFdistortDivisor;
    delta = self->unk30 - self->unk90;
    self->unk90 = scaled;
    self->unk30 = delta + scaled;
    return src;
}
