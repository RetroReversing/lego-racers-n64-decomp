typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { s32 n; } NT;
void *findNameTableEntry(NT *, char *);
static __inline__ void *find(char *name, NT *t) { if (!t->n) return 0; return findNameTableEntry(t, name); }
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; u8 q[0xC]; u32 fl; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; s32 a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; s32 a[3]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
typedef struct { u8 b[0x18]; } M; typedef struct { u8 p[0x20]; void *vt; } Mt;
typedef struct { u8 pad[0x12C]; void *vt; u8 p2[0x204 - 0x130]; M m[2]; u8 q[0x310-0x234]; u8 x310[0x68]; Mt mt; } S;
extern u8 sGolObjectVtable[], D_8003F3B8[];
void *initGolMaterial(void *); void *initGolObjectBase(void *); void *clearGolSlot(void *); void *initGolSubsystem(void *); void initRenderState(S *);
static __inline__ Mt *initMaterialWithVtable(Mt *m) { initGolMaterial(m); m->vt = D_8003F3B8; return m; }
/* Sets up a GOL render object: base fields, object vtable, two slots, subsystem, material and render state. */
S *initGolRenderObject(S *obj) {
    M *slot; s32 remaining;
    initGolObjectBase(obj);
    obj->vt = sGolObjectVtable;
    slot = obj->m; remaining = 1;
    do { clearGolSlot(slot); remaining--; slot++; } while (remaining != -1);
    initGolSubsystem(obj->x310);
    initMaterialWithVtable(&obj->mt);
    initRenderState(obj);
    return obj;
}
