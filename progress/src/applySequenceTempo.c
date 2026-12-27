typedef struct {
    u8 pad00[0x74];
    s32 song;           /* 0x74 */
    s32 fx;             /* 0x78 */
    u8 pad7C[0x98 - 0x7C];
    s16 tempoScale;     /* 0x98 */
    s16 pad9A;
    s16 tempo;          /* 0x9C */
    u8 pad9E[0xA8 - 0x9E];
    s16 tempoSave;      /* 0xA8 */
    u8 padAA[0x13C - 0xAA];
} Channel;

extern s32 gReservedSlotCount;
extern Channel *gReservedSlots;
extern s32 tempoUnit;

/* Reads a tempo byte from a sequence and applies it: fx channels get the raw tempo, music channels get it scaled, and every channel playing the same song is updated. Returns the advanced pointer. */
u8 *applySequenceTempo(Channel *cp, u8 *ptr) {
    s32 i, tempo, scaled;
    Channel *tp;

    tempo = (*ptr++ * 0x6000) / 120 / tempoUnit;
    scaled = (tempo * cp->tempoScale) >> 7;
    if (cp->fx != 0) {
        cp->tempo = tempo;
    } else {
        for (i = 0, tp = gReservedSlots; i < gReservedSlotCount; i++, tp++) {
            if (tp->song == cp->song) {
                tp->tempoSave = tempo;
                tp->tempo = scaled;
            }
        }
    }
    return ptr;
}
