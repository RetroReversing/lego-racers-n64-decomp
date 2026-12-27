/* Stores two command values in a part and, if the part's notify flag is set, forwards the second to its owner. */
void setPartCommandValues(u8 *part, s32 value1, s32 value2) {
    *(s32 *)(part + 0x15DC) = value1;
    *(s32 *)(part + 0x15E0) = value2;
    if (*(s32 *)(part + 0x19F0) != 0) {
        ObjectWithVtable *owner = *(ObjectWithVtable **)(part + 0x15A8);
        owner->vt[4].fn((u8 *)owner + owner->vt[4].offset, part + 0x15C8, value2);
    }
}
