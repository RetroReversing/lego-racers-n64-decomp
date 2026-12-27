#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { copyFixedString(displayNameBuffer, q, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }
typedef struct { char c[40]; } EN; EN *findNameTableEntry(void*,void*); void initItemB(void*), copyNameToTable(s32,void*,u16), copyBufferName(void*,void*), releaseStringBuffer(void*,s32);
#define copyTo copyNameToTable

extern char D_800CD434[], D_800CD4A4[], D_800CD4BC[], D_800CD4B0[]; typedef struct { s32 a, b, c; char *d; s32 e; } R; void parseEntryTableBlock(void*,R*), initNameTable(void*,R*);
#define GAME_DATA F(char*,s,0x354)

/* Sets the display name, then fills two name-table descriptors from the current track and initializes both tables. */
void initLevelNameTables(char *s, s32 index) {
    R secondTable, firstTable;
    s32 valueA, valueB;
    char *track;
    setname(D_800CD434);
    track = F(char*,F(char*,GAME_DATA,0),4);
    valueA = I(track,0x6c);
    valueB = I(track,0x78);
    firstTable.c = index;
    firstTable.d = D_800CD4A4;
    firstTable.a = valueA;
    firstTable.b = valueB;
    firstTable.e = I(F(char*,GAME_DATA,0),0x1c);
    parseEntryTableBlock(GAME_DATA + 0x3d3c, &firstTable);
    secondTable.a = valueA;
    secondTable.b = valueB;
    secondTable.c = index;
    secondTable.d = D_800CD4BC;
    secondTable.e = I(F(char*,GAME_DATA,0),0x1c);
    initNameTable(GAME_DATA + 0x3d78, &secondTable);
    setname(D_800CD4B0);
}
