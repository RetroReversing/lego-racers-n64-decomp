#define F(t, p, o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 thisAdjust; s16 index; s32 (*fn)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[90]; } VTable;
typedef struct { f32 x, y, z; } V;
void evalTrackPoint(void *, V *, s32), stepSelectorPosition(void *, s32, s32);
static __inline__ f32 dist(V *a, V *b) { return (a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) + (a->z - b->z) * (a->z - b->z); }

/* Snaps the track selector to the nearest of the three track samples: an exact hit stores the index, otherwise the selector steps toward it. */
void snapSelectorToTrack(char *s) {
    if (!(F(s32, s, 0x248) & 2)) {
        V trackPos, samplePos;
        V *pos = &trackPos;
        f32 m;
        s32 k;
        u32 i;
        void *owner = F(void *, F(char *, F(char *, s, 0x10), 0x64), 0);

        F(VTable *, owner, 0xc)->e[17].fn((char *)owner + F(VTable *, owner, 0xc)->e[17].thisAdjust, pos);
        evalTrackPoint(s, &samplePos, 0);
        m = dist(pos, &samplePos);
        k = 0;
        i = 1;
        while (1) {
            f32 d;
            if (i >= 3)
                break;
            evalTrackPoint(s, &samplePos, i);
            d = dist(&trackPos, &samplePos);
            if (d < m) {
                k = i;
                m = d;
            }
            i++;
        }
        if (m == 0.0f)
            F(u8, s, 0x290) = k;
        else
            stepSelectorPosition(s, k - F(u8, s, 0x290), 0);
    }
}
