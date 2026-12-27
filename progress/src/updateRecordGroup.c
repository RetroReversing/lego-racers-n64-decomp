typedef struct { u8 b[0x33C]; } E;
typedef struct { s32 z; s32 on; u8 pad[0x60]; u32 n; E *arr; } O;
typedef struct { u8 pad[8]; s32 v; } P;
void setObjectPoseFromSource(O *, s32);
void notifyFlaggedRecords(E *, P *);
/* If the group is enabled, copies its pose from the source in params, then notifies each of its records with params. */ void updateRecordGroup(O *group, P *params) {
    u32 recordIndex;
    if (group->on != 0) {
        setObjectPoseFromSource(group, params->v);
        for (recordIndex = 0; recordIndex < group->n; recordIndex++) notifyFlaggedRecords(&group->arr[recordIndex], params);
    }
}
