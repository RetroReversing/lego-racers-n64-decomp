/* identical to func_80072D18 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061518 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021FC8 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018EE88 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800826B8 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContGetReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u16 button; s8 stick_x; s8 stick_y; u8 errno; } OSContPad;
typedef struct { u8 dummy; u8 txsize; u8 rxsize; u8 cmd; u16 button; s8 stick_x; s8 stick_y; } __OSContReadFormat;
typedef struct { u32 ramarray[15]; u32 pifstatus; } OSPifRam;
extern OSPifRam __osContPifRam;
extern u8 osMaxControllers;

/* Copies the button and stick state of each controller out of the PIF RAM read buffer.
 * Channels whose status nibble reports an error are skipped and keep their old values. */
/* Copies the button and stick state of each controller out of the PIF RAM read buffer; channels with an error status keep their old values. */ void osContGetReadData(OSContPad *pad) {
    u8 *readPtr = (u8 *)__osContPifRam.ramarray;
    __OSContReadFormat entry;
    int channel;

    for (channel = 0; channel < osMaxControllers; channel++, readPtr += sizeof(__OSContReadFormat), pad++) {
        entry = *(__OSContReadFormat *)readPtr;
        pad->errno = ((entry.rxsize & 0xC0) >> 4);

        if (pad->errno != 0) {
            continue;
        }

        pad->button = entry.button;
        pad->stick_x = entry.stick_x;
        pad->stick_y = entry.stick_y;
    }
}
