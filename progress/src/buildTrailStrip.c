typedef struct { f32 x, y, z; } V; typedef struct { f32 u, v; } UV; typedef struct { u8 r, g, b, a; } C4; typedef struct { u8 f, a, b, c; } TRI;
typedef struct { s16 d, i; s32 (*f)(void *, ...); } VE; typedef struct { VE n[20]; } VT;
typedef struct { char p[8]; VT *vt; } VX; typedef struct { char p[8]; TRI *x8; } TX;
typedef struct { char p[0x20]; u32 *x20; char p2[0x18]; VT *vt; } MD;
typedef struct { s32 dt; V p[5]; V c; } REC;
typedef struct { s32 x0; MD *x4; char x8[0x94]; s32 x9c, xa0; u32 xa4, xa8, xac; s32 xb0; u32 xb4, xb8; char p2[0x10]; f32 xcc, xd0; C4 xd4; REC r[1]; } T;
void setObjectPosition(void *, V *);
#define VC(o, k) (o)->vt->n[k].f((char *)(o) + (o)->vt->n[k].d
static __inline__ void tset(TX *x, u32 i, TRI *t) { x->x8[i].a = t->a; x->x8[i].b = t->b; x->x8[i].c = t->c; }
static __inline__ void cset(MD *m, u32 i, u32 w) { m->x20[i] = w; }
static __inline__ void sub(V *d, V *a, V *b) { d->x = a->x - b->x; d->y = a->y - b->y; d->z = a->z - b->z; }
static __inline__ void add(V *d, V *a, V *b) { d->x = a->x + b->x; d->y = a->y + b->y; d->z = a->z + b->z; }
static __inline__ void mul(V *d, V *a, f32 k) { d->x = a->x * k; d->y = a->y * k; d->z = a->z * k; }
#define TADD if (nt < 0x35) tset(tx, nt++, &tr);
#define LOOP while (1) { if (!(
#define DO )) break;
/* Builds the vertex, triangle and display-list commands for a trail strip, fading alpha and colour along its path samples. */ void buildTrailStrip(T *t) { C4 col; TRI tr; V *c; V d, p, o; UV uv; V s; VX *vx; TX *tx; u8 dim; s32 sum; u32 n; u32 b, w; u32 v, nt, nc, i, j, q, per, split; f32 du, dv, f;
v = 0; nt = 0; nc = 0; sum = 0; dim = (u8)(s32)(((t->xd4.a / 255.0f - t->xd0) / (f32)(t->xb0 + 1)) * 255.0f); col.r = t->xd4.r; col.g = t->xd4.g; col.b = t->xd4.b; col.a = t->xd4.a;
n = (t->xa4 > t->xa8 ? t->xa4 - t->xa8 : t->xb4 + t->xa4 - t->xa8) + 1;
o.x = t->r[t->xa4].p[0].x; o.y = t->r[t->xa4].p[1].y; o.z = t->r[t->xa4].p[2].z; setObjectPosition(t->x8, &o); i = 0;
uv.v = 0; du = 1.0f / (f32)(s32)(t->xb8 + 1); dv = 1.0f / (f32)(t->xb0 + 1); VC(t->x4, 11), &vx);
LOOP i < n DO u32 k = (t->xa4 - i + t->xb4) % t->xb4; if (i) { col.a -= dim; f = ((f32)sum / (f32)t->x9c) * (1.0f - t->xcc); } else { f = 0; } j = 0;
 c = (V *)(k * 76 + (s32)t); c = (V *)((char *)c + 0x118); uv.u = 0; j = 0; LOOP j < t->xb8 DO
  if (v < 0x6A) { p = t->r[k].p[j]; if (t->xcc != 1.0f && f != 0.0f) {  d.x = c->x - p.x; d.y = c->y - p.y; d.z = c->z - p.z; s.x = d.x * f; s.y = d.y * f; s.z = d.z * f; p.x += s.x; p.y += s.y; p.z += s.z; }
   sub(&p, &p, &o); mul(&p, &p, 128.0f); VC(vx, 10), v, &p); VC(vx, 13), v, &col); VC(vx, 11), v, &uv); v++; }
  uv.u += du; j++; }
 sum += t->r[k].dt; uv.v += dv; i++; }
VC(t->x4, 12), 1, 0); q = 32 / t->xb8; per = 1; if (n < q) q = n; else per = n / (q - 1) + 1;
VC(t->x4, 13), &tx); i = 0;
LOOP i < q - 1 DO j = 0; b = i * t->xb8; LOOP j < t->xb8 DO tr.a = t->xb8 + (b + j); tr.b = b + j; tr.c = t->xb8 + (b + (j + 1) % t->xb8); TADD tr.a = tr.c; tr.c = b + (j + 1) % t->xb8; TADD j++; } i++; }
split = nt; if (t->xb8 >= 3) { b = i * t->xb8; tr.a = b; j = 1; LOOP j < t->xb8 - 1 DO tr.b = b + j; tr.c = b + j + 1; TADD j++; } }
VC(t->x4, 14), 1); v = 0; i = 0; w = 0x40000000; cset(t->x4, nc++, w);
#define CADD if (nc < 6) cset(t->x4, nc++, w);
LOOP i < per DO w = ((q * t->xb8 - 1) & 0x3F) << 16; w |= v & 0xFFFF; CADD w = 0x10000000; if (i < per - 1) w |= (split & 0xFFF) << 16; else w |= (nt & 0xFFF) << 16; CADD v += q * t->xb8; i++; }
w = 0x60000000; CADD if (nc == 6 && t->x4->x20[5] != 0x60000000) t->x4->x20[5] = 0x60000000; }
