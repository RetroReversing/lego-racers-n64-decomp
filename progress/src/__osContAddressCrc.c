/* identical to __osContAddressCrc in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A8C0 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026DC0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076850 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80028610 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077490 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047BB0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078B50 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053BB0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContAddressCrc in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* 5-bit CRC of the 16-bit controller pak address (polynomial 0x15), as used by the
 * controller pak address header. Returns the CRC in the low 5 bits. */
/* Computes the 5-bit CRC of a 16-bit controller pak address, one bit at a time. */ s32 __osContAddressCrc(s32 addr)
{
  s32 crc;
  u32 mask;
  s32 address16;

  crc = 0;
  mask = 0x400;
  address16 = addr & 0xFFFF;
  do
  {
    s32 maskBit = address16 & mask;
    crc <<= 1;
    if (maskBit != 0)
    {
      if (crc & 0x20)
      {
        crc ^= 0x14;
      }
      else
      {
        crc += 1;
      }
    }
    else
    {
      if (crc & 0x20)
      {
        crc ^= 0x15;
      }
    }
    mask >>= 1;
  } while (mask != 0);
  mask = 5;
  crc <<= 1;
  do
  {
    if (crc & 0x20)
    {
      crc ^= 0x15;
    }
    mask--;
    if (mask != 0)
    {
      crc <<= 1;
    }
  } while (mask != 0);
  return crc & 0x1F;
}
