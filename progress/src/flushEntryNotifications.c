extern void flushPendingPosition(EntryNotifier *), notifyEntriesById(s32, s32, NotifyEntry *);

/* Notifies each of the six entries whose bit is newly pending (set in pendingMask but not in notifiedMask) when the target is valid. Then the pending bits move to notifiedMask for the next pass. */
void flushEntryNotifications(EntryNotifier *o) {
    s32 t;

    flushPendingPosition(o);
    if (o->targetId != -1 && o->pendingMask) {
        s32 bit = 1;
        u32 i = 0;
        while (1) {
            if (i >= 6) {
                break;
            }
            if ((o->pendingMask & bit) && !(o->notifiedMask & bit)) {
                notifyEntriesById(o->groupId, o->targetId, &o->table->entries[i]);
            }
            bit <<= 1;
            i++;
        }
    }
    t = o->notifiedMask;
    o->notifiedMask = 0;
    o->pendingMask = t;
}
