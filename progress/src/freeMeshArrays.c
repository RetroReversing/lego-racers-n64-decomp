void freeMemBlock(void *);

/* Mesh arrays loaded from a file: three counts, then the vertex, packed normal and index arrays. */
typedef struct MeshArrays {
    s32 vertexCount;
    s32 normalCount;
    s32 indexCount;
    void *vertices;
    void *normals;
    void *indices;
} MeshArrays;

/* Frees the three array blocks of a mesh and zeroes its counts. */
void freeMeshArrays(MeshArrays *mesh) {
    if (mesh->vertices != 0) { freeMemBlock(mesh->vertices); mesh->vertices = 0; }
    if (mesh->normals != 0) { freeMemBlock(mesh->normals); mesh->normals = 0; }
    if (mesh->indices != 0) { freeMemBlock(mesh->indices); mesh->indices = 0; }
    mesh->vertexCount = 0;
    mesh->normalCount = 0;
    mesh->indexCount = 0;
}
