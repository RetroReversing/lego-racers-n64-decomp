extern void clearAttachedObjectCounters(s32 obj);

/* Clears an attached object's counters and returns the object. */
s32 resetAttachedObject(s32 obj) {
    clearAttachedObjectCounters(obj);
    return obj;
}
