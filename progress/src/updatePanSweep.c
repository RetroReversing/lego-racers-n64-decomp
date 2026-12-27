typedef struct { char p[0xc]; s32 now; char q[0x84]; s32 time; char r[0x25]; u8 pan; char s[0x16]; u8 rate; char u[4]; u8 fraction, direction; } PanSweep;

/* Advances a pan sweep until its time catches up with now: each step adds rate to the fraction; on overflow the whole part moves pan, bouncing between the ends of 0..0x7f. */
void updatePanSweep(PanSweep *sweep) {
    u8 rate = sweep->rate;

    do {
        u32 v;

        sweep->time += 0x100;
        v = sweep->fraction + rate;
        if (v < 0x40) {
            sweep->fraction = v;
        } else {
            sweep->fraction = v & 0x3f;
            v >>= 6;
            if (sweep->direction == 0) {
                sweep->pan += v;
                if ((s8)sweep->pan < 0) {
                    sweep->pan = 0x7f;
                    sweep->direction = 1;
                }
            } else {
                sweep->pan -= v;
                if (sweep->pan == 0 || sweep->pan > 0x7f) {
                    sweep->pan = 0;
                    sweep->direction = 0;
                }
            }
        }
    } while (sweep->time - sweep->now < 0);
}
