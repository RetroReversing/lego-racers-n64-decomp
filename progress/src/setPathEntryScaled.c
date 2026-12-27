extern f32 pathValueScale;
/* Marks a path entry with flag 0x8 and stores its scaled value in unk60. */
void setPathEntryScaled(PathEntry *entry, f32 value) {
    entry->flags |= 8;
    entry->unk60 = (s16) (s32) (value * pathValueScale);
}
