#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
typedef struct { s32 v[14]; } A14; typedef struct { s32 v[33]; } A33; typedef struct { s32 v[15]; } A15; typedef struct { s32 v[32]; } A32; typedef struct { s32 v[39]; } A39; typedef struct { s32 v[40]; } A40; typedef struct { s32 a,b,c,d; } R4; typedef struct { char c[8]; } N8; typedef struct { f32 x,y,z; } V;
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { copyFixedString(displayNameBuffer, q, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }
extern u32 randomTableIndex; extern u16 randomTable[]; static __inline__ u32 rnd(void) { randomTableIndex = (randomTableIndex + 1) & 0x3ff; return randomTable[randomTableIndex]; } typedef struct { char c[40]; } EN; EN *findNameTableEntry(void*,void*); void initItemB(void*), copyNameToTable(s32,void*,u16), copyBufferName(void*,void*), releaseStringBuffer(void*,s32);
void copySelectionBlock(void*,void*),loadObjectPiecePlacements(void*,void*),redrawActiveEntries(void*),updateGroundContact(void*,s32),updateObjectDrawList(void*,s32,s32),copyTrackRecordPair(void*,void*),selectListItem(void*,void*),loadSelectedTrackRecords(void*),selectListEntry(void*,s32); void *findEntryByName(void*,void*), *findEntryById(void*,u16);
#define G F(char*,state,0x354)
/* Refreshes the selected entry: runs the state updates, and when the active flag is set, looks up the entry named in the buffer and records it, otherwise clears it. */
void updateSelectedEntry(char *state) { char *ctrl = G; ctrl += 0x2a5c; F(char*,state,0x36f8) = ctrl; copySelectionBlock(ctrl, state + 0x32d4); loadObjectPiecePlacements(G + 0x2cf8, state + 0x32d4); redrawActiveEntries(state); ctrl = G + 0x2cf8; if (I(ctrl,0xd4)) { char nameBuf[9]; void *entry; s32 slot; updateGroundContact(ctrl, 0); updateObjectDrawList(G + 0x2cf8, 1, 0x7f); copyTrackRecordPair(G + 0x2a5c, state + 0x36fc); copyFixedString(nameBuf, state + 0x36fc, 8); nameBuf[8] = 0; entry = findEntryByName(G + 0x2cc0, nameBuf); entry = findEntryById(G + 0x2cac, F(u16,entry,0x10)); F(void*,G,0x2cbc) = entry; slot = I(F(void*,G,0x2cbc),0xc); if (((struct { char p[0x3708]; s32 v[9]; } *)state)->v[slot]) selectListItem(state + 0x2384, state + (slot * 0x5c + 0x2e84)); loadSelectedTrackRecords(state); } else { selectListEntry(state + 0x2384, 0); VCO(state,0,18), state + 0x2418); } }
