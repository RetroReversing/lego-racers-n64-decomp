typedef struct { void *indices; s32 indexCount; char name[8]; } MeshPartFields;

/* Clears a mesh part: no index list, zero index count and an empty name. */
void *initMeshPart(void *part) {
    ((MeshPartFields *)part)->indices = 0;
    ((MeshPartFields *)part)->name[0] = 0;
    ((MeshPartFields *)part)->indexCount = 0;
    return part;
}
