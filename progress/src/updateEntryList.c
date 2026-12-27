typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))


typedef struct { char s[8]; } N8; typedef struct { u8 c[4]; } C4; typedef struct { char p[0x22]; u16 x22; char q[8]; VT *v; C4 x30; u16 x34, x36; N8 x38; } E; typedef struct { s32 x0; char p[0x128]; VT *v; } G; typedef struct { VT *v; } O; typedef struct { char p[8]; VT *v; G *g; s32 x10; O *a; u32 n; } T; typedef struct { s32 a[5]; s16 x, y; } M; typedef struct { s32 w0, w4; M m; s32 x50; u16 x54; C4 x56; } R; typedef struct { char p[0x5ac]; VT *v; } GG; extern GG D_80082860, D_80083738;
#define Z(m) m.a[0] = 0; m.a[1] = 0; m.a[2] = 0; m.a[3] = 0; m.a[4] = 0; m.x = 0; m.y = 0;
/* Refreshes each entry in a list: when a second list is attached, recomputes its flags and pose from it and pushes them to the list; otherwise hands each named entry's label to its owner. */
void updateEntryList(T *list) { u32 i; E *entry; N8 name; char nameBuf[12]; R rec; M pose; u32 flags; Z(rec.m) Z(pose) if (list->a != 0) { for (i = 0; ({ s32 z = i < list->n; z; }); i++) { entry = (E *)VC(list, v, 11), i); if (entry->x22 & 1) continue; VC(list->a, v, 1), i, &rec); flags = rec.x54; { G *g = list->g; if (VC(g, v, 68))) flags |= 0x40; } if (flags & 0x20) { if (list->g->x0 & 0x200) flags |= 0x80; } entry->x36 = flags; { s32 w = rec.x50; entry->x34 = w; } entry->x30 = rec.x56; entry->x30.c[3] = 0; entry->x36 |= 0x800; { G *g = list->g; VC(g, v, 4), &rec.m, &pose, entry->x36 & 0x20); } VC(list, v, 7), i, &pose, rec.w0, rec.w4); VC(list->a, v, 2), i, 0, entry); } } else { for (i = 0; ({ s32 z = i < list->n; z; }); i++) { GG *owner; entry = (E *)VC(list, v, 11), i); if (entry->x22 & 1) continue; name = entry->x38; if (name.s[0] == 0) continue; __builtin_memcpy(nameBuf, name.s, 8); nameBuf[8] = 0; if (entry->x36 & 8) owner = &D_80082860; else owner = &D_80083738; VC(owner, v, 3), nameBuf); VC(entry, v, 16), list->g, owner); VC(owner, v, 4)); } } }
