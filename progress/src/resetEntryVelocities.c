typedef struct { char pad[0x5c]; s32 flags; char unk[0x24]; f32 velocity[3]; } Entry;
typedef struct { s32 unk0, id, unk8; s32 state; Entry *entries[4]; } EntryGroup;
extern void updateEntriesById(s32, s32, s32, s32);

/* Zeroes the velocity of each entry in the group, marks the entries as active, and sets the group state to 2. */
void resetEntryVelocities(EntryGroup *group) {
    u32 i = 0;
    while (1) {
        if (i >= 4) break;
        if (group->entries[i]) {
            u32 j = 0;
            while (1) {
                if (j >= 3) break;
                group->entries[i]->velocity[j] = 0.0f;
                j++;
            }
            group->entries[i]->flags |= 0x10000;
            group->entries[i]->flags &= ~0x40000;
        }
        i++;
    }
    updateEntriesById(group->id, 9, 9, 0);
    group->state = 2;
}
