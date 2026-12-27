/* identical to func_801393E0 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012D59C in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800411D8 in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800967A0 in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80059640 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
s32 setInterruptState(s32);
/* Unlinks target from the owner's node list at offset 0x668, saving and restoring the interrupt state around the change. */ /* Unlinks target from the owner's node list at offset 0x668 while interrupts are held off. */ void removeBufferNode(void *owner, s32 target)
{
  s32 *node;
  s32 *prev;
  s32 savedState;
  prev = NULL;
  node = *((s32 **) (((char *) owner) + 0x668));
  savedState = setInterruptState(1);
  if (node != NULL)
  {
    loop_1:
    if (!(node != target))
    {
      if (NULL != prev)
      {
        *prev = *node;
      }
      else
      {
        *((s32 **) (((char *) owner) + 0x668)) = (s32 *) (*node);
      }
    }
    else
    {
      prev = node;
      node = *node;
      if (node != NULL)
      {
        goto loop_1;
      }
    }

  }
  setInterruptState(savedState);
}

