/* identical to func_800697D0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osViSetMode in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt();
extern void *__osViNext;

/* Makes `mode` the current VI mode: stores it in the VI context (+8), flags the context for update
 * (+0), and copies the mode's control word (mode+4) into the context at +0xC. Restores the interrupt state. */
void osViSetMode(void *mode)
{
  void *currentMode;
  void **modeField;
  char *viContext;
  s32 savedIntState;
  void *temp_a1;
  savedIntState = __osDisableInt();
  viContext = (char *) __osViNext;
  *((void **) (((char *) __osViNext) + 8)) = mode;
  ;
  modeField = (void **) (((char *) __osViNext) + 8);
  *((s16 *) (viContext + 0)) = 1;
  currentMode = *modeField;
  *((s32 *) (viContext + 0xC)) = (s32) (*((s32 *) (((char *) (*modeField)) + 4)));
  __osRestoreInt(savedIntState, currentMode);
}
