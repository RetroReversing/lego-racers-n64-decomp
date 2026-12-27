#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void resetAndPlaceAllPieces(void*),updateGroundContact(void*,s32),updateObjectDrawList(void*,s32,s32),loadObjectPiecePlacements(void*,void*),copySelectionBlock(s32,void*),copyTrackRecordPair(s32,void*),markLinkedDirtyFlagged(s32),refreshEntryItems(void*); s32 sumSlotWeights(void*,s32),nextSlotEntry(void*),strncmp(void*,void*,s32);
#define M ((char*)s+0x36c8)
#define P (F(char*,s,0x354)+0x2cf8)
static __inline__ void rs(char *o) { resetAndPlaceAllPieces(o + 0xa4); I(o,0xd4) = 0; }
/* Scans the slot list for an entry whose 8-byte name matches the saved one, then loads that slot's data and restarts the active object from it. */
void loadMatchingSlot(void *s) { char name[8]; s32 entry; char *slotData; s32 remaining = sumSlotWeights(M, 4) + 5; while (1) { if (remaining == 0) return; entry = nextSlotEntry(M); remaining--; copyTrackRecordPair(entry, name); if (strncmp((char*)s+0x36fc, name, 8) == 0) break; } slotData = (char*)s+0x32d4; copySelectionBlock(entry, slotData); rs(P); loadObjectPiecePlacements(P, slotData); updateGroundContact(P, 0); updateObjectDrawList(P, 1, 0x7f); markLinkedDirtyFlagged(I(s,0x36f8)); refreshEntryItems(s); }
