typedef struct { s16 d, i;
 s32 (*f)();
 } VE;
 typedef struct { f32 x, y, z;
 } V;
 typedef struct { u8 pad, v[3];
 } Tri;
 typedef struct { u8 c[4];
 } Col;

typedef struct { s32 x0;
 VE *vt;
 Tri *x8;
 } TB;
 typedef struct { s32 p[2];
 VE *vt;
 } VB;
 typedef struct { u8 p[0x20];
 u32 *x20;
 u8 q[0x18];
 VE *vt;
 } M;

typedef struct { s32 x0;
 M *x4;
 V c;
 f32 r;
 s32 n;
 s32 half, top, bot, flip, x2C;
 u16 type;
 TB *x34;
 } S;

f32 cosf32(f32), sinf32(f32);
 void vec3Normalize(V *, V *);

static __inline__ void st(TB *t, u32 i, Tri *s) { t->x8[i].v[0] = s->v[0];
 t->x8[i].v[1] = s->v[1];
 t->x8[i].v[2] = s->v[2];
 }
static __inline__ void put(M *m, u32 i, u32 c) { m->x20[i] = c;
 }
/* Builds a cylinder or dome mesh: vertices for the top cap, the side rings and the bottom cap, then the triangle records that join them. */ s32 buildRingArc(void *self, S *d) {
 Tri t;
 V n, pos;
 f32 uv[2];
 Col col;
 VB *vb;
 TB *tb;
 u32 k = 0, ti = 0, ci = 0, rings, nv, nt, i, r, j, w, cmd;
 s32 i0, i1, i2;
 f32 step, phi, ang, half, rad, kk;

 step = 6.2831855f / d->n;
 if (d->half) rings = (s32)(1.5707964f / step) + 1;
 else rings = (((u32)d->n) >> 1) - 1;

 nv = (rings + 2) * ((u32)d->n) + rings;
 nt = rings * ((u32)d->n) * 2;
 if (!d->top) { nv -= ((u32)d->n);
 nt -= ((u32)d->n);
 } if (!d->bot) { nv -= ((u32)d->n);
 nt -= ((u32)d->n);
 }
 (d->x4)->vt[9].f((u8 *)(d->x4) + (d->x4)->vt[9].d, d->x0, d->type, nv, nt, (rings + 2) * 2 + 2, 1);

 if (d->flip) { i0 = 0;
 i1 = 2;
 i2 = 1;
 } else { i0 = 0;
 i1 = 1;
 i2 = 2;
 }
 col.c[0] = 0xFF;
 col.c[1] = 0xFF;
 col.c[2] = 0xFF;
 col.c[3] = 0xFF;
 half = 1.0f / (d->n * 2.0f);
 (d->x4)->vt[11].f((u8 *)(d->x4) + (d->x4)->vt[11].d, &vb);
 kk = 0.15915494f;

 if (d->top) { pos.x = d->c.x;
 pos.y = d->c.y;
 pos.z = d->c.z + d->r;
 n.x = 0.0f;
 n.y = 0.0f;
 n.z = 1.0f;
 ang = 0.0f;

  for (i = 0;
 i < ((u32)d->n);
 i++) { (vb)->vt[10].f((u8 *)(vb) + (vb)->vt[10].d, k, &pos);
 if (d->type == 1) (vb)->vt[13].f((u8 *)(vb) + (vb)->vt[13].d, k, &col);
 else if (d->type == 2) (vb)->vt[12].f((u8 *)(vb) + (vb)->vt[12].d, k, &n);
 uv[0] = ang * kk + half;
 uv[1] = 0.0f;
 (vb)->vt[11].f((u8 *)(vb) + (vb)->vt[11].d, k, uv);
 k++;
 ang += step;
 } }
 phi = step;
 r = 0;

 while (1) { if (r >= rings) break;
 if (d->half && r == rings - 1) phi = 1.5707964f;
 pos.z = d->c.z + cosf32(phi) * d->r;
 rad = sinf32(phi) * d->r;
 ang = 0.0f;
 i = 0;

  while (1) { if (i >= ((u32)d->n) + 1) break;

   if (i < ((u32)d->n)) { pos.x = d->c.x + cosf32(ang) * rad;
 pos.y = d->c.y + sinf32(ang) * rad;
 (vb)->vt[10].f((u8 *)(vb) + (vb)->vt[10].d, k, &pos);
 n.x = pos.x - d->c.x;
 n.y = pos.y - d->c.y;
 n.z = pos.z - d->c.z;
 vec3Normalize(&n, &n);
 ang += step;
 if (d->type == 1) (vb)->vt[13].f((u8 *)(vb) + (vb)->vt[13].d, k, &col);
 else if (d->type == 2) (vb)->vt[12].f((u8 *)(vb) + (vb)->vt[12].d, k, &n);
 uv[0] = (ang - step) * kk;
 uv[1] = phi / 3.1415927f;
 (vb)->vt[11].f((u8 *)(vb) + (vb)->vt[11].d, k, uv);
 k++;
 }
   else { (vb)->vt[6].f((u8 *)(vb) + (vb)->vt[6].d, k - ((u32)d->n), &pos);
 (vb)->vt[9].f((u8 *)(vb) + (vb)->vt[9].d, k - ((u32)d->n), &col);
 (vb)->vt[8].f((u8 *)(vb) + (vb)->vt[8].d, k - ((u32)d->n), &n);
 (vb)->vt[7].f((u8 *)(vb) + (vb)->vt[7].d, k - ((u32)d->n), uv);
 uv[0] = 1.0f;
 (vb)->vt[10].f((u8 *)(vb) + (vb)->vt[10].d, k, &pos);
 if (d->type == 1) (vb)->vt[13].f((u8 *)(vb) + (vb)->vt[13].d, k, &col);
 else (vb)->vt[12].f((u8 *)(vb) + (vb)->vt[12].d, k, &n);
 (vb)->vt[11].f((u8 *)(vb) + (vb)->vt[11].d, k, uv);
 k++;
 } i++;
 } r++;
 phi += step;
 }
 if (d->bot) { pos.x = d->c.x;
 pos.y = d->c.y;
 if (d->half) pos.z = d->c.z;
 else pos.z = d->c.z - d->r;
 n.x = 0.0f;
 n.y = 0.0f;
 n.z = -1.0f;
 ang = 0.0f;

  for (i = 0;
 i < ((u32)d->n);
 i++) { (vb)->vt[10].f((u8 *)(vb) + (vb)->vt[10].d, k, &pos);
 if (d->type == 1) (vb)->vt[13].f((u8 *)(vb) + (vb)->vt[13].d, k, &col);
 else if (d->type == 2) (vb)->vt[12].f((u8 *)(vb) + (vb)->vt[12].d, k, &n);
 uv[0] = ang * kk + half;
 uv[1] = 1.0f;
 (vb)->vt[11].f((u8 *)(vb) + (vb)->vt[11].d, k, uv);
 k++;
 ang += step;
 } }
 (d->x4)->vt[12].f((u8 *)(d->x4) + (d->x4)->vt[12].d, 1, 0);
 cmd = 0x40000000;
 put(d->x4, ci++, cmd);
 if (d->x34) (d->x34)->vt[4].f((u8 *)(d->x34) + (d->x34)->vt[4].d, nt);
 (d->x4)->vt[13].f((u8 *)(d->x4) + (d->x4)->vt[13].d, &tb);
 k = 0;

 if (d->top) { k = ((u32)d->n) * 2 + 1;
 cmd = ((((u32)d->n) * 2) & 0x3F) << 16;
 put(d->x4, ci++, cmd);
 cmd = 0x10000000;
 cmd |= (((u32)d->n) & 0xFFF) << 16;
 put(d->x4, ci++, cmd);
 r = 0;

  while (1) { if (r >= ((u32)d->n)) break;
 t.v[i0] = r;
 t.v[i1] = ((u32)d->n) + r;
 t.v[i2] = t.v[i1] + 1;
 if (d->x34) st(d->x34, ti, &t);
 st(tb, ti++, &t);
 r++;
 } }
 if (d->bot) { if (k + ((u32)d->n) * 2 + 1 >= 0x21) k = 0;
 i = (rings - 1) * (((u32)d->n) + 1);
 if (d->top) i += ((u32)d->n);
 cmd = (k & 0x3F) << 22;
 cmd |= (((((u32)d->n) * 2) & 0x3F) << 16);
 cmd |= i & 0xFFFF;
 put(d->x4, ci++, cmd);
 cmd = 0x10000000;
 cmd |= (((u32)d->n) & 0xFFF) << 16;
 cmd |= ti & 0xFFFF;
 put(d->x4, ci++, cmd);
 r = 1;

  while (1) { if (r > ((u32)d->n)) break;
 t.v[i0] = ((u32)d->n) + (i + r);
 { u8 b = r + (u8)(i - 1);
 t.v[i2] = b;
 t.v[i1] = b + 1;
 } if (d->x34) st(d->x34, ti, &t);
 t.v[i0] += k - i;
 t.v[i1] += k - i;
 t.v[i2] += k - i;
 st(tb, ti++, &t);
 r++;
 } k += ((u32)d->n) * 2 + 1;
 }
 r = 1;

 while (1) { if (r >= rings) break;
 if (k + ((u32)d->n) * 2 + 2 >= 0x21) k = 0;
 i = (r - 1) * (((u32)d->n) + 1);
 if (d->top) i += ((u32)d->n);
 cmd = (k & 0x3F) << 22;
 cmd |= (((((u32)d->n) * 2 + 1) & 0x3F) << 16);
 cmd |= i & 0xFFFF;
 put(d->x4, ci++, cmd);
 cmd = 0x10000000;
 cmd |= ((((u32)d->n) * 2) & 0xFFF) << 16;
 cmd |= ti & 0xFFFF;
 put(d->x4, ci++, cmd);
 j = 0;

  while (1) { if (j >= ((u32)d->n)) break;
 t.v[i0] = w = i + j;
 { u8 q = w;
 q += ((u32)d->n);
 t.v[i1] = q + 1;
 t.v[i2] = q + 2;
 } if (d->x34) st(d->x34, ti, &t);
 t.v[i0] += k - i;
 t.v[i1] += k - i;
 t.v[i2] += k - i;
 st(tb, ti++, &t);

   t.v[i0] = w;
 { u8 q = w;
 q += ((u32)d->n);
 t.v[i1] = q + 2;
 } t.v[i2] = t.v[i0] + 1;
 if (d->x34) st(d->x34, ti, &t);
 t.v[i0] += k - i;
 t.v[i1] += k - i;
 t.v[i2] += k - i;
 st(tb, ti++, &t);
 j++;
 } r++;
 }
 cmd = 0x60000000;
 put(d->x4, ci++, cmd);
 (d->x4)->vt[14].f((u8 *)(d->x4) + (d->x4)->vt[14].d, 1);
 return nv;

}
