/* identical to advanceOscillator in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037038 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003770C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018DBDC in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FFF8 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800805B8 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B88A0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075B88 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80102FDC in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061D7C in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017DA8 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001D80C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010B48 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074398 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068F68 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009ECA8 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800482EC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to advanceOscillator in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern f64 kF64OscPhaseWrapLimit;
extern f64 kF64OscPhasePeriod;
extern f64 kF64OscFoldOne;
/* Advances an oscillator's phase by speed * frames (offset 0x10 speed, 0x14 phase), wraps it past 2.0, folds it to |phase| - 1, and returns amplitude (0x1C) times that value. */ f32 advanceOscillator(void *osc, s32 frames)
{
  f32 folded;
  f64 wrapLimit;
  f32 phase;
  f64 phaseD;
  phase = (*((f32 *) (((char *) osc) + 0x14))) + ((*((f32 *) (((char *) osc) + 0x10))) * ((f32) frames));
  phaseD = (f64) phase;
  wrapLimit = kF64OscPhaseWrapLimit;
  *((f32 *) (((char *) osc) + 0x14)) = phase;
  if (wrapLimit < phaseD)
  {
    phase = (f32) (phaseD - kF64OscPhasePeriod);
  }
  folded = phase;
  *((f32 *) (((char *) osc) + 0x14)) = phase;
  if (phase < 0.0f)
  {
    folded = -phase;
  }
  phase = ((f64) folded) - kF64OscFoldOne;
  return (*((f32 *) (((char *) osc) + 0x1C))) * ((f32) phase);
}
