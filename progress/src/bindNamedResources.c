void bindNamedResource(void *, s32);
typedef struct { u8 b[0x64]; } ResourceEntry;
typedef struct { u8 pad0[8]; s32 resourceBase; u8 pad1[0x12C - 0xC]; u32 count; ResourceEntry *entries; } ResourceGroup;
/* Binds each entry in the group to its named resource, passing the group's resourceBase to each bind. */
void bindNamedResources(ResourceGroup *group) {
    u32 i;
    for (i = 0; i < group->count; i++) bindNamedResource(&group->entries[i], group->resourceBase);
}
