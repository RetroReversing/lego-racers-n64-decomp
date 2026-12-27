typedef struct PartHook { s32 unk0[6]; s16 thisOffset; s16 unk1; void (*hook)(void *); } PartHook;
typedef struct PartObj { s32 unk0[5]; s32 status; PartHook *hookTarget; u8 unk1[0x134]; s32 recordId; } PartObj;
typedef struct PartRecord { s32 unk0[3]; s32 id; s32 position[3]; } PartRecord;

s32 setObjectPosition(void *obj, void *pos);
s32 bindPartList(void *part);
s32 storePartVector(void *part, void *rec);

/* Runs the part's hook, stores the record's id and, if the part's vector is stored, binds its list and sets its position. Returns the part's status. */
s32 initPartFromRecord(PartObj *part, PartRecord *rec) {
    PartHook *hook = part->hookTarget;
    hook->hook((char *)part + hook->thisOffset);
    part->recordId = rec->id;
    if (storePartVector(part, rec) != 0) {
        bindPartList(part);
        setObjectPosition((char *)part + 0x1C, (char *)rec + 0x10);
    }
    return part->status;
}
