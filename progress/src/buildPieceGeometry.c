typedef struct { f32 x, y, z;
 } V3;
 typedef struct { s32 a;
 s16 b, id;
 u8 x8;
 s8 nx, ny, nz;
 V3 p;
 f32 u, v;
 } Vt;
 typedef struct { u8 op, fl;
 u16 x2, x4, x6, v[4];
 } T;

typedef struct { u8 p[0x9C];
 void *x9C;
 u8 q[0x39];
 u8 xD9, xDA, xDB, xDC;
 u8 r[0xDC8 - 0xDD];
 Vt *vt;
 T *tr;
 T **tp;
 u8 s[0x40];
 s32 n;
 } O;

typedef struct { u8 p[0x14];
 u16 *x14;
 u8 q[0xC];
 u8 *x24;
 } L;
 typedef struct { u8 p[0x12];
 u16 cnt;
 s32 off;
 } P;
 extern L *D_801269D4;

u16 getObjectWord24ByIndex(void *, s32);
 s32 getPieceWidth(P *);
 s32 getPieceHeight(P *);
 s32 isRecordClear(L *, s32);
 void getFixedPointEntry(L *, s32, f32 *, f32 *, f32 *);
 void getPackedPoint(L *, s32, f32 *, f32 *);
 s32 addSortedEntry(O *, Vt *);

static __inline__ s32 fl(u32 x) { return x != 0;
 }
static __inline__ void gn(L *l, s32 i, u8 *a, u8 *b, u8 *c) { u8 *p = l->x24 + i * 3;
 *a = p[0];
 *b = p[1];
 *c = p[2];
 }
