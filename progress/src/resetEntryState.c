extern f32 D_800CA830;

typedef struct {
    s32 pad0[0x4D];
    void *handle0;      /* 0x134: slot 0 handle; each of the three slots is 0x9C bytes */
    s32 pad1[0x24];
    s32 unk1c8;         /* slot-relative 0x94 */
    s32 unk1cc;         /* slot-relative 0x98 */
    s32 pad2[0x4E];
    s32 unk308, unk30c, unk310, unk314, unk318, unk31c, unk320, unk324, unk328, unk32c, unk330, unk334, unk338;
    u8 unk33c;
    s32 unk340;
    f32 unk344;
} EntryOwner;

/* Resets an entry owner's three slot handles and its own state back to the defaults. */
void resetEntryState(EntryOwner *o) {
    u32 i = 0;
    f32 scale = D_800CA830;
    s32 mask = 0xFF;

    o->unk308 = 0; o->unk328 = 0; o->unk330 = 0; o->unk32c = 0; o->unk334 = 0; o->unk33c = 0; o->unk338 = 0;
    o->unk310 = 0; o->unk314 = 0; o->unk318 = 0; o->unk31c = 0; o->unk320 = 0; o->unk324 = 0; o->unk30c = 0; o->unk340 = mask; o->unk344 = scale;
    do {
        o->handle0 = 0; o->unk1c8 = 0; o->unk1cc = 0;
        i++;
        o = (EntryOwner *)((u8 *)o + 0x9C);
    } while (i < 3);
}
