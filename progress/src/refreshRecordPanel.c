#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define recordTable F(char*,s,0x354)
static __inline__ u16 testFlagBit(s32 bit, s32 mask) { return (1 << bit) & mask; }
typedef struct { s32 v[3]; } K3;
void initItemB(void*), releaseStringBuffer(void*,s32), setNameSpan(void*,void*,s32), copyWideStringRecord(void*,void*), widenStringToS16(void*,void*), wrapTextBlock(void*,void*,s32), setWidgetTextById(void*,u16,s32), formatRecordTime(void*,void*,s32);
s32 getObjHalf26(void*), getRecordEntry(void*,s32,s32,void*);
void *memset(void*,int,unsigned);
/* Refreshes the best-time panel for the current race: clears its text, shows the record for this slot, and updates the highlight bit. Does nothing unless the race state is 0x1D. */
void refreshRecordPanel(char *s) {
    char nameBuf[0x1e];
    K3 timeText;
    K3 strObj;
    s32 id;
    s32 r, m;
    initItemB(&strObj);
    id = -1;
    if (F(u16,s,0x362) != 0x1d) { releaseStringBuffer(&strObj, 2); return; }
    memset(s + 0x2e14, 0, 0x1e);
    memset(s + 0x2e32, 0, 0x14);
    memset(nameBuf, 0, 0x1e);
    setNameSpan(&strObj, nameBuf, 14);
    { s32 z = !I(s,0x2e10); m = getObjHalf26(recordTable + 0x2624); r = getRecordEntry(recordTable + 0x2624, I(s,0x2e0c), z, &strObj); }
    if (r && (u32)r < 0xffffffff) { id = r; copyWideStringRecord(s + 0x2e48, &strObj); }
    if (I(s,0x2e10)) setWidgetTextById(s + 0x2d18, 0x46, 0); else setWidgetTextById(s + 0x2d18, 0x47, 0);
    if (id != -1) { formatRecordTime(s, &timeText, id); widenStringToS16(&timeText, s + 0x2e32); wrapTextBlock(s + 0x2ca0, s + 0x2e48, 0); }
    else if (I(s,0x2e10)) setWidgetTextById(s + 0x2ca0, 0xbe, 0); else setWidgetTextById(s + 0x2ca0, 0xbf, 0);
    wrapTextBlock(s + 0x2c28, s + 0x2e54, 0);
    I(s,0x2e08) = 2500;
    if (testFlagBit(I(s,0x2e0c), m)) { char *panel = s + 0x2d90; I(panel,0x18) |= 0x40000000; }
    else { char *panel = s + 0x2d90; I(panel,0x18) &= 0xbfffffff; }
    releaseStringBuffer(&strObj, 2);
}
