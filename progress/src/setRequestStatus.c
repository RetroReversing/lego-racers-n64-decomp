/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Maps a lookup result code onto the request's status word (at offset 0): 0 stays done,
 * 1/2/4/10 map to their own status codes, and any other code means pending (1). */
void setRequestStatus(s32 *req, u32 result) {
    switch (result) {
    case 0:
        *req = 0;
        return;
    case 1:
        *req = 0x12;
        return;
    case 2:
        *req = 0x13;
        return;
    case 4:
        *req = 0x14;
        return;
    case 10:
        *req = 0x15;
        return;
    default:
        *req = 1;
        return;
    }
}
