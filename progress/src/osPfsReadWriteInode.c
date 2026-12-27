/* identical to osPfsReadWriteInode in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} OSPfsX;

s32 __osPfsSelectBank(OSPfsX *, u8);
u32 __osContRamRead(void *, s32, u16, u8 *);
u32 __osContRamWrite(void *, s32, u16, u8 *, s32);
void bcopy(void *, void *, s32);
extern s32 pfsCacheChannel;
extern u8 pfsCacheBank;
extern u8 D_80034B6E[];

static __inline__ u16 sumcalc(u8 *ptr, int len)
{
    int i;
    u32 sum = 0;
    u8 *tmp = ptr;
    for (i = 0; i < len; i++) {
        sum += *tmp;
        tmp++;
    }
    return sum & 0xFFFF;
}

/* Reads (flag 0) or writes (flag 1) one 256-byte inode block of a controller-pak
 * file system bank. The inode checksum lives in inode[1] and covers the bytes after
 * the start page. On a read, a checksum mismatch falls back to the mirror copy and
 * then fails with 3 if that is also bad. The last bank and channel are cached so
 * a repeat read of the same block is served from the buffer. */
/* Reads (doWrite 0) or writes (doWrite 1) one 256-byte inode block of a controller-pak bank. The checksum lives in inodeBuf[1] and covers the bytes after the start page; a bad read falls back to the mirror copy and fails with 3 if that is also bad. The last bank and channel are cached so a repeat read is served from the buffer. */ s32 osPfsReadWriteInode(OSPfsX *pfs, u8 *inodeBuf, u8 doWrite, u8 bank)
{
    int i;
    s32 ret;
    u8 sum;
    u8 *addr;
    int offset;

    if (doWrite == 0 && bank == pfsCacheBank && pfs->channel == pfsCacheChannel) {
        bcopy(D_80034B6E + 0x7062, inodeBuf, 0x100);
        return 0;
    }
    if (pfs->activebank != 0) {
        ret = __osPfsSelectBank(pfs, 0);
        if (ret != 0) {
            return ret;
        }
    }
    offset = (bank > 0) ? 1 : pfs->inode_start_page;
    if (doWrite == 1) {
        inodeBuf[1] = sumcalc(inodeBuf + offset * 2, (128 - offset) * 2);
    }
    for (i = 0; i < 8; i++) {
        addr = inodeBuf + i * 32;
        if (doWrite == 1) {
            ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + i, addr, 0);
            ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->minode_table + bank * 8 + i, addr, 0);
        } else {
            ret = __osContRamRead(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + i, addr);
        }
        if (ret != 0) {
            return ret;
        }
    }
    if (doWrite == 0) {
        sum = sumcalc(inodeBuf + offset * 2, (128 - offset) * 2);
        if (sum != inodeBuf[1]) {
            for (i = 0; i < 8; i++) {
                addr = inodeBuf + i * 32;
                ret = __osContRamRead(pfs->queue, pfs->channel, pfs->minode_table + bank * 8 + i, addr);
            }
            sum = sumcalc(inodeBuf + offset * 2, (128 - offset) * 2);
            if (sum != inodeBuf[1]) {
                return 3;
            }
            for (i = 0; i < 8; i++) {
                addr = inodeBuf + i * 32;
                ret = __osContRamWrite(pfs->queue, pfs->channel, pfs->inode_table + bank * 8 + i, addr, 0);
            }
        }
    }
    pfsCacheBank = bank;
    bcopy(inodeBuf, D_80034B6E + 0x7062, 0x100);
    pfsCacheChannel = pfs->channel;
    return 0;
}
