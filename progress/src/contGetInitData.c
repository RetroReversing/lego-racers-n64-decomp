typedef struct
{
      u8 dummy;
      u8 txsize;
      u8 rxsize;
      u8 cmd;
      u8 typeh;
      u8 typel;
      u8 status;
      u8 dummy1;
} ContRequestFormat;

typedef struct {
    u16 type;
    u8  status;
    u8  errno;
} OSContStatus;

extern u8 contPifRam[];
extern u8 osMaxControllers;

/* Reads each port's response from PIF RAM into its status entry, and sets the port's bit in connectedMask when the port reports no error. */
void contGetInitData(u8 *connectedMask, OSContStatus *contStatus)
{
    u8 *pifRam;
    ContRequestFormat request;
    int port;
    u8 mask = 0;

    pifRam = contPifRam;

    for (port = 0; port < osMaxControllers; port++, pifRam += sizeof(request), contStatus++) {
        request = *((ContRequestFormat *)pifRam);
        contStatus->errno = ((request.rxsize & 0xC0) >> 4);

        if (contStatus->errno != 0) {
            continue;
        }

        contStatus->type = (request.typel << 8) | request.typeh;
        contStatus->status = request.status;
        mask |= (1 << port);
    }
    *connectedMask = mask;
}
