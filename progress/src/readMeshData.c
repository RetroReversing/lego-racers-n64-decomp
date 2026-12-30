typedef struct { s16 offset, unk2; s32 (*call)(); } VTableEntry;
typedef struct { char pad[0x28]; VTableEntry *vt; char pad2[0x18]; char tokenText[1]; } TokenReader;
typedef struct { u16 *indices; s32 indexCount; char name[8]; } MeshPart;
typedef struct { s32 partCount; MeshPart *parts; f32 scale; } MeshData;

#define NEXT_TOKEN(r) (r)->vt[20].call((char *)(r) + (r)->vt[20].offset)
#define READ_ERROR(r, k) (r)->vt[19].call((char *)(r) + (r)->vt[19].offset, k)
#define TOKEN_BLOCK_BEGIN 5
#define TOKEN_BLOCK_END 6
#define TOKEN_PART_LIST 0x2B
#define TOKEN_SCALE 0x2D

extern void expectToken(TokenReader *, s32);
extern s32 readArrayCount(TokenReader *);
extern f32 readFloat(TokenReader *);
extern void *allocMemBlock(u32);
extern void pushMemRegion(s32), popMemRegion(void);
extern void freeMeshParts(MeshData *);
extern void readMeshPart(MeshPart *, TokenReader *);
extern void initMeshPart(MeshPart *);
extern s32 meshPartMemRegion;

static __inline__ s32 *setArrayCount(s32 *block, s32 count) { block += 2; block[-2] = count; return block; }

static __inline__ MeshPart *allocPartArray(s32 count) {
    s32 *block = (s32 *)allocMemBlock(count * sizeof(MeshPart) + 8);
    s32 i;
    MeshPart *parts, *p;
    parts = (MeshPart *)setArrayCount(block, count);
    p = parts;
    i = count - 1;
    if (i >= 0) {
        do {
            initMeshPart(p);
            i--;
            p++;
        } while (i != -1);
    }
    return parts;
}

/* Reads one mesh block from the token stream: a scale float, then a counted list of mesh parts. */
void readMeshData(MeshData *mesh, TokenReader *reader) {
    u32 token, i;
    if (mesh->parts) freeMeshParts(mesh);
    expectToken(reader, TOKEN_BLOCK_BEGIN);
    while (1) {
        token = NEXT_TOKEN(reader);
        if (token == TOKEN_BLOCK_END) break;
        switch (token) {
        case TOKEN_SCALE:
            mesh->scale = readFloat(reader);
            break;
        case TOKEN_PART_LIST:
            mesh->partCount = readArrayCount(reader);
            pushMemRegion(meshPartMemRegion);
            mesh->parts = allocPartArray(mesh->partCount);
            popMemRegion();
            for (i = 0; i < mesh->partCount; i++) readMeshPart(&mesh->parts[i], reader);
            expectToken(reader, TOKEN_BLOCK_END);
            break;
        default:
            READ_ERROR(reader, 0);
            break;
        }
    }
}
