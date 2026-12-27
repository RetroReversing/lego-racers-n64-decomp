/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void clearLinkHeader(void *); /* matched callee */
/* Clears a link's header if it is set; returns whether the link is now clear. */ s32 clearLinkIfSet(s32 *link) {
    if (*link != 0) {
        clearLinkHeader(link);
    }
    return *link == 0;
}
