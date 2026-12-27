extern f32 D_8003E480;
/* Resets a path entry and sets its key, param and best distance. */
void initPathEntry(PathEntry *entry, s32 key, s32 param, s32 bestDist) {
    entry->bestDist = bestDist;
    entry->count = 0;
    entry->unk60 = 0;
    entry->unk62 = 0;
    entry->unk64 = 0;
    entry->unk68 = 0;
    entry->key = key;
    entry->param = param;
    entry->scale = (f32) D_8003E480;
    entry->flags = (s32) (entry->flags | 1);
}
