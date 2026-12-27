typedef struct { char pad[0x18]; s16 off; s16 pad2; void (*fn)(void *, s32); } VT800ED1CC;
typedef struct { VT800ED1CC *vt; char pad[0x120]; void *a; void *b; void *c; void *d; s32 x134; s32 x138; } S800ED1CC;
void freeMemBlock(void *);
void unloadEntryObject(S800ED1CC *);
/* Frees the mesh's four data buffers, clears its two counters, and runs the mesh's unload hook. */ void unloadMeshData(S800ED1CC *mesh) {
    mesh->vt->fn((char *)mesh + mesh->vt->off, 0);
    if (mesh->d != NULL) {
        freeMemBlock(mesh->d);
        mesh->d = NULL;
    }
    if (mesh->c != NULL) {
        freeMemBlock(mesh->c);
        mesh->c = NULL;
    }
    if (mesh->b != NULL) {
        freeMemBlock(mesh->b);
        mesh->b = NULL;
    }
    if (mesh->a != NULL) {
        freeMemBlock(mesh->a);
        mesh->a = NULL;
    }
    mesh->x134 = 0;
    mesh->x138 = 0;
    unloadEntryObject(mesh);
}
