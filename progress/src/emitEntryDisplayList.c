typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
typedef struct { u32 a, b; } Gx; typedef struct { u8 p[0x14]; u16 x14, x16; u8 q[0x14]; VE *vt; u8 r[0x1C]; } E; typedef struct { u8 p[0x40]; E *e; s32 x44; s32 x48; Gx *g; } S; void loadTileImage(s32, Gx **, E *); typedef struct { s32 a, b; } R;
/* Appends the display-list commands for one entry. An entry with a texture (x14)
 * gets a texture-load sequence (its image pointer comes from the vtable), then the
 * entry is handed to loadTileImage to emit the geometry. */
void emitEntryDisplayList(S *list, s32 index) {
    if (list->x48) { E *entry = &list->e[index];
        { Gx *cmd = list->g++; cmd->a = 0xE7000000; cmd->b = 0; }
        if (entry->x14) { R *r;
            { Gx *cmd = list->g++; cmd->a = 0xE3001001; cmd->b = 0x8000; }
            r = entry->vt[8].f((u8 *)entry + entry->vt[8].d);
            { R *q = r; if (entry->x16 == 4) {
                { Gx *cmd = list->g++; cmd->a = 0xFD100000; cmd->b = r->b; } { Gx *cmd = list->g++; cmd->a = 0xE8000000; cmd->b = 0; } { Gx *cmd = list->g++; cmd->a = 0xF5000100; cmd->b = 0x7000000; } { Gx *cmd = list->g++; cmd->a = 0xE6000000; cmd->b = 0; } { Gx *cmd = list->g++; cmd->a = 0xF0000000; cmd->b = 0x703C000; } { Gx *cmd = list->g++; cmd->a = 0xE7000000; cmd->b = 0; }
            } else {
                { Gx *cmd = list->g++; cmd->a = 0xFD100000; cmd->b = q->b; } { Gx *cmd = list->g++; cmd->a = 0xE8000000; cmd->b = 0; } { Gx *cmd = list->g++; cmd->a = 0xF5000100; cmd->b = 0x7000000; } { Gx *cmd = list->g++; cmd->a = 0xE6000000; cmd->b = 0; } { Gx *cmd = list->g++; cmd->a = 0xF0000000; cmd->b = 0x73FC000; } { Gx *cmd = list->g++; cmd->a = 0xE7000000; cmd->b = 0; }
            }
        } } else { Gx *cmd = list->g++; cmd->a = 0xE3001001; cmd->b = 0; }
        loadTileImage(list->x44, &list->g, entry);
    }
}
