#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void initSubEntry(void*,void*), initEntryDefaults(void*,void*); typedef struct { u8 a,b,c,d; } C; typedef struct { char p[0x84]; s32 v[6]; } A; typedef struct { char p[0x90]; s32 v[6]; } B; typedef struct { char p[0x38]; s32 v[8]; } A2; typedef struct { s32 v[8]; } B2;
/* Fills a new entry from its template: runs the sub-entry setup for both sub-objects and the attached object, copies the template flag byte, zeroes their owner slots, and fills zero fields from template defaults. */
void initEntryFromTemplate(void *ctx, void *entry, void *tmpl) { s32 i, j; initSubEntry(ctx, entry); initSubEntry(ctx, F(void*,entry,0x84)); initSubEntry(ctx, F(void*,entry,0x88)); initEntryDefaults(ctx, F(void*,entry,0x8c)); F(u8,F(void*,entry,0x84),0x38) = F(u8,entry,0x38); F(u8,F(void*,entry,0x88),0x38) = F(u8,entry,0x38); I(F(void*,entry,0x84),0x80) = 0; I(F(void*,entry,0x88),0x80) = 0; for (i = 0; i < 6; i++) { if (F(A*,entry,0x84)->v[i] == 0) F(A*,entry,0x84)->v[i] = F(B*,tmpl,0x90)->v[i]; if (F(A*,entry,0x88)->v[i] == 0) F(A*,entry,0x88)->v[i] = F(B*,tmpl,0x94)->v[i]; } for (j = 0; j < 8; j++) if (F(A2*,entry,0x8c)->v[i] == 0) F(A2*,entry,0x8c)->v[i] = F(B2*,tmpl,0x98)->v[i]; if (!(I(F(void*,entry,0x8c),0x2c) & 0x40000000) && I(F(void*,tmpl,0x98),0x28)) F(C,F(void*,entry,0x8c),0x58) = F(C,F(void*,tmpl,0x98),0x24); }
