typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { u8 p[0xEC]; VE *vt; } Ob; typedef struct { VE *vt; } F; typedef struct { u8 p[0x6DA]; char nm[3][13]; char t[8][32]; } D; typedef struct { u8 p[0x18]; void *b; F *f; Ob *o; u8 q[0x10]; D *d; u8 z[0x20]; s32 k; } S;
extern char displayNameBuffer[], D_800CA8B0[], D_800CA8B4[]; s32 strlen(char *); char *strcpy(char *, char *); void loadDataFile(S *, char *, void *);
typedef void (*Fn)(void *, void *, char *, void *, f32);
static __inline__ char *entryName(D *d, s32 k) { return d->nm[k]; }
static __inline__ char *entryText(D *d, s32 k) { return (char *)d + (k * 32 + 0x701); }
static __inline__ void setDisplayName(char *s) { if (s) { copyFixedString(displayNameBuffer, s, 0x100); displayNameBuffer[0xFF] = 0; } else displayNameBuffer[0] = 0; }

/* Loads the data file for the current entry: takes the entry's name with its extension
   changed to .gc, shows the entry's text as the display name, and hands the file to loadDataFile. */
void loadEntryGcFile(S *state, void *loadContext) { char fileName[16];
    strcpy(fileName, entryName(state->d, state->k + 1)); setDisplayName(entryText(state->d, state->k));
    state->o = state->f->vt[3].f((u8 *)state->f + state->f->vt[3].d); if (!state->o) fatalError(D_800CA8B0, 0, 0, 0);
    ((Fn)state->o->vt[6].f)((u8 *)state->o + state->o->vt[6].d, state->b, fileName, loadContext, 1.0f);
    fileName[strlen(fileName) - 3] = 'g'; fileName[strlen(fileName) - 2] = 'c'; loadDataFile(state, fileName, loadContext);
    setDisplayName(D_800CA8B4);
}
