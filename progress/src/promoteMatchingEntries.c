typedef struct { char c[8]; } N8; typedef struct { u8 p[0x14]; N8 n; } Ob; typedef struct { s32 x0, n; Ob **a; } L;
typedef struct { u8 p[0x6C]; L *x6C; s32 q[2]; L *x78; u8 r[0xF4-0x7C]; } R; typedef struct { u8 p[0x50]; s32 n; u8 q[0x48]; R *a; } W; typedef struct { u8 p[0x20]; W *w; } O;
void setS32ByIndex(L *, s32, Ob *); void retagIndexEntry(O *, R *, s32, s32); s32 strncmp(const char *, const char *, u32); extern char D_800CA8E8[];

/* For each record, finds the entries whose 8-byte name equals D_800CA8E8, moves each one
 * to slot 0 of its list, and retags it. */
void promoteMatchingEntries(O *o) {
 s32 recIdx, entIdx, recCount, entCount;
 recIdx = 0; recCount = o->w->n; while (1) { if (recIdx >= recCount) break;
  { R *rec = &o->w->a[recIdx]; L *list; if (rec->x6C) { list = rec->x6C; entCount = 0; } else { list = rec->x78; entCount = 0; } entCount = list->n; entIdx = 1; while (1) { if (entIdx >= entCount) break; { Ob *ent = list->a[entIdx]; N8 entName; entName = ent->n; if (ent && strncmp(entName.c, D_800CA8E8, 8) == 0) {
     Ob *tmp; tmp = list->a[0]; setS32ByIndex(list, 0, ent); setS32ByIndex(list, entIdx, tmp); retagIndexEntry(o, rec, entIdx, 0xFFFF); retagIndexEntry(o, rec, 0, entIdx); retagIndexEntry(o, rec, 0xFFFF, 0); } } entIdx++; } }
  recIdx++; }
}
