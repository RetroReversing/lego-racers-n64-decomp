void destroyRecordWithMotion(void *);
int copyFixedString(void *, void *, int);

typedef struct {
    s32 link;
    s32 pos[3];
    s32 id;
    s32 g14, g18, g1c, g20;
    char name[8];
    f32 values[9];
    s32 flagA, flagB, flagC;
} MaterialRecord;

typedef struct {
    s32 id;
    s32 pos[3];
    s32 link;
    s32 loaded;
    u8 flags;
    char pad19[7];
    s32 f20, f24;
    char name[8];
    char pad30[4];
    s32 f34, f38;
    f32 values[9];
} MaterialSlot;

/* Copies a parsed material record into a slot, then marks the slot loaded. */
void initMaterialSlot(MaterialSlot *slot, MaterialRecord *rec) {
    s32 *srcWord;
    s32 *dstWord;
    s32 temp;
    u32 i;

    if (slot->loaded != 0) {
        destroyRecordWithMotion(slot);
    }
    i = 0;
    srcWord = (s32 *)rec;
    dstWord = (s32 *)slot;
    slot->link = rec->link;
    do {
        temp = srcWord[1];
        srcWord++;
        i++;
        dstWord[1] = temp;
        dstWord++;
    } while (i < 3U);
    slot->id = rec->id;
    slot->f20 = rec->g14;
    slot->f24 = rec->g18;
    slot->f34 = rec->g1c;
    slot->f38 = rec->g20;
    copyFixedString(slot->name, rec->name, 8);
    slot->values[0] = rec->values[0];
    slot->values[1] = rec->values[1];
    slot->values[2] = rec->values[2];
    slot->values[3] = rec->values[3];
    slot->values[4] = rec->values[4];
    slot->values[5] = rec->values[5];
    slot->values[6] = rec->values[6];
    slot->values[7] = rec->values[7];
    slot->values[8] = rec->values[8];
    if (rec->flagA != 0) {
        slot->flags = (u8)(slot->flags | 2);
    }
    if (rec->flagB != 0) {
        slot->flags = (u8)(slot->flags | 4);
    }
    if (rec->flagC != 0) {
        slot->flags = (u8)(slot->flags | 8);
    }
    slot->loaded = 1;
    slot->flags = (u8)(slot->flags & 0xDF);
}
