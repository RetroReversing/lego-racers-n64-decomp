#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCALL(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

typedef struct { u8 pad, v[3]; } IX;
typedef struct { u8 *dev, *mesh; V3 c; f32 r; u32 n; s32 half, top, bot, flip, x2C; u16 type; u8 *ex; } RP;
typedef struct { u8 *a, *b; IX *t; } TB; typedef struct { u8 p[0x20]; u32 *cmd; } MS;
f32 cosf32(f32), sinf32(f32); void vec3Normalize(V3 *, V3 *);
static __inline__ void st(TB *b, u32 k, IX *q) { b->t[k].v[0] = q->v[0]; b->t[k].v[1] = q->v[1]; b->t[k].v[2] = q->v[2]; }
static __inline__ void put(MS *m, u32 k, u32 v) { m->cmd[k] = v; }
#define CM3(x,y,z) cmdWord = x; cmdWord |= y; cmdWord |= z; put((MS *)ring->mesh, cmdIndex++, cmdWord);
#define CMD(x) cmdWord = x; put((MS *)ring->mesh, cmdIndex++, cmdWord);
#define VTX VCALL(vtxBuf,8,10), vtxBase, &position);
#define NRM if (ring->type == 1) VCALL(vtxBuf,8,13), vtxBase, &color); else if (ring->type == 2) VCALL(vtxBuf,8,12), vtxBase, &normal);
#define UV VCALL(vtxBuf,8,11), vtxBase, &texCoord); vtxBase++;
#define EX if (ring->ex) st((TB *)ring->ex, triIndex, &face);
#define IB st(triBuf, triIndex++, &face);
static __inline__ u8 ad(u8 a, u8 b) { return a + b; }
/* Builds a ring-shaped mesh (optional top and bottom caps plus latitude rows), writes its vertices and triangles, and returns the vertex count. */
u32 buildRingLoop(void *unused, RP *ring) { IX face; V3 normal, position; W2 texCoord; C4 color; u8 *vtxBuf; TB *triBuf; u32 sideIdx, vertCount, triCount, slot0, slot1, slot2, vtxBase = 0, triIndex = 0, cmdIndex = 0, rowCount, i, seg, cmdWord, base; f32 angleStep, latAngle, lonAngle, ringRadius;
angleStep = 6.2831854820251465f / (f32)(s32)ring->n; if (ring->half) rowCount = (s32)(1.5707963705062866f / angleStep) + 1; else rowCount = (ring->n >> 1) - 1;
vertCount = rowCount * ring->n + 2; triCount = rowCount * ring->n * 2; if (!ring->top) { vertCount--; triCount -= ring->n; } if (!ring->bot) { vertCount--; triCount -= ring->n; }
VCALL(ring->mesh,0x3C,9), ring->dev, ring->type, vertCount, triCount, rowCount * 2 + 6, 1);
if (ring->flip) { slot0 = 0; slot1 = 2; slot2 = 1; } else { slot0 = 0; slot1 = 1; slot2 = 2; }
color.b[0] = 255; color.b[1] = 255; color.b[2] = 255; color.b[3] = 255; texCoord.x = 0; texCoord.y = 0;
VCALL(ring->mesh,0x3C,11), &vtxBuf);
if (ring->top) { position.x = ring->c.x; position.y = ring->c.y; position.z = ring->c.z + ring->r; VTX normal.x = 0.0f; normal.y = 0.0f; normal.z = 1.0f; NRM UV }
latAngle = angleStep; i = 0; while (1) { if (!(i < rowCount)) break; if (ring->half && i == rowCount - 1) latAngle = 1.5707963705062866f;
position.z = ring->c.z + cosf32(latAngle) * ring->r; ringRadius = sinf32(latAngle) * ring->r; lonAngle = 0.0f; seg = 0;
while (1) { if (!(seg < ring->n)) break; position.x = ring->c.x + cosf32(lonAngle) * ringRadius; position.y = ring->c.y + sinf32(lonAngle) * ringRadius; VTX { V3 *q = &ring->c; normal.x = position.x - q->x; normal.y = position.y - q->y; normal.z = position.z - q->z; } lonAngle += angleStep; vec3Normalize(&normal, &normal); NRM UV seg++; } i++; latAngle += angleStep; }
if (ring->bot) { position.x = ring->c.x; position.y = ring->c.y; if (ring->half) position.z = ring->c.z; else position.z = ring->c.z - ring->r; VTX normal.x = 0.0f; normal.y = 0.0f; normal.z = -1.0f; NRM UV }
VCALL(ring->mesh,0x3C,12), 1, 0); CMD(0x40000000) if (ring->ex) VCALL(ring->ex,4,4), triCount); VCALL(ring->mesh,0x3C,13), &triBuf);
if (ring->top) { vtxBase = ring->n + 1; CMD((ring->n & 0x3F) << 16) CM3(0x10000000, (ring->n & 0xFFF) << 16, 0) i = 1; while (1) { if (i > ring->n) break; face.v[slot0] = 0; face.v[slot1] = i; face.v[slot2] = (i == ring->n) ? 1 : i + 1; EX IB i++; } }
if (ring->bot) { if (vtxBase + ring->n + 1 > 0x20) vtxBase = 0; seg = (rowCount - 1) * ring->n; if (ring->top) seg++; CM3((vtxBase & 0x3F) << 22, (ring->n & 0x3F) << 16, seg & 0xFFFF) CM3(0x10000000, (ring->n & 0xFFF) << 16, triIndex & 0xFFFF)
i = 1; while (1) { if (i > ring->n) break; face.v[slot0] = vertCount - 1; face.v[slot2] = i - 1 + seg; face.v[slot1] = (i == ring->n) ? seg : face.v[slot2] + 1; EX face.v[slot0] += vtxBase - seg; face.v[slot1] += vtxBase - seg; face.v[slot2] += vtxBase - seg; IB i++; } vtxBase += ring->n + 1; }
i = 1; while (1) { if (!(i < rowCount)) break; if (vtxBase + ring->n * 2 > 0x20) vtxBase = 0; seg = (i - 1) * ring->n; if (ring->top) seg++; CM3((vtxBase & 0x3F) << 22, ((ring->n * 2 - 1) & 0x3F) << 16, seg & 0xFFFF) CM3(0x10000000, ((ring->n * 2) & 0xFFF) << 16, triIndex & 0xFFFF)
sideIdx = 0; while (1) { if (!(sideIdx < ring->n)) break; face.v[slot0] = seg + sideIdx; { u8 yIdx = seg + sideIdx, zCount = ring->n; face.v[slot1] = yIdx + zCount; } face.v[slot2] = (sideIdx == ring->n - 1) ? seg + ring->n : face.v[slot1] + 1; EX face.v[slot0] += vtxBase - seg; face.v[slot1] += vtxBase - seg; face.v[slot2] += vtxBase - seg; IB
face.v[slot0] = seg + sideIdx; face.v[slot1] = (sideIdx == ring->n - 1) ? seg + ring->n : ({ u8 zCount = ring->n; seg + sideIdx + zCount + 1; }); face.v[slot2] = (sideIdx == ring->n - 1) ? seg : face.v[slot0] + 1; EX face.v[slot0] += vtxBase - seg; face.v[slot1] += vtxBase - seg; face.v[slot2] += vtxBase - seg; IB sideIdx++; } i++; }
CMD(0x60000000) VCALL(ring->mesh,0x3C,14), 1); return vertCount; }
