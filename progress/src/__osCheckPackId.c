typedef struct { char pad[4]; s32 channel; s32 unk8; char pad2[0x65 - 0xc]; u8 unk65; } PfsState;

s32 __osPfsSelectBank(void *, s32);
s32 __osContRamRead(s32, s32, u16, u16 *);
s32 __osContRamWrite(s32, s32, u16, u16 *, s32);

/* Sums a 14-word block and the sum of its complements. */
static inline void checksum(u16 *p, u16 *sum, u16 *inv) {
    u16 *end = p + 14;
    *inv = 0;
    *sum = 0;
    do {
        u16 v = *(p++);
        *sum += v;
        *inv += ~v;
    } while (p < end);
}

/* Checks the controller pak ID block. Four copies live in the pak at the page numbers in
 * pageNums[]; the first copy whose checksum matches the stored words buf[14]/buf[15] is the
 * good one, and it is written back over the other copies. Returns 0 on success, 10 if no
 * copy is valid, or the error from a failed read or write. */
s32 __osCheckPackId(PfsState *pak, u16 *buf) {
    u16 pageNums[4];
    u16 sum;
    u16 inv;
    s32 ret;
    s32 badCopy;
    s32 i;
    u16 *page;
    u16 *writePage;
    s32 err;
    u16 sumCopy;
    u16 invCopy;
    int writeFlag;
    int lastPage;
    int noValidCopy;

    if ((pak->unk65 == 0) || ((ret = __osPfsSelectBank(pak, 0)) == 0)) {
        badCopy = 1;
        page = &pageNums[1];
        pageNums[0] = 1;
        pageNums[1] = 3;
        lastPage = 6;
        pageNums[2] = 4;
        pageNums[3] = lastPage;
    loop_3:
        ret = __osContRamRead(pak->channel, pak->unk8, *page, buf);

        if (ret == 0) {
            do {
                checksum(buf, &sum, &inv);
                sumCopy = sum;
            } while (0);
            invCopy = inv;
            noValidCopy = 10;
            if ((buf[14] != (sumCopy & 0xffff)) || (buf[15] != (invCopy & 0xffff))) {
                do {
                    badCopy++;
                } while (0);
                page++;
                if (badCopy >= 4) {
                    goto block_10;
                }
                goto loop_3;
            }
        block_10:
            i = 0;
            if (badCopy == 4) {
                return noValidCopy;
            }

            writeFlag = 1;
            writePage = &pageNums[0];
            for (i = 0; i < 4; i++, writePage++) {
                if (i != badCopy) {
                    err = __osContRamWrite(pak->channel, pak->unk8, *writePage, buf, writeFlag);
                    if (err != 0) {
                        return err;
                    }
                }
            }

            return 0;
        }
        return ret;
    }
    return ret;
}
