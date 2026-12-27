/* Returns non-zero while the audio DMA is busy. AI_STATUS bit 31 is the busy flag, so the register reads as negative. */
inline static int aiStatusAtMost(int limit)
{
  return (*((volatile s32 *) 0xA450000C)) <= limit;
}

s32 aiIsDmaBusy(void)
{
  return aiStatusAtMost(0 - 1);
}
