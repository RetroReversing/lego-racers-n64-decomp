/* Returns nonzero while the RDP is busy with a DMA (DPC_STATUS bit 0x100). */
s32 isRdpDmaBusy(void) {
    s32 status;
    status = *(volatile s32 *)0xA410000C & 0x100;
    return status != 0;
}
