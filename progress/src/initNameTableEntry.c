extern f32 D_8003E350;
/* Clears one name table entry and sets its scale to the default constant. */
NameTableEntry *initNameTableEntry(NameTableEntry *entry) {
    entry->unk24 = 0;
    entry->unk26 = 0;
    entry->unk20 = 0;
    entry->unk00 = 0;
    entry->unk04 = 0;
    entry->unk08 = 0;
    entry->unk0C = 0;
    entry->unk10 = 0;
    entry->unk14 = 0;
    entry->unk18 = 0;
    entry->scale = (f32) D_8003E350;
    return entry;
}
