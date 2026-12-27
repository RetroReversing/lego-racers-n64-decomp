typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))


typedef struct { char z[0xf4]; } E; typedef struct { VT *v; } C0; typedef struct { char p[8]; VT *v; char q[0x28]; } Q; typedef struct { char p[0x3c]; VT *v; } Z; typedef struct { char p[0xc]; C0 *factory; s32 x10, x14; Z **x18; Q **x1c, **x20, **x24; Q *x28; E *x2c; s32 x30; u32 count; s32 x38; } T; typedef struct { char a0[2][8], a10[2][8], a20[2][8], a30[2][8], a40[2][8]; char r[0xa8]; E *xf8, *xfc; } S; void copyFixedString(char *, const char *, s32); void setViewParams(E *, Z *, Q *, Q *, f32);
/* Appends one slot to the table: two E records (the second only if flagged in s), each with its objects created from the name list. */
void addSlotPair(T *t, S *s, E **pa, E **pb) { u32 half; char name[12]; *pa = &t->x2c[t->count]; if (*((u8 *)s + 0x28) == 0) *pb = 0; else *pb = &t->x2c[t->count + 1]; s->xf8 = *pa; s->xfc = *pb; for (half = 0; half < 2; half++) { if (half == 1 && *pb == 0) break;
t->x1c[t->count] = (Q *)VC(t->factory, v, 4)); copyFixedString(name, s->a10[half], 8); name[8] = 0; { Q *obj = t->x1c[t->count]; VC(obj, v, 8), t->x10, name, t->x38); }
t->x20[t->count] = (Q *)VC(t->factory, v, 5)); copyFixedString(name, s->a0[half], 8); name[8] = 0; { Q *obj = t->x20[t->count]; VC(obj, v, 8), t->x10, name, t->x38); }
t->x24[t->count] = (Q *)VC(t->factory, v, 7)); copyFixedString(name, s->a40[half], 8); name[8] = 0; { Q *obj = t->x24[t->count]; VC(obj, v, 5), name, t->x38); }
copyFixedString(name, s->a30[half], 8); name[8] = 0; { Q *obj = (Q *)(t->count * sizeof(Q) + (u32)t->x28); VC(obj, v, 6), name, t->x38); }
t->x18[t->count] = (Z *)VC(t->factory, v, 6)); copyFixedString(name, s->a20[half], 8); name[8] = 0; { Z *obj = t->x18[t->count]; VC(obj, v, 8), t->x10, name, t->x38); }
setViewParams(&t->x2c[t->count], t->x18[t->count], t->x24[t->count], &t->x28[t->count], 160000.0f); } t->count++; }
