#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { u8 r, g, b, a; } C4;
extern s32 D_800CC71C[], D_800CC724[], D_800CC72C[], D_800CC734[], D_800CC73C[], D_800CC744[], D_800CC74C[], D_800CC754[], D_800CC75C[];
extern char D_800CC710[], D_800CC764[], D_800CC76C[];
void resetAllArchives(s32), appendString(void*,void*), armObject(void*), bindDirectoryEntries(void*);
s32 runPanelTransition(void*,void*,void*), loadStringTable(void*,void*); char *findNodeByName(s32,void*);
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int);
static __inline__ void sp(char *p) { if (p) { copyFixedString(displayNameBuffer, p, 0x100); displayNameBuffer[0xff] = 0; } else displayNameBuffer[0] = 0; }
/* Prepares a menu entry from a and b: records its owner, highlights its named object, and builds the status label from the entry's code. */
s32 prepareMenuEntry(char *s, char *a, char *b) { char label[0x10]; char entryName[8]; C4 highlight; char *entryObj, *panel; if (I(s,4)) VCO(s,0,30)); { char *owner = F(char*,b,4); F(char*,s,0x64c) = owner; I(s,0x650) = I(owner,8); } resetAllArchives(I(F(char*,a,0),4)); if (!runPanelTransition(s, a, b)) return 0; copyFixedString(entryName, D_800CC710, 8); entryObj = findNodeByName(I(s,0x64c), entryName); if (entryObj) { highlight.r = 255; highlight.g = 255; highlight.b = 255; highlight.a = 255; *(C4*)(entryObj + 0x38) = highlight; } panel = s + 0x3ec; if (I(panel,0x118) && I(F(char*,a,0),0x2c)) { char *panelSlot; label[0] = 0; switch (I(F(char*,a,0),0x2c)) { case 1: __builtin_memcpy((s32*)label, D_800CC71C, 8); break; case 2: __builtin_memcpy((s32*)label, D_800CC724, 7); break; case 3: __builtin_memcpy((s32*)label, D_800CC72C, 7); break; case 4: __builtin_memcpy((s32*)label, D_800CC734, 8); break; case 5: __builtin_memcpy((s32*)label, D_800CC73C, 7); break; case 6: __builtin_memcpy((s32*)label, D_800CC744, 8); break; case 7: __builtin_memcpy((s32*)label, D_800CC74C, 8); break; case 8: __builtin_memcpy((s32*)label, D_800CC754, 6); break; case 9: __builtin_memcpy((s32*)label, D_800CC75C, 8); break; } appendString(label, D_800CC764); panelSlot = s + 0x638; armObject(panelSlot); if (loadStringTable(panelSlot, label)) { F(char*,panel,0x224) = panelSlot; bindDirectoryEntries(panel); } } sp(D_800CC76C); F(u8,F(char*,s,0xc4),0x41) = 0; I(s,0x654) = 1; return 1; }
