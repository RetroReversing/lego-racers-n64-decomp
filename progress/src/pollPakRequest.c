s32 sendPakRequestAndWait(void *, void *);
s32 setPakStatus(u8 *, s32);

/* Polls a controller pak request: returns 1 when there is no pending handle and the done flag is set,
   otherwise sends the request and records the resulting status. */
s32 pollPakRequest(u8 *pak) {
    if (*(void **)(pak + 0xE4) == NULL && *(s32 *)(pak + 0xC0) != 0) {
        return 1;
    }
    return setPakStatus(pak, sendPakRequestAndWait(*(void **)(pak + 0xE4), pak + 0xE8));
}
