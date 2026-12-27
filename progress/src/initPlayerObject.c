#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[60]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d

void *resetTableEntry(void *); void *resetPrintState(void*); void resetEntryCount(void *); void *func_800F3760_code_800D4070(void*); void *initPlayerSlot(void*); void *initEntrySlots(void*);
extern VT D_800CC0A0;
typedef struct { char x[0x4e4]; } E;
typedef struct { char a[0x4a8]; char b[0x4a8]; VT *vt; char c[0x1f0]; E e[4]; char d[0x4ac]; char f[0x438]; char g[4]; } S;
/* Initialises a player object: its base and sub-objects, installs the vtable, and resets the four slots. */ S *initPlayerObject(S *obj) { E *p; s32 i; func_800F3760_code_800D4070(obj); func_800F3760_code_800D4070(obj->b); initEntrySlots(&obj->vt); obj->vt = &D_800CC0A0; p = obj->e; i = 3; do { initPlayerSlot(p); i--; p++; } while (i != -1);
func_800F3760_code_800D4070(obj->d); resetPrintState(obj->f); resetTableEntry(obj->g); resetEntryCount(obj); return obj; }
