s32 sendPlugRequest(void *, void *);
s32 setPakStatus(u8 *, s32);

/* Refreshes the controller pak status: returns 1 without a request when a pak was recorded but has no handle, otherwise sends a plug request and records the result. */
s32 requestPakStatus(u8 *pak) {
    if (*(void **)(pak + 0xE4) == NULL && *(s32 *)(pak + 0xC0) != 0) {
        return 1;
    }
    return setPakStatus(pak, sendPlugRequest(*(void **)(pak + 0xE4), pak + 0xE8));
}