/* Builds the vertices and triangle records for one piece at its position and rotation, from the piece model's point and normal tables. */ void buildPieceGeometry(O *o, P *pc, s32 x, s32 y, s32 rot, s32 z, s32 col, s32 id) {
 Vt t;
 f32 px, py, pz;
 u8 na, nb, nc, nd;
 s32 cnt;
 u16 mat;
 s32 tex = 0, hn = 0, flat;
 T *tr = 0;
 s32 ni = -1;
 L *lib;
 u16 *p;
 s32 c;
 s32 i, j;
 f32 X, Y, Z, W, H;

 if (o->n >= 0x672) { o->xDC |= 1;
 return;
 }
 mat = getObjectWord24ByIndex(o->x9C, col);
 rot &= 3;
 X = x;
 Y = y;
 Z = z;
 lib = D_801269D4;
 t.p.x = 0.0f;
 t.p.y = 0.0f;
 t.p.z = 0.0f;
 t.u = 0.0f;
 t.v = 0.0f;
 t.nx = 0x7F;
 t.ny = 0;
 t.nz = 0;
 W = getPieceWidth(pc);
 H = getPieceHeight(pc);

 cnt = pc->cnt;
 p = &lib->x14[pc->off];

 while (1) { if (!cnt) break;
 c = *p++;

  if ((c & 0x3000) == 0x2000) { o->n--;
 tr->op = 4;
 c = *p++;
 if (!isRecordClear(lib, c)) tr->fl &= ~1;
 getFixedPointEntry(lib, c, &px, &py, &pz);
 switch (rot) { case 0: t.p.x = px + X;
 t.p.y = py + Y;
 break;
 case 1: t.p.x = py + X;
 t.p.y = W - px + Y;
 break;
 case 2: t.p.x = W - px + X;
 t.p.y = H - py + Y;
 break;
 case 3: t.p.y = px + Y;
 t.p.x = H - py + X;
 break;
 } t.p.z = pz + Z;

   px = o->vt[tr->v[1]].p.x + o->vt[tr->v[2]].p.x - (o->vt[tr->v[0]].p.x + t.p.x);
 py = o->vt[tr->v[1]].p.y + o->vt[tr->v[2]].p.y - (o->vt[tr->v[0]].p.y + t.p.y);
 pz = o->vt[tr->v[1]].p.z + o->vt[tr->v[2]].p.z - (o->vt[tr->v[0]].p.z + t.p.z);

   if (px == 0.0f && py == 0.0f && pz == 0.0f) tr->fl |= 0x80;

   if (t.p.x != o->vt[tr->v[0]].p.x || t.p.x != o->vt[tr->v[1]].p.x || t.p.x != o->vt[tr->v[2]].p.x) tr->fl &= ~2;
 if (t.p.y != o->vt[tr->v[0]].p.y || t.p.y != o->vt[tr->v[1]].p.y || t.p.y != o->vt[tr->v[2]].p.y) tr->fl &= ~4;
 if (t.p.z != o->vt[tr->v[0]].p.z || t.p.z != o->vt[tr->v[1]].p.z || t.p.z != o->vt[tr->v[2]].p.z) tr->fl &= ~8;

   if (hn) ni = *p++;
 gn(lib, ni, &na, &nb, (u8 *)&t.nz);
 switch (rot) { case 0: t.nx = na;
 t.ny = nb;
 break;
 case 1: t.nx = nb;
 t.ny = -na;
 break;
 case 2: t.nx = -na;
 t.ny = -nb;
 break;
 case 3: t.nx = -nb;
 t.ny = na;
 break;
 } if (tex) { c = *p++;
 getPackedPoint(lib, c, &px, &py);
 t.u = px;
 t.v = py;
 } else if (!o->xD9 && o->xDB && (tr->x6 == 2 || (tr->x6 & 0x800))) { t.u = (t.p.x - X) * 0.25f;
 t.v = (t.p.y - Y) * 0.25f;
 } else { t.u = 0.0f;
 t.v = 0.0f;
 }
   if (o->n >= 0x672) { o->xDC |= 1;
 return;
 } tr->v[3] = addSortedEntry(o, &t);
 { o->n++;
 if (o->n >= 0x672) { o->xDC |= 1;
 return;
 } } }
  else { tex = (c & 0x3000) == 0x1000;
 hn = fl(c & 0x4000);
 tr = &o->tr[o->n];
 o->tp[o->n] = tr;
 tr->op = 3;
 tr->fl = 0xF;
 tr->x6 = c & 0xFFF;
 tr->x2 = c & 0x7FF;
 tr->x4 = id;
 flat = fl(c & 0x8000);

   if (tr->x2 >= 3) { if (!o->xD9 && o->xDB && (tr->x6 & 0x800)) tr->x2++;
 } else if (!o->xD9 && o->xDB && (tr->x6 & 0x7FF) == 2) tr->x2 = mat + 1;
 else tr->x2 = mat;

   i = 0;
 while (1) { if (i >= 3) break;
 c = *p++;
 if (!isRecordClear(lib, c)) tr->fl &= ~1;
 getFixedPointEntry(lib, c, &px, &py, &pz);
 switch (rot) { case 0: t.p.x = px + X;
 t.p.y = py + Y;
 break;
 case 1: t.p.x = py + X;
 t.p.y = W - px + Y;
 break;
 case 2: t.p.x = W - px + X;
 t.p.y = H - py + Y;
 break;
 case 3: t.p.y = px + Y;
 t.p.x = H - py + X;
 break;
 } t.p.z = pz + Z;

    for (j = 0;
 j < i;
 j++) { if (t.p.x != o->vt[tr->v[j]].p.x) tr->fl &= ~2;
 if (t.p.y != o->vt[tr->v[j]].p.y) tr->fl &= ~4;
 if (t.p.z != o->vt[tr->v[j]].p.z) tr->fl &= ~8;
 }
    if (!flat && (hn || i == 0)) ni = *p++;
 gn(lib, ni, &nc, &nd, (u8 *)&t.nz);
 switch (rot) { case 0: t.nx = nc;
 t.ny = nd;
 break;
 case 1: t.nx = nd;
 t.ny = -nc;
 break;
 case 2: t.nx = -nc;
 t.ny = -nd;
 break;
 case 3: t.nx = -nd;
 t.ny = nc;
 break;
 } if (tex) { c = *p++;
 getPackedPoint(lib, c, &px, &py);
 t.u = px;
 t.v = py;
 } else if (!o->xD9 && o->xDB && (tr->x6 == 2 || (tr->x6 & 0x800))) { t.u = (t.p.x - X) * 0.25f;
 t.v = (t.p.y - Y) * 0.25f;
 } else { t.u = 0.0f;
 t.v = 0.0f;
 } tr->v[i] = addSortedEntry(o, &t);
 i++;
 } { o->n++;
 if (o->n >= 0x672) { o->xDC |= 1;
 return;
 } } } cnt--;
 }
}
