/* Partial candidate from function #188978561062 in project #44; rechecked locally. */
/* adapted from similar verified C in func_8008E0A0 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to func_80083E00 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C860 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in n_alSynSetVol in PENNY RACERS (matched), with its names changed by decompdecomp */
void *allocAudioCommand(void);
s32 timeToAlignedSamples(s32);
s32 audioVoiceCommand(void *,s32,void *);
extern u8 *audioSynth;
#define F(p,t,o) (*(t *)((u8 *)(p)+(o)))
/* Queues a volume change on the voice's audio command with a fade time, starting at the current synth time plus the voice's offset. Does nothing if the voice has no channel or no command is free. */ void setVoiceVolume(void *voice,s16 volume,s32 fadeTime) {
void *cmd;
s32 startTime;
if(F(voice,void *,8)) {
 cmd=allocAudioCommand();
 if(cmd) {
 startTime=F(audioSynth,s32,28)+F(F(voice,void *,8),s32,0x88);
 F(cmd,s16,8)=0xb;
 F(cmd,s32,12)=volume;
 F(cmd,s32,4)=startTime;
 F(cmd,s32,16)=timeToAlignedSamples(fadeTime);
 F(cmd,s32,0)=0;
 audioVoiceCommand(F(voice,void *,8),3,cmd);
 }
}
}
