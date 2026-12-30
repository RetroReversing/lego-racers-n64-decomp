/* Partial candidate from function #1340029798677 in project #312; rechecked locally. */
#ifdef PORT
#define ADDR_OF(x) ((uintptr_t)(x))
#else
#define ADDR_OF(x) (x)
#endif
#define WAVE_AT(o) (*(MusWave **)ADDR_OF((o) + bank->wave_list))
typedef struct
{
  s32 base;
  s32 len;
  u8 type;
  u8 flags;
  u8 pad[2];
  s32 loop;
  s32 book;
} MusWave;
typedef struct
{
  u8 header_name[16];
  u32 flags;
  u8 wbk_name[12];
  s32 count;
  u8 *basenote;
  u8 *detune;
  s32 wave_list;
} MusPtrBank;
extern f64 kF64CentsPerSemitone;
void addToNonZeroEntries(s32 *p, s32 a, s32 n);
void osWritebackDCacheAll(void);

/* Relocates a sound bank in place, once: turns its offsets into addresses,
   converts each instrument's detune and note into a float pitch, and
   relocates the waves it points at. */
void relocateMusBank(unsigned int bankAddr, s32 waveBase)
{
  MusWave *wave;
  MusPtrBank *bank;
  s32 i;
  s32 cents;
  u8 *p;
  f64 centsPerSemitone;
  f32 tmpF;
  bank = (MusPtrBank *) ADDR_OF(bankAddr);
  if (bank->flags & 0x80000000) { return; }
  bank->flags |= 0x80000000;
  addToNonZeroEntries((s32 *) (&bank->basenote), bankAddr, 3);
  addToNonZeroEntries((s32 *) ADDR_OF(bank->wave_list), bankAddr, bank->count);
  i = 0;
  if (bank->count > 0)
  {
    centsPerSemitone = kF64CentsPerSemitone;
    do
    {
      p = bank->detune + (i * 4);
      {
        u8 detuneByte = *p;
        if (detuneByte & 0x80)
        {
          cents = detuneByte - 0x100;
        }
        else
        {
          cents = detuneByte;
        }
      }
      *((f32 *) p) = (tmpF = cents) / centsPerSemitone;
      {
        u8 noteByte = bank->basenote[i] - 0x30;
        if (noteByte & 0x80)
        {
          tmpF = noteByte - 0x100;
        }
        else
        {
          tmpF = noteByte;
        }
      }
      *((f32 *) p) += tmpF;
      p = (u8 *) WAVE_AT(i * 4);
      if (((MusWave *) p)->flags == 0)
      {
        {
          s32 b = ((MusWave *) p)->base;
          if ((b & 0xFF000000) != 0xFF000000)
          {
            ((MusWave *) p)->base = (b += waveBase);
          }
        }
        WAVE_AT(i * 4)->flags = 1;
        wave = WAVE_AT(i * 4);
        if (wave->loop)
        {
          wave->loop += bankAddr;
        }
        wave = WAVE_AT(i * 4);
        if (wave->type == 0)
        {
          wave->book += bankAddr;
        }
      }
      i++;
    }
    while (i < bank->count);
  }
  osWritebackDCacheAll();
}
