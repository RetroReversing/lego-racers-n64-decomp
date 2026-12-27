typedef struct { s32 unk0; s32 unk4; u8 pad8[0x20 - 0x8]; s32 unk20; s8 unk24; s8 unk25; s8 unk26; u8 unk27; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; s16 unk3C; u8 pad3E[0x46 - 0x3E]; u8 unk46; u8 unk47; u8 unk48; u8 unk49; } EntryObject;
/* Clears the entry object's runtime fields back to their idle defaults. */
void resetEntryObjectFields(EntryObject *obj) {
    obj->unk38 = 0x22;
    obj->unk20 = 0;
    obj->unk28 = 0;
    obj->unk2C = 0;
    obj->unk30 = 0;
    obj->unk34 = 0;
    obj->unk3C = 0;
    obj->unk24 = 0;
    obj->unk25 = 0;
    obj->unk26 = 0;
    obj->unk27 = 0xFF;
    obj->unk46 = 0xFF;
    obj->unk47 = 0xFF;
    obj->unk48 = 0xFF;
    obj->unk49 = 0xFF;
    obj->unk0 = 0;
    obj->unk4 = 0;
}
