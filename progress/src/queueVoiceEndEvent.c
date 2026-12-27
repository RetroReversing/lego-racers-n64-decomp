/* Partial candidate from function #188978561064 in project #44; rechecked locally. */
/* adapted from similar verified C in func_8008E1E0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in n_alSynStopVoice in PENNY RACERS (matched), with its names changed by decompdecomp */
void *allocAudioCommand(void);
s32 audioVoiceCommand(u8 *, s32, void *);
extern void *audioSynth;
/* Queues a voice-end event (command 15) on the owning audio voice, stamped with the synth clock plus the voice's time offset. */ void queueVoiceEndEvent(void *hwVoice)
{
 if (*(void **)((u8 *)hwVoice+8)) {
 void *cmd = allocAudioCommand();
 if(cmd) {
 s32 eventTime = *(s32 *)((u8 *)audioSynth+28) + *(s32 *)((u8 *)*(void **)((u8 *)hwVoice+8)+0x88);
 *(s16 *)((u8 *)cmd+8)=15;
 *(s32 *)cmd=0;
 *(s32 *)((u8 *)cmd+4)=eventTime;
 audioVoiceCommand(*(u8 **)((u8 *)hwVoice+8),3,cmd);
 }
 }
}
