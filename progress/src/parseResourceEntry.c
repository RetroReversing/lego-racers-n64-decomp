typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { char p[0x28]; VE *vt; char q[0x18]; char tokenName[1]; } Reader;
extern void expectToken(Reader *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(Reader *), readArrayCount(Reader *); extern f32 readFloat(Reader *);
#define NEXT(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define ERR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define FL(p) readFloat(p)
#define IN(p) readInt(p)
#define NAME(p, d) NEXT(p); copyFixedString(d, (p)->tokenName, 8)
typedef struct { s32 value, loaded, handle; } ResourceSlot; extern s32 findEntryName(void *, char *), findNamedEntryInList(void *, char *), findNamedOwnerInList(void *, char *); extern void fatalError(void *, s32, s32, s32), appendString(char *, char *); extern char D_800CAC74[], D_800CAC98[], D_800CACB0[], D_800CAC94[];
#define REQUIRE_HANDLE(D) if (slot->handle == 0) { copyFixedString(buf, name, 8); buf[8] = 0; appendString(buf, D); fatalError(D_800CAC94, 0, 0, 0); }
#define REQUIRE_LOADED(D) if (slot->loaded == 0) { copyFixedString(buf, name, 8); buf[8] = 0; appendString(buf, D); fatalError(D_800CAC94, 0, 0, 0); }
/* Reads a named resource token and passes its 8-char name to the loader picked by the token code. The result goes into the slot; a failed load is fatal. */
void parseResourceEntry(ResourceSlot *slot, Reader *rd, void *loaderCtx, s32 token) { char name[8]; char buf[0x40]; NAME(rd, name); switch ((u32)token) { case 0x5D: slot->handle = findEntryName(loaderCtx, name); slot->loaded = slot->handle; slot->value = slot->loaded; REQUIRE_HANDLE(D_800CAC74) break; case 0x5E: slot->loaded = findNamedEntryInList(loaderCtx, name); slot->value = slot->loaded; REQUIRE_LOADED(D_800CAC98) break; case 0x5F: slot->loaded = findNamedOwnerInList(loaderCtx, name); slot->value = slot->loaded; REQUIRE_LOADED(D_800CACB0) break; default: ERR(rd, 0); break; } }
