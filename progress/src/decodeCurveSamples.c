typedef struct { char p[0xc]; s32 timeLimit; s32 z; s32 z1; s32 time; char q[8]; f32 value; char q2[0xc]; u8 *stream; char r[0x34]; f32 scale, rawValue; char r2[0x30]; u16 runLeft; } C;

/* Decodes run-length coded curve samples from the stream until the stream time passes the limit. */
void decodeCurveSamples(C *c) {
    u8 code;
    do {
        c->time += 0x100;
        if (!(--c->runLeft)) {
            code = *c->stream++;
            if ((s8)code < 0) {
                c->rawValue = (f32)(code & 0x7f) - 64.0;
                c->value = c->rawValue * c->scale;
                code = *c->stream++;
                if ((s8)code < 0) {
                    c->runLeft = (code & 0x7f) << 8;
                    c->runLeft += *c->stream++ + 2;
                } else {
                    c->runLeft = code + 2;
                }
            } else {
                c->rawValue = (f32)code - 64.0;
                c->value = c->rawValue * c->scale;
                c->runLeft = 1;
            }
        }
    } while (c->time - c->timeLimit < 0);
}
