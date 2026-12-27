extern u32 osVirtualToPhysical(void *);
extern int isRdpDmaBusy(void);
#define DP_START_REG (*(vu32 *)0xA4100000)
#define DP_END_REG (*(vu32 *)0xA4100004)
#define DP_STATUS_REG (*(vu32 *)0xA410000C)
#define DPC_CLR_XBUS_DMEM_DMA (1 << 0)
#define DPC_STATUS_XBUS_DMEM_DMA (1 << 0)

/* Sets the RDP's start and end addresses to a buffer's physical range, after waiting for the XBUS DMA flag to clear. Returns -1 without touching the RDP if isRdpDmaBusy reports it busy. */
s32 osDpSetNextBuffer(void *bufPtr, u64 size) {
    register u32 stat;

    if (isRdpDmaBusy()) {
        return -1;
    }
    DP_STATUS_REG = DPC_CLR_XBUS_DMEM_DMA;
    while (1) {
        stat = DP_STATUS_REG;
        if ((stat & DPC_STATUS_XBUS_DMEM_DMA) == 0) {
            break;
        }
    }
    DP_START_REG = (u32)(osVirtualToPhysical(bufPtr));
    DP_END_REG = (u32)(osVirtualToPhysical(bufPtr) + size);
    return 0;
}
