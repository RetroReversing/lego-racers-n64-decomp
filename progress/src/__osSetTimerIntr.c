/* identical to func_80071030 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D6ACC_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to getPtrAt78 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800271D0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D240 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD9B0 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80107D48 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E808 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800217D8 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004630 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osSetTimerIntr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern u32 gOsTimerCount;

/* Schedules the next timer interrupt: the compare value is the current count plus tim.
 * Interrupts are masked while the compare register is written. */
/* Schedules the next timer interrupt: the compare value is the current count plus interval. Interrupts are masked while the compare register is written. */ void __osSetTimerIntr(OSTime interval)
{
    OSTime compareValue;
    u32 savedIntMask;

    savedIntMask = __osDisableInt();
    gOsTimerCount = osGetCount();
    compareValue = gOsTimerCount + interval;
    __osSetCompare(compareValue);
    __osRestoreInt(savedIntMask);
}
