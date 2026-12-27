typedef struct { s16 offset, index; s32 (*fn)(); } VTableEntry;
typedef struct { char pad[0x98]; VTableEntry *vt; } Group;
typedef struct { char pad[0x34]; s32 count; s32 unk38[2]; Group *entries[1]; } GroupList;
typedef struct { GroupList *groups; s16 colors[16]; } ColorOwner;
extern void setLinkTargets(Group *, s16 *, s32);

/* Gives each group in the owner's list a colour table: the first links are 1, then fixed palette indices for the special slots. */
void applyGroupColors(ColorOwner *owner) {
    s32 i, j;

    i = 0;
    while (1) {
        Group *group;

        if (i >= owner->groups->count) break;
        group = owner->groups->entries[i];
        if (group) {
            j = 0;
            while (1) {
                if (j >= group->vt[8].fn((char *)group + group->vt[8].offset)) break;
                owner->colors[j] = 1;
                j++;
            }
            owner->colors[0] = 0xF;
            owner->colors[1] = 0xE;
            owner->colors[3] = 0xC;
            owner->colors[2] = 0xD;
            owner->colors[15] = 4;
            owner->colors[13] = 4;
            owner->colors[4] = 4;
            owner->colors[14] = 5;
            owner->colors[8] = 7;
            owner->colors[10] = 8;
            owner->colors[9] = 9;
            owner->colors[5] = 5;
            owner->colors[11] = 6;
            owner->colors[12] = 4;
            setLinkTargets(group, owner->colors, 0);
        }
        i++;
    }
}
