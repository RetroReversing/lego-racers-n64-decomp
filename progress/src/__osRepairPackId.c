/* identical to __osRepairPackId in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027178 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B5F48_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osRepairPackId in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osRepairPackId in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct S_osPfsInitPak_arg1
{
  s32 unk_00;
  s32 unk_04;
  s32 unk_08;
  u8 unk_0C[0x40];
  s32 unk_4C;
  s32 unk_50;
  s32 unk_54;
  s32 unk_58;
  s32 unk_5C;
  s32 unk_60;
  u8 unk_64;
  u8 unk_65;
} S_osPfsInitPak_arg1;
s32 __osPfsSelectBank(void *, s32);
u32 osGetCount(void);
s32 __osContRamRead(s32, s32, s32, u8 *);
s32 __osContRamWrite(s32, s32, u16, u8 *, s32);
static inline static u16 inline_fn(u16 *arg0)
{
  return *arg0;
}

/* Repairs a controller pak's ID block for the bank at pfs. Searches banks for a
 * free slot (0x80 marks it used, the 0x20-byte block is written inverted and
 * read back to verify), then rebuilds the block from the source record at src
 * and writes it four times to the key slots 1, 3, 4 and 6. dst receives the
 * block. Returns 0 on success or an error code. */
/* Repairs a controller pak's ID block for the bank at pfs: finds a free bank, rebuilds the block from srcRecord into outRecord, and writes it to the four key slots. */ s32 __osRepairPackId(S_osPfsInitPak_arg1 *pak, void *srcRecord, void *outRecord)
{
  u8 readBlock[0x20];
  u8 verifyBlock[0x20];
  u8 *checksumEnd;
  u16 srcTypeByte;
  s32 bank;
  s32 n;
  s32 v;
  s16 keySlots[4];
  *((s32 *) outRecord) = -1;
  *(((s32 *) outRecord) - -1) = osGetCount();
  {
    s32 t0;
    s32 t1;
    t0 = ((s32 *) srcRecord)[2];
    t1 = ((s32 *) srcRecord)[3];
    ((s32 *) outRecord)[2] = t0;
    ((s32 *) outRecord)[3] = t1;
    t0 = ((s32 *) srcRecord)[4];
    t1 = ((s32 *) srcRecord)[5];
    ((s32 *) outRecord)[4] = t0;
    ((s32 *) outRecord)[5] = t1;
  }
  bank = 0;
  if (pak->unk_65 && (v = __osPfsSelectBank(pak, 0)))
  {
    return v;
  }
  do
  {
    if (v = __osPfsSelectBank(pak, bank & 0xFF))
    {
      return v;
    }
    if (v = __osContRamRead(pak->unk_04, pak->unk_08, 0, readBlock))
    {
      return v;
    }
    readBlock[0] = (u8) (bank | 0x80);
    for (n = 1; n < 0x20; n++)
    {
      readBlock[n] = (u8) (~readBlock[n]);
    }

    if (v = __osContRamWrite(pak->unk_04, pak->unk_08, 0, readBlock, 0))
    {
      return v;
    }
    if (v = __osContRamRead(pak->unk_04, pak->unk_08, 0, verifyBlock))
    {
      return v;
    }
    n = 0;
    while (n < 0x20)
    {
      if (verifyBlock[n] != readBlock[n])
      {
        break;
      }
      n++;
    }

    if (n != 0x20)
    {
      break;
    }
      if (bank > 0)
      {
        if (v = __osPfsSelectBank(pak, 0))
        {
          return v;
        }
        if (v = __osContRamRead(pak->unk_04, pak->unk_08, 0, readBlock))
        {
          return v;
        }
        if (readBlock[0] != 0x80)
        {
          break;
        }
      }
      bank++;
    if (bank >= 0x3E)
    {
      break;
    }
  }
  while (1);
  if (pak->unk_65 && (v = __osPfsSelectBank(pak, 0)))
  {
    return v;
  }
  {
    u16 srcSum;
    u16 newSum;
    u16 *srcWordPtr;
    u16 *sumWordPtr;
    u16 *invSumPtr;
    u16 *sumWordPtr2;
    u16 srcWord;
    u16 sum;
    srcSum = ((u16 *) srcRecord)[0xC];
    invSumPtr = (u16 *) (((u8 *) outRecord) + 0x1E);
    srcWordPtr = (u16 *) outRecord;
    newSum = (u16) (bank > 0);
    ((u8 *) outRecord)[0x1A] = (u8) bank;
    srcSum = (u16) (srcSum & 0xFFFE);
    newSum = (u16) (newSum | srcSum);
    ((u16 *) outRecord)[0xC] = newSum;
    srcTypeByte = (u16) ((u8 *) srcRecord)[0x1B];
    srcSum = srcTypeByte;
    sumWordPtr = (u16 *) (((u8 *) outRecord) + 0x1C);
    sumWordPtr2 = sumWordPtr;
    *((u16 *) (((u8 *) outRecord) + 0x1E)) = 0;
    *sumWordPtr = 0;
    ((u8 *) outRecord)[0x1B] = (u8) srcSum;
    checksumEnd = (u8 *) sumWordPtr2;
    do
    {
      srcWord = inline_fn(srcWordPtr);
      sum = inline_fn(sumWordPtr);
      sum += srcWord;
      *sumWordPtr = sum;
      sum = inline_fn(invSumPtr);
      srcWordPtr = (u16 *) (((u8 *) srcWordPtr) + 2);
      sum += (u16) (~srcWord);
      *invSumPtr = sum;
    }
    while (((u8 *) srcWordPtr) < checksumEnd);
  }
  keySlots[0] = 1;
  keySlots[1] = 3;
  keySlots[2] = 4;
  keySlots[3] = 6;
  for (n = 0; n < 4; n++)
  {
    if (v = __osContRamWrite(pak->unk_04, pak->unk_08, (u16) keySlots[n], (u8 *) outRecord, 1))
    {
      return v;
    }
  }

  if (v = __osContRamRead(pak->unk_04, pak->unk_08, 1, readBlock))
  {
    return v;
  }
  for (n = 0; n < 0x20; n++)
  {
    if (readBlock[n] != ((u8 *) outRecord)[n])
    {
      return 11;
    }
  }

  return 0;
}
