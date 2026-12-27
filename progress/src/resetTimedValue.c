extern f32 D_800CB920;

typedef struct { s32 id; s32 unk4; s32 unk8; f32 unkC; } TimedValue;
TimedValue *markIdInvalid(TimedValue *);

/* Marks the value's id bytes invalid, then zeroes its counters and sets its default at 0xC. */
TimedValue *resetTimedValue(TimedValue *self) {
    markIdInvalid(self);
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = D_800CB920;
    return self;
}
