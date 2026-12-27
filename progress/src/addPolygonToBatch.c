typedef struct VE { s16 d, i; s32 (*f)(void *, ...); } VE;
typedef struct Vec3f { f32 x, y, z; } Vec3f;
typedef struct Color4 { u8 r, g, b, a; } Color4;
/* Source vertex: signed-byte normal, position, then texture coordinates. */
typedef struct SrcVertex { char pad[9]; s8 nx, ny, nz; f32 x, y, z; char uv[8]; } SrcVertex;
typedef struct VertBuf { char pad[8]; VE *vt; } VertBuf;
/* One triangle: slot indices in bytes 1-3. */
typedef struct TriRec { u8 pad; u8 v[3]; } TriRec;
typedef struct CmdList { char pad[0x20]; u32 *words; char pad2[0x14]; s32 dirty; } CmdList;
typedef struct Owner { char pad[0x78]; CmdList *cmdList; } Owner;
/* A polygon from the level data: 3 or 4 vertex ids, and a texture. */
typedef struct Poly { u8 count; u8 unk1; u16 tex; char pad[4]; u16 vertIds[4]; } Poly;
/* Display batch. flags bit 0 means it overflowed. slotOfId maps a vertex id to its cache slot; slotIds holds the id each slot holds. */
typedef struct Batch {
    char pad[0xdc];
    u8 flags;
    char pad2[7];
    u8 slotOfId[0xdc8 - 0xe4];
    SrcVertex *srcVerts;
    char pad3[8];
    u16 slotIds[0x28];
    s32 curTex;
    s32 cmdCount;
    u32 vertCount;
    u32 triCount;
    char pad4[8];
    u32 slotCount;
    s32 pendingTris;
    char pad5[0x14];
    VertBuf *vertBuf;
    TriRec *tris;
} Batch;

s32 findLoadedSlot(Batch *, s32);
void emitLoadCommands(Batch *, CmdList *);

#define MAX_TRIS 0x675
#define MAX_VERTS 0xce5
#define MAX_SLOTS 0x21
#define CLEAR_SLOTS { s32 m = -1; i = 3; do { sl[i] = m; i--; } while (i >= 0); }

/* Adds a polygon (3 or 4 vertices) to the batch. Vertices not already in the cache are loaded into free slots, emitting a load block when the slots fill up. A texture change flushes pending triangles first. A quad becomes two triangles. Sets bit 0 of flags when the vertex or triangle budget runs out. */
void addPolygonToBatch(Batch *batch, Owner *owner, Poly *poly) {
    s32 sl[4];
    Color4 c = { 0xff, 0xff, 0xff, 0xff };
    Vec3f pos, nrm;
    s32 i, newSlots;
    CmdList *cmdList;
    SrcVertex *v;
    TriRec *t;
    u32 tex;

    cmdList = owner->cmdList;
    if (batch->triCount + poly->count >= MAX_TRIS) goto full;
    newSlots = 0;
    for (i = 0; i < poly->count; i++) {
        sl[i] = findLoadedSlot(batch, poly->vertIds[i]);
        if (sl[i] == -1) newSlots++;
    }
    if (batch->vertCount + newSlots >= MAX_VERTS) {
    full:
        batch->flags |= 1;
        return;
    }
    if (batch->slotCount + newSlots >= MAX_SLOTS) {
        emitLoadCommands(batch, cmdList);
        CLEAR_SLOTS
    }
    tex = poly->tex;
    if (batch->curTex != tex) {
        if (batch->pendingTris) emitLoadCommands(batch, cmdList);
        batch->curTex = tex;
        {
            s32 cmdIndex = batch->cmdCount++;
            cmdList->words[cmdIndex] = 0x40000000;
            cmdList->words[cmdIndex] |= tex;
        }
        cmdList->dirty = 1;
        CLEAR_SLOTS
    }
    for (i = 0; ({ s32 more = i < poly->count; more; }); i++) {
        if (sl[i] == -1) {
            s32 vertId = poly->vertIds[i];
            batch->slotIds[batch->slotCount] = vertId;
            batch->slotOfId[vertId] = batch->slotCount;
            sl[i] = batch->slotCount;
            batch->slotCount++;
            v = &batch->srcVerts[vertId];
            /* Position is scaled by 32; the normal is a signed byte scaled by 1/127. */
            pos.x = v->x * 32.0f;
            pos.y = v->y * 32.0f;
            pos.z = v->z * 32.0f;
            batch->vertBuf->vt[10].f((char *)batch->vertBuf + batch->vertBuf->vt[10].d, batch->vertCount, &pos);
            nrm.x = v->nx * 0.007874016f;
            nrm.y = v->ny * 0.007874016f;
            nrm.z = v->nz * 0.007874016f;
            batch->vertBuf->vt[12].f((char *)batch->vertBuf + batch->vertBuf->vt[12].d, batch->vertCount, &nrm);
            batch->vertBuf->vt[11].f((char *)batch->vertBuf + batch->vertBuf->vt[11].d, batch->vertCount, v->uv);
            batch->vertBuf->vt[13].f((char *)batch->vertBuf + batch->vertBuf->vt[13].d, batch->vertCount, &c);
            batch->vertCount++;
        }
    }
    t = &batch->tris[batch->triCount++];
    t->v[0] = sl[0];
    t->v[1] = sl[1];
    t->v[2] = sl[2];
    t++;
    if (poly->count == 4) {
        batch->triCount++;
        batch->pendingTris += 2;
        t->v[0] = sl[2];
        t->v[1] = sl[1];
        t->v[2] = sl[3];
    } else {
        batch->pendingTris++;
    }
}
