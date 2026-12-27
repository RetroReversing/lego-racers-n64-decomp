typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct CL { struct CL *n; s32 z; s32 (*h)(struct CL *); s32 y; s32 left; } CL; typedef struct { u8 a[8]; } Acmd; typedef struct { CL *head; char p[0x18]; s32 ps; s32 cur; char q[0x20]; s32 mx; s16 *sv; } SY; extern SY *audioSynth; s32 microsecondsToSamples(s32); Acmd *appendAudioSynthSetupCommands(s32, Acmd *); void movePendingSynthNodes(void);
/* Builds the audio command list for n output samples: runs the callback chain until enough samples are queued, then appends one command per chunk of up to mx samples. Writes the command byte count to cmdLen and returns the end of the list. */
Acmd *audioBuildSampleCmds(Acmd *cmds, s32 *cmdLen, s16 *out, s32 n) { CL *node; Acmd *cmd = cmds; s16 *dst = out; s32 chunk; if (audioSynth->head == 0) { *cmdLen = 0; return cmd; } node = audioSynth->head; while (node->left - audioSynth->cur < n) { audioSynth->ps = node->left & ~0xf; node->left += microsecondsToSamples(node->h(node)); } audioSynth->ps &= ~0xf; while (n > 0) { chunk = audioSynth->mx < n ? audioSynth->mx : n; audioSynth->sv = dst; cmd = appendAudioSynthSetupCommands(audioSynth->cur, cmd); n -= chunk; dst += chunk << 1; audioSynth->cur += chunk; } *cmdLen = cmd - cmds; movePendingSynthNodes(); return cmd; }
