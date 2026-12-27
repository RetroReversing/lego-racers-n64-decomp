typedef struct {
    char pad0[0xC];
    s32 targetTime;
    s32 unused;
    s32 time;
    char pad1[0x20];
    u8 *data;
    char pad2[0x66];
    u16 runRemaining;
    char pad3[0x18];
    u8 value;
} RleStream;

/* Advances the stream by 256-unit time steps until its time reaches targetTime. When a run ends, the next run's value and length are read from data: a high-bit byte is a value with a short length, and a two-byte length follows when the second byte's high bit is set. */
/* Advances the stream in 256-unit steps until its time reaches targetTime. A data byte with the high bit set starts a repeated value, with the length in the following byte(s); any other byte is a single value. */ void advanceRleStreamToTarget(RleStream *stream) {
    u8 k;
    do {
        stream->time += 0x100;
        if (!(--stream->runRemaining)) {
            k = *stream->data++;
            if ((s8)k < 0) {
                stream->value = k & 0x7f;
                k = *stream->data++;
                if ((s8)k < 0) {
                    stream->runRemaining = (k & 0x7f) << 8;
                    stream->runRemaining += *stream->data++ + 2;
                } else {
                    stream->runRemaining = k + 2;
                }
            } else {
                stream->value = k;
                stream->runRemaining = 1;
            }
        }
    } while (stream->time - stream->targetTime < 0);
}
