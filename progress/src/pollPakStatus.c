extern void sendPakRequest(void *, void *, s32);
extern s32 pakIsPlugged(void *, void *);
extern s32 setPakStatus(void *, s32);
/* Refreshes the controller pak status: skips the bus query when a pak is known present but has no handle, otherwise asks the pak thread whether a pak is plugged in and records the result. */ s32 pollPakStatus(u8 *pak) {
    if (*(s32 *)(pak + 0xE4) == 0 && *(s32 *)(pak + 0xC0) != 0) {
        return 1;
    }
    sendPakRequest(*(void **)(pak + 0xE4), pak + 0xE8, *(s32 *)(pak + 0x88));
    return setPakStatus(pak, pakIsPlugged(*(void **)(pak + 0xE4), pak + 0xE8));
}
