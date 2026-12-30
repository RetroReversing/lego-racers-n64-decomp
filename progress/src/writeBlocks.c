typedef struct { short baseOffset; short id; int (*fn)(); } DeviceWriteEntry;
typedef struct { char pad[0x60]; DeviceWriteEntry writeEntry; } DeviceVTable;
typedef struct { char pad[0x28]; DeviceVTable *vt; } Device;
typedef struct { char pad[0x4A4]; int pos; } BlockWriter;
extern u8 gBlockBuffer[];
void memset(void *, int, int); void *memcpy(void *, const void *, u32); u8 blockChecksum(BlockWriter *, u8 *, int);
/* Writes len bytes from src to the device as 0x80-byte blocks: 0x7F data bytes (zero padded) plus a checksum byte. Stops at the first failed write. */
int writeBlocks(BlockWriter *w, Device *dev, u8 *src, int len) {
    u8 *end = src + len;
    while (src < end) {
        u32 n = end - src;
        int r;
        if (n >= 0x7F) n = 0x7F; else memset(gBlockBuffer + n, 0, 0x7F - n);
        memcpy(gBlockBuffer, src, n);
        gBlockBuffer[0x7F] = blockChecksum(w, gBlockBuffer, 0x7F);
        r = dev->vt->writeEntry.fn((u8 *)dev + dev->vt->writeEntry.baseOffset, w->pos, gBlockBuffer, 0x80);
        src += n;
        if (r != 0) return r;
        w->pos += 0x80;
    }
    return 0;
}
