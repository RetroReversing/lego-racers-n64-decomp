typedef struct { f32 x, y, z; } V; typedef struct { V a, b, c, n; f32 d; } Tr; typedef struct { u16 v0, v1, v2, m; } T; typedef struct { V n; u16 first, cnt; u16 ch[2]; } N; typedef struct { V *pp; f32 sd; u16 idx, stage; } E; typedef struct { s32 x0; V *pos; } VA; typedef struct { s32 a, b; s32 *e; } MT;
typedef struct { s32 x0; N *nodes; VA *va; s32 xC; T *tris; s32 mt[3]; MT *act; s32 depth; E *stack; V s, e; f32 sd, ed; N *hn; Tr *ht; V *hp; s32 *hr; f32 *ha; } O;
s32 isPointInTriangle(V *, Tr *); f32 func_800E3194_code_800CF400_857C0(N *, V *); void func_800E3178_code_800CF400_857C0(N *, V *); void vec3Normalize(V *, V *);
extern V D_801324F0, D_80132500, D_80132510, D_80132520;
static __inline__ void sub(V *l, V *r, V *d) { d->x = l->x - r->x; d->y = l->y - r->y; d->z = l->z - r->z; }
static __inline__ void add(V *l, V *r, V *d) { d->x = l->x + r->x; d->y = l->y + r->y; d->z = l->z + r->z; }
static __inline__ void scale(V *l, f32 k, V *d) { d->x = l->x * k; d->y = l->y * k; d->z = l->z * k; }
static __inline__ void cross(V *l, V *r, V *d) { d->x = l->y * r->z - l->z * r->y; d->y = l->z * r->x - l->x * r->z; d->z = l->x * r->y - l->y * r->x; }
static __inline__ f32 dot(V *a, V *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ V *vp(VA *a) { return a->pos; }
static __inline__ s32 ge(MT *m, u32 i) { return m->e[i]; }
#define SETN o->ht->n.x = D_80132520.x; o->ht->n.y = D_80132520.y; o->ht->n.z = D_80132520.z;
#define FIN(t) vec3Normalize(&D_80132520, &D_80132520); SETN o->ht->d = -dot(&D_80132520, &o->ht->a); if (o->hr) *o->hr = ge(o->act, (t)->m); if (o->ha) *o->ha = amt; return 1;
static __inline__ s32 hit(O *o) { V sc, *h; f32 amt; V *pos; T *t, *end, *cand;
 sub(&o->e, &o->s, &D_801324F0); h = o->hp; amt = o->sd / (o->sd + o->ed); scale(&D_801324F0, amt, &sc); add(&o->s, &sc, h);
 pos = vp(o->va); t = &o->tris[o->hn->first]; end = t + o->hn->cnt; cand = 0; func_800E3178_code_800CF400_857C0(o->hn, &D_80132520); SETN
 while (1) { if (!(t < end)) break; o->ht->a = pos[t->v0]; o->ht->b = pos[t->v1]; o->ht->c = pos[t->v2];
  if (isPointInTriangle(o->hp, o->ht)) { sub(&o->ht->a, &o->ht->b, &D_80132500); sub(&o->ht->c, &o->ht->b, &D_80132510); cross(&D_80132510, &D_80132500, &D_80132520);
   if (dot(&D_80132520, &D_801324F0) > 0.0f) cand = t; else { FIN(t) } } t++; }
 if (cand) { o->ht->a = pos[cand->v0]; o->ht->b = pos[cand->v1]; o->ht->c = pos[cand->v2]; FIN(cand) }
 return 0; }
#define DESC if (ci < 0xFFFE) { st++; n = &o->nodes[ci]; st->idx = ci; st->stage = 0; }
/* Walks the BVH node tree along segment s to e and returns 1 with the hit point, normal and triangle info for the first triangle hit, or 0 if none. */ s32 findSegmentTriangleHit(O *o, V *s, V *e, Tr *tr, V *hp, s32 *hr, f32 *ha) {
 V d; u32 ci; E *st; V *vs; N *n; 
 o->s = *s; o->e = *e; o->ht = tr; o->hp = hp; o->hr = hr; o->ha = ha; st = o->stack; st->stage = 0; st->idx = 0; vs = vp(o->va); n = o->nodes;
 for (;;) { u32 g = st->stage; if (g == 0) { T *f = &o->tris[n->first]; V *p = &vs[f->v0]; st->pp = p; sub(s, p, &d); { f32 q = func_800E3194_code_800CF400_857C0(n, &d); st->sd = q; if (q <= 0.0f) ci = n->ch[1]; else ci = n->ch[0]; } st->stage++; DESC }
  else if (g == 1) { f32 q; st->stage = 2; sub(e, st->pp, &d); q = func_800E3194_code_800CF400_857C0(n, &d);
   if (q <= 0.0f) { if (!(st->sd > 0.0f)) continue; o->sd = st->sd; o->ed = -q; ci = n->ch[1]; } else { if (!(st->sd <= 0.0f)) continue; o->sd = -st->sd; o->ed = q; ci = n->ch[0]; }
   o->hn = n; if (hit(o)) return 1; DESC }
  else { st--; if (st < o->stack) return 0; n = &o->nodes[st->idx]; } }
}
