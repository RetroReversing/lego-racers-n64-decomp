/* identical to func_800714D0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086AD0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000DF48 in I.S.S.98 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osScRemoveClient in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800378DC in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osScRemoveClient in HOT WHEELS TURBO (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScRemoveClient in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80059640 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
s32 setInterruptState(s32);
/* Unlinks a client from the scheduler's client list (the list head is at 0x260), with interrupts masked while the list is changed. */ void osScRemoveClient(void *sched, s32 client)
{
  s32 *cur;
  s32 *prev;
  s32 savedState;
  cur = *((s32 **) (((char *) sched) + 0x260));
  prev = NULL;
  savedState = setInterruptState(1);
  if (cur != NULL)
  {
    loop_1:
    if (!(cur != client))
    {
      if (NULL != prev)
      {
        *prev = *cur;
      }
      else
      {
        *((s32 **) (((char *) sched) + 0x260)) = (s32 *) (*cur);
      }
    }
    else
    {
      prev = cur;
      cur = *cur;
      if (cur != NULL)
      {
        goto loop_1;
      }
    }

  }
  setInterruptState(savedState);
}

