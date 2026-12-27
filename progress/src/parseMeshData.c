typedef struct { f32 x, y, z; } Vec3f;
typedef struct { s16 d, i; s32 (*f)(); } VtEntry;
typedef struct { char pad[0x28]; VtEntry *vt; } Parser;
typedef struct { s32 a, b, unk8, loaded; char pad[0x114]; Vec3f *vertices; s32 *vertexIds; Vec3f *normals; s32 *normalIds; u32 vertexCount, normalCount; } Mesh;
typedef struct { char pad[0x40]; s32 mirrorY; } MeshOptions;
#define NEXT_TOKEN(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
extern s32 readInt(Parser *);
extern f32 readFloat(Parser *);
extern void expectToken(Parser *, s32);
extern void *allocMemBlock(s32);
extern void func_8007ED94(s32), func_8007EDC8(void), fatalError(void *, s32, s32, s32);
extern s32 getActiveMemRegion(void);
extern s32 D_80132150;
extern char D_800CC3E0[];
extern void unloadMeshData(Mesh *), readMeshSettings(Mesh *, MeshOptions *, Parser *);

/* Parses one mesh block from the token stream: a vertex list and a normal list (each entry a vector plus an id), negating y when mirrored, then the trailing fields. */
void parseMeshData(Mesh *mesh, MeshOptions *options, Parser *p) {
    u32 token, i;
    if (mesh->loaded) unloadMeshData(mesh);
    D_80132150 = getActiveMemRegion();
    expectToken(p, 5);
    while ((token = NEXT_TOKEN(p)) != 0x33) switch (token) {
    case 0x37:
        expectToken(p, 7);
        mesh->vertexCount = readInt(p);
        expectToken(p, 8);
        func_8007ED94(D_80132150);
        if ((mesh->vertices = allocMemBlock(mesh->vertexCount * 12)) == 0) fatalError(D_800CC3E0, 0, 0, 0);
        if ((mesh->vertexIds = allocMemBlock(mesh->vertexCount * 4)) == 0) fatalError(D_800CC3E0, 0, 0, 0);
        func_8007EDC8();
        expectToken(p, 5);
        for (i = 0; i < mesh->vertexCount; i++) {
            mesh->vertices[i].x = readFloat(p);
            mesh->vertices[i].y = readFloat(p);
            mesh->vertices[i].z = readFloat(p);
            mesh->vertexIds[i] = readInt(p);
            if (options->mirrorY) mesh->vertices[i].y = -mesh->vertices[i].y;
        }
        expectToken(p, 6);
        break;
    case 0x38:
        expectToken(p, 7);
        mesh->normalCount = readInt(p);
        expectToken(p, 8);
        func_8007ED94(D_80132150);
        if ((mesh->normals = allocMemBlock(mesh->normalCount * 12)) == 0) fatalError(D_800CC3E0, 0, 0, 0);
        if ((mesh->normalIds = allocMemBlock(mesh->normalCount * 4)) == 0) fatalError(D_800CC3E0, 0, 0, 0);
        func_8007EDC8();
        expectToken(p, 5);
        for (i = 0; i < mesh->normalCount; i++) {
            mesh->normals[i].x = readFloat(p);
            mesh->normals[i].y = readFloat(p);
            mesh->normals[i].z = readFloat(p);
            mesh->normalIds[i] = readInt(p);
            if (options->mirrorY) mesh->normals[i].y = -mesh->normals[i].y;
        }
        expectToken(p, 6);
        break;
    }
    readMeshSettings(mesh, options, p);
    expectToken(p, 6);
    mesh->unk8 = -1;
    mesh->loaded = 1;
}
