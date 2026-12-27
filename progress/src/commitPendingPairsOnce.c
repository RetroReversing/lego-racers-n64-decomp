typedef signed int s32;
typedef unsigned int u32;
typedef struct { s32 a, b; } P;
typedef struct { char pad[0xC]; s32 unkC; char p1[4]; P unk14; P unk1C; P unk24; P unk2C; char p2[0x44-0x34]; u32 flags; } S;

/* Once the counter at 0xC reaches zero and the 0x40 flag is clear, copies the two pending pairs
 * into their live slots and sets flags 0xC0. */
void commitPendingPairsOnce(S* self) {
    if (!(self->flags & 0x40) && self->unkC == 0) {
        self->unk1C = self->unk14;
        self->unk2C = self->unk24;
        self->flags |= 0xC0;
    }
}
