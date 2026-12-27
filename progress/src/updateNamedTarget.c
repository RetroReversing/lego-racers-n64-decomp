/* Runs the group's child updates, then, if the target is one of its children, feeds the target's name-table record through the resolver and target. */
void updateNamedTarget(ObjectGroup *group) {
    u32 i;
    s32 out[4];
    updateGroupChildren(group);
    if (group->target) {
        i = 0;
        while (1) {
            GameObject *child;
            if (i >= group->childCount) break;
            child = *(GameObject **)(i * 4 + (u32)group->children);
            if (group->target == child) {
                GameObject *resolver;
                GameObject *target;
                char *record = findNameTableEntry(group->nameTable, group->name);
                resolver = group->resolver;
                resolver->vt[12].fn((char *)resolver + resolver->vt[12].offset, record + 0xC4, out);
                target = group->target;
                target->vt[3].fn((char *)target + target->vt[3].offset, out);
            }
            i++;
        }
    }
}
