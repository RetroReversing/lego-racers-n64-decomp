typedef struct { char *model, *pairA, *pairB, *extra; } RecordArgs;
typedef struct { char pad[0x354]; char *data; char p2[0x34D8-0x358]; s32 recordObj; char p3[0x3528-0x34DC]; s32 extraSlot; char p4[0x3628-0x352C]; s32 linkedObj; } TrackState;
void copyTrackRecordPair(char *, s32 *);
void loadRecordIntoObject(s32 *, RecordArgs *);
void attachSlotSource(s32 *, s32 *);

/* Points the record args at the track's data, loads the record object and links the secondary object to it. */
void loadSelectedTrackRecords(TrackState *track) {
    RecordArgs args;
    s32 pair;
    args.model = track->data + 0x3D3C;
    args.pairA = track->data + 0x2CF8;
    args.pairB = track->data + 0x2D04;
    args.extra = (char *)&track->extraSlot;
    copyTrackRecordPair(track->data + 0x2A5C, &pair);
    loadRecordIntoObject(&track->recordObj, &args);
    attachSlotSource(&track->linkedObj, &track->recordObj);
}
