extern f32 D_8003D5FC;
typedef struct { u8 pad[0x2C]; f32 average; s32 count; s32 *samples; } SampleAverager;

/* Appends a sample to the averager's sample array, then stores D_8003D5FC divided by the new count as the average. */
void appendAverageSample(SampleAverager *averager, s32 sample) {
    s32 count = averager->count;
    averager->samples[count] = sample;
    count++;
    averager->count = count;
    averager->average = D_8003D5FC / count;
}
