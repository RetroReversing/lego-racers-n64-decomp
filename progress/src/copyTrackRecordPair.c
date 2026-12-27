typedef unsigned char u8;
typedef struct { u8 b[8]; } TrackRecordPair;
typedef struct { char pad[0x35]; TrackRecordPair record; } TrackState;

/* Copies the 8-byte track record pair stored at offset 0x35 of state into out. */
void copyTrackRecordPair(TrackState *state, TrackRecordPair *out) {
    *out = state->record;
}
