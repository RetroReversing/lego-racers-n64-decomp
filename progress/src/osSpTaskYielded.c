/* identical to func_80071F80 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSpTaskYielded in V-RALLY-PAL (matched), with its names changed by decompdecomp */
u32 osSpGetStatus();

/* Reads the SP status register. If the task yielded (bit 0x80), copies the signal bit (bit 8)
 * into bit 0 of the task's flags at +4 and clears bit 1. Returns the signal bit. */
/* Reads the SP status register; if the task yielded, copies the signal bit into the task's flags and returns it. */ s32 osSpTaskYielded(void *task)
{
  s32 signalBit;
  u32 spStatus;
  spStatus = osSpGetStatus();
  signalBit = spStatus >> 8;
  signalBit = signalBit & 1;
  if (spStatus & 0x80)
  {
    *((s32 *) (((s8 *) task) + 4)) = (s32) (((*((s32 *) (((s8 *) task) + 4))) | signalBit) & (~2));
  }
  return signalBit;
}
