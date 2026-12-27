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
} __OSContRequesFormat;

typedef struct {
    u16 type;
    u8  status;
    u8  errno;
} OSContStatus;

extern u8 __osContPifRam[];
extern u8 osMaxControllers;

/* Reads each controller's init response from PIF RAM into its status entry, and sets the
 * bit for every controller that answered without an error. */
void __osContGetInitData(u8 *pattern, OSContStatus *data)
{
    u8 *formatPtr;
    __OSContRequesFormat format;
    int i;
    u8 bits = 0;

    formatPtr = __osContPifRam;

    for (i = 0; i < osMaxControllers; i++, formatPtr += sizeof(format), data++) {
        format = *((__OSContRequesFormat *)formatPtr);
        data->errno = ((format.rxsize & 0xC0) >> 4);

        if (data->errno != 0) {
            continue;
        }

        data->type = (format.typel << 8) | format.typeh;
        data->status = format.status;
        bits |= (1 << i);
    }
    *pattern = bits;
}
