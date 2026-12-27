typedef struct { s16 d; s16 i; void *(*f)(); } VEntry;
typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 x, y, z, w; } PackedVec4;
typedef struct { s32 vertexCount, normalCount, indexCount; Vec3 *vertices; PackedVec4 *normals; u16 *indices; } MeshArrays;
typedef struct { char pad[0x28]; VEntry *vt; char p1[0x44-0x2C]; char buf[8]; } FileParser;
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
s32 readArrayCount(FileParser *); s32 readInt(FileParser *); void expectToken(FileParser *, s32);
f32 readFloat(FileParser *);
extern s32 D_80083E00; extern char D_8003E570[];
static __inline__ s32 readTokenValue(FileParser *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ u32 readToken(FileParser *r) { u32 t = readTokenValue(r); return t; }
static __inline__ void tokenError(FileParser *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }

/* Reads a mesh's array block from the token parser until token 6. Token 0x28 is
 * a vertex array (three floats each), 0x29 a packed array (four bytes each, a
 * float times 127) and 0x2A a u16 index array. Each array is preceded by its
 * count. */
void parseMeshArrays(MeshArrays *mesh, FileParser *parser)
{
    u32 i, t;
    s32 n;

    expectToken(parser, 5);
    while (1) {
        t = readToken(parser);
        if (t == 6) {
            return;
        }
        switch (t) {
        case 0x28:
            n = readArrayCount(parser);
            pushMemRegion(D_80083E00);
            mesh->vertices = allocMemBlock(n * sizeof(Vec3));
            popMemRegion();
            if (!mesh->vertices) fatalError(D_8003E570, 0, 0, 0);
            mesh->vertexCount = n;
            for (i = 0; i < n; i++) {
                mesh->vertices[i].x = readFloat(parser);
                mesh->vertices[i].y = readFloat(parser);
                mesh->vertices[i].z = readFloat(parser);
            }
            expectToken(parser, 6);
            break;
        case 0x29:
            n = readArrayCount(parser);
            pushMemRegion(D_80083E00);
            mesh->normals = allocMemBlock(n * sizeof(PackedVec4));
            popMemRegion();
            if (!mesh->normals) fatalError(D_8003E570, 0, 0, 0);
            mesh->normalCount = n;
            for (i = 0; i < n; i++) {
                mesh->normals[i].x = (s32)(readFloat(parser) * 127.0f);
                mesh->normals[i].y = (s32)(readFloat(parser) * 127.0f);
                mesh->normals[i].z = (s32)(readFloat(parser) * 127.0f);
                mesh->normals[i].w = (s32)(readFloat(parser) * 127.0f);
            }
            expectToken(parser, 6);
            break;
        case 0x2A:
            n = readArrayCount(parser);
            pushMemRegion(D_80083E00);
            mesh->indices = allocMemBlock(n * sizeof(u16));
            popMemRegion();
            if (!mesh->indices) fatalError(D_8003E570, 0, 0, 0);
            mesh->indexCount = n;
            for (i = 0; i < n; i++) {
                mesh->indices[i] = readInt(parser);
            }
            expectToken(parser, 6);
            break;
        default:
            tokenError(parser, 0);
            break;
        }
    }
}
