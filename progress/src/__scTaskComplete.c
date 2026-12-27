/* identical to __scTaskComplete in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskComplete in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskComplete in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osSendMesg();
s32 osViBlack();
s32 osViSwapBuffer();
extern s32 D_8003108C;

/* Finishes a scheduler task once its RSP/RDP work is done: sends its completion message and, for a swap-type frame, presents the framebuffer. */ s32 __scTaskComplete(s32 arg0, void *task) {
  if (!(!((*(s32 *)((s8 *)task + 4)) & 3)))
  {
    return 0;
  }
  osSendMesg((*(s32 *)((s8 *)task + 0x50)), (*(s32 *)((s8 *)task + 0x54)), 1);
  if ((*(s32 *)((s8 *)task + 0x10)) != 1)
  {
    return 1;
  }
  if (((*(s32 *)((s8 *)task + 8)) & 0x60) == 0x60)
  {
    if (D_8003108C != 0)
    {
      osViBlack(0);
      D_8003108C = 0;
    }
    do
    {
      osViSwapBuffer((*(s32 *)((s8 *)task + 0xC)));
    }
    while (0);
  }
  return 1;
}

