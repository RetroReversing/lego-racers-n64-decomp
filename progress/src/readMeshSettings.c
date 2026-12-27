typedef struct VtEntry { s16 d; s16 i; void *(*f)(void *, ...); } VtEntry;
typedef struct VtObj { VtEntry *vt; } VtObj;
typedef struct ChildObj { char pad[0x24]; VtEntry *vt; } ChildObj;
typedef struct TokenReader { char pad[0x28]; VtEntry *vt; } TokenReader;
typedef struct MeshOptions { char pad0[0xc]; s32 unk0c; char pad10[0x14]; VtObj *parentObj; void *nameList; char pad2c[8]; s32 unk34; s32 unk38; s32 unk3c; s32 mirrorY; } MeshOptions;
typedef struct Mesh { s32 unk00; s32 unk04; s32 unk08; s32 loaded; char pad10[0xd0]; f32 vecA[3]; f32 vecB[3]; f32 vecC[3]; f32 radiusSq; s32 unk108; s32 unk10c; s32 unk110; ChildObj *childObj; VtObj *parentObj; s32 unk11c; } Mesh;

void expectToken(void *, s32); f32 readFloat(void *); s32 readInt(void *);
void *findListEntryByName(void *, const char *); void unloadEntryObject(Mesh *);

/* Reads the settings block after a mesh's vertex and normal lists: three vectors (tokens 0x37-0x39), a squared radius (0x3a) and an int (0x3b). Creates and configures the "cannonb" child object, and negates the y components when options->mirrorY is set. */
void readMeshSettings(Mesh *mesh, MeshOptions *options, TokenReader *r) {
    s32 token;
    if (mesh->loaded) unloadEntryObject(mesh);
    mesh->unk08 = -1;
    mesh->unk04 = options->unk0c;
    mesh->unk10c = options->unk34;
    mesh->parentObj = options->parentObj;
    mesh->unk110 = options->unk38;
    mesh->unk11c = options->unk3c;
    mesh->childObj = mesh->parentObj->vt[13].f((char *)mesh->parentObj + mesh->parentObj->vt[13].d);
    ((void (*)(void *, void *, f32, f32, f32))mesh->childObj->vt[20].f)((char *)mesh->childObj + mesh->childObj->vt[20].d, findListEntryByName(options->nameList, "cannonb"), 5.0f, 5.0f, 1e37f);
    expectToken(r, 5);
    while ((token = (s32)r->vt[20].f((char *)r + r->vt[20].d)) != 6) {
        switch (token) {
        case 0x37: mesh->vecA[0] = readFloat(r); mesh->vecA[1] = readFloat(r); mesh->vecA[2] = readFloat(r); break;
        case 0x38: mesh->vecB[0] = readFloat(r); mesh->vecB[1] = readFloat(r); mesh->vecB[2] = readFloat(r); break;
        case 0x39: mesh->vecC[0] = readFloat(r); mesh->vecC[1] = readFloat(r); mesh->vecC[2] = readFloat(r); break;
        case 0x3a: { f32 t = readFloat(r); mesh->radiusSq = t * t; } break;
        case 0x3b: mesh->unk108 = readInt(r); break;
        default: r->vt[19].f((char *)r + r->vt[19].d, 0); break;
        }
    }
    if (options->mirrorY) { mesh->vecA[1] = -mesh->vecA[1]; mesh->vecB[1] = -mesh->vecB[1]; mesh->vecC[1] = -mesh->vecC[1]; }
    mesh->loaded = 1;
}
