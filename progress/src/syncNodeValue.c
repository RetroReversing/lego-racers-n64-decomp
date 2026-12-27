/* Syncs the node's value to the override (or default) when the node's current value differs; marks the sync as done. */
void syncNodeValue(ValueSync *sync) {
    s32 changed = 0;
    if (sync->synced != 1) {
        s32 current;
        current = sync->node->curValue;
        if (current != sync->defaultValue && (sync->overrideValue == -1 || current != sync->overrideValue)) {
            changed = 1;
        }
    }
    if (changed) {
        if (sync->overrideValue != -1) {
            s32 v = sync->overrideValue;
            TrackedNode *n = sync->node;
            n->setValue = v;
            n->flags = (n->flags & 0xFFB1FFFF) | 0x100000;
        } else {
            s32 v;
            TrackedNode *n = sync->node;
            v = sync->defaultValue;
            n->setValue = v;
            n->flags = (n->flags & 0xFFB1FFFF) | 0x100000;
            n->flags |= 0x400000;
        }
    }
    sync->synced = 1;
}
