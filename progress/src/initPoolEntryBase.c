extern s32 D_8003D550[];

/* Base init for a pool entry: clears its nine link words, then installs its vtable at 0x24. */
void *initPoolEntryBase(PoolEntryBase *entry) {
    entry->vt = D_8003D550;
    entry->link[0] = 0;
    entry->link[1] = 0;
    entry->link[2] = 0;
    entry->link[6] = 0;
    entry->link[7] = 0;
    entry->link[8] = 0;
    entry->link[3] = 0;
    entry->link[4] = 0;
    entry->link[5] = 0;
    return entry;
}
