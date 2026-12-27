extern s32 func_80122218(void *, void *);
extern s32 func_801223A8(void *, void *);
/* Routes an input event to the text-entry (mode 3) or name-entry (mode 4) handler when the entry is active and its mode matches the event source's mode; returns 0 otherwise. */ s32 routeEntryInputEvent(u8 *entry, u8 **eventSource) {
    s32 mode;
    if (!(entry[0x12C] & 2)) {
        return 0;
    }
    mode = *(s32 *)(entry + 0x1F8);
    if (mode != *(s32 *)(*eventSource + 0x54)) {
        return 0;
    }
    switch (mode) {
    case 3:
        return func_80122218(entry, eventSource);
    case 4:
        return func_801223A8(entry, eventSource);
    }
    return 0;
}
