void setBindingValue(void *, s32, u16, s32), dispatchTableEvent(void *, s32, s32), updateEntriesById(void *, s32, s32, s32), randomizeTilePairs(void *);
static __inline__ void notifyEntry(CodeLock *lock, s32 id, s32 arg) { updateEntriesById(lock->entries, id, id, arg); }
static __inline__ void enableBinding(Binding *binding) { setBindingValue(binding, binding->value, binding->key, 1); }

/* Handles one keypad press on the code lock: tracks the entered code, unlocks when the code is complete, and updates the key lights. */
void handleCodeLockKey(CodeLock *lock, s32 key, s32 arg) {
    if (key == lock->badKeyA || key == lock->badKeyB || key == lock->badKeyC) lock->progress = 0;
    else if (key == lock->keyA) lock->progress = 1;
    else if (key == lock->keyB) { if (lock->progress == 1) lock->progress |= 2; }
    else if (key == lock->keyC && lock->progress == 3) {
        notifyEntry(lock, 0x12, 0);
        lock->progress = 0;
        enableBinding(lock->bindingA);
        enableBinding(lock->bindingB);
        enableBinding(lock->bindingC);
        lock->timer = 0x9C4;
        randomizeTilePairs(lock);
        dispatchTableEvent(lock->entries, 0x1C, 0);
    }
    switch (key) {
    case 200: case 202: case 204: notifyEntry(lock, 0x15, arg); break;
    case 201: case 203: case 205: notifyEntry(lock, 0x1E, arg); break;
    case 207: if (lock->keyA == 200) notifyEntry(lock, 0x1D, arg); else notifyEntry(lock, 0x14, arg); break;
    case 208: if (lock->keyB == 202) notifyEntry(lock, 0x1D, arg); else notifyEntry(lock, 0x14, arg); break;
    case 209: if (lock->keyC == 204) notifyEntry(lock, 0x1D, arg); else notifyEntry(lock, 0x14, arg); break;
    }
}
