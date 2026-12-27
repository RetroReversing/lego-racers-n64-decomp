typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { char p[0x48]; s32 a, b, c; char q[6]; s16 d; char r[0x18]; s32 e, f; void **g, **h; s32 i; } L; void audioVoiceSetup(void *, s32, void *);
/* Handles a voice command: appends a buffer (3), restarts the voice (4), sets its flag (9), or forwards other commands to audioVoiceSetup. */
s32 audioVoiceCommand(L *voice, s32 cmd, void *arg) { switch (cmd) { case 3: if (voice->h) *voice->h = arg; else voice->g = arg; voice->h = arg; break; case 4: voice->f = 1; voice->i = 0; voice->d = 1; voice->e = 0; voice->b = 0; voice->c = 1; voice->a = 0; audioVoiceSetup(voice, 4, arg); break; case 9: voice->i = 1; break; default: audioVoiceSetup(voice, cmd, arg); break; } return 0; }
