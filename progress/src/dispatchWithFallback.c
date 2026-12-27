s32 sendTwoWordRequest(void *, s32, s32); s32 sendPakRequest(void *, s32, s32);
/* Tries the primary handler first; if it reports 11 (not handled), tries the fallback. A fallback 11 becomes 10. */
s32 dispatchWithFallback(void *obj, s32 kind, s32 arg) {
    s32 result = sendTwoWordRequest(obj, kind, arg);
    if (result != 11) return result;
    result = sendPakRequest(obj, kind, arg);
    if (result == 11) return 10;
    return result;
}
