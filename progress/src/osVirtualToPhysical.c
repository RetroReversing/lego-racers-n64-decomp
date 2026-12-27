/* identical to func_800711B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AE2E0_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osVirtualToPhysical in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osProbeTLB(s32);

/* Converts a virtual address to physical. KSEG0 and KSEG1 (0x80000000-0xBFFFFFFF) are
 * unmapped and just lose their top bits; anything else goes through the TLB lookup. */
/* Converts a virtual address to physical. KSEG0/KSEG1 addresses just lose their top bits; others go through the TLB probe. */ s32 osVirtualToPhysical(s32 virtualAddr)
{
  if ((u32) (virtualAddr - 0x80000000) > 0x1FFFFFFFU)
  {
    if ((u32) (virtualAddr + 0x60000000) > 0x1FFFFFFFU)
    {
      return __osProbeTLB(virtualAddr);
    }
    return virtualAddr & 0x1FFFFFFF;
  }
  return virtualAddr & 0x1FFFFFFF;
}
