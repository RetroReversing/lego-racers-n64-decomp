typedef struct { s16 d, i; s32 (*f)(); } VTableEntry;
typedef struct { char p[0x28]; VTableEntry *vt; char q[0x18]; char stringValue[1]; } Parser;
typedef struct { s32 n; } NameTable;
typedef struct { char p[0xbc]; NameTable t; } NameTableOwner;
typedef struct { char p[0x24]; VTableEntry *vt; char q[0x80]; s32 pathLength; char r[8]; f32 speed; } NamedObject;
typedef struct { s32 x0; s32 a[2]; s32 xc; NameTableOwner *x10; } SceneData;
typedef struct { s32 a, x4, x8, xc; char x10[0xe4]; char xf4[0xf4]; NamedObject *x1e8; s32 x1ec, b; f32 x1f4, x1f8, x1fc; s32 x200; } PathEntry;
extern NamedObject *findNameTableEntry(NameTable *, char *);
extern void expectToken(Parser *, s32), copyFixedString(char *, char *, s32), resetPathEntry(PathEntry *), resetPathCache(NamedObject *);
extern void initPathEntry(void *, s32, s32, f32), setBoundRadius(void *, f32), func_80117938(void *, void *, f32, f32, f32, f32);
extern s32 readInt(Parser *), strncmp(char *, char *, s32);
extern f32 readFloat(Parser *);
extern char gPathSpecialPrefix[];
static __inline__ NamedObject *findNamedObject(char *name, NameTable *table) { if (table->n == 0) return 0; return findNameTableEntry(table, name); }
/* Loads one scene object entry from the parser: looks up its named object, stores its speed and bounds, and registers the entry's collision volume. */
void loadSceneObjectEntry(PathEntry *entry, SceneData *scene, Parser *p) {
    char name[8];
    f32 speed, halfX, halfY;
    NamedObject *obj;
    if (entry->xc) resetPathEntry(entry);
    entry->x4 = scene->xc;
    entry->x1ec = scene->x0;
    expectToken(p, 5);
    p->vt[20].f((char *)p + p->vt[20].d);
    copyFixedString(name, p->stringValue, 8);
    entry->x1e8 = findNamedObject(name, &scene->x10->t);
    if (strncmp(name, gPathSpecialPrefix, 2) == 0) entry->x200 = 1;
    entry->x8 = readInt(p);
    speed = readFloat(p);
    entry->x1f4 = readFloat(p);
    entry->x1f8 = readFloat(p);
    entry->x1fc = readFloat(p);
    expectToken(p, 6);
    obj = entry->x1e8;
    resetPathCache(obj);
    obj->speed = speed;
    { NamedObject *q = entry->x1e8; s32 k = q->vt[23].f((char *)q + q->vt[23].d, 0); initPathEntry(entry->xf4, k, entry->x1e8->pathLength, 1e37f); }
    halfX = entry->x1f4 * 0.5f; halfY = entry->x1f8 * 0.5f; if (halfX < halfY) halfX = halfY; halfY = entry->x1fc * 0.5f; if (halfX < halfY) halfX = halfY;
    setBoundRadius(entry->xf4, halfX);
    func_80117938(entry->x10, entry->xf4, 20000.0f, entry->x1f4, entry->x1f8, entry->x1fc);
    entry->xc = 1;
}
