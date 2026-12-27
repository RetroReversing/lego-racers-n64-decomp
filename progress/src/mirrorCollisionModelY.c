typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 nx, ny; f32 pad[3]; } Node;
typedef struct { u16 unk0; u16 pad; Vec3f *unk4; } Mesh;
typedef struct { u16 v0, v1, v2, v3; } Face;
typedef struct { u32 numNodes; Node *nodes; Mesh *mesh; u32 numFaces; Face *faces; } BV;
/* Mirrors the model across the Y axis: negates node and vertex Y and swaps each face's v1 and v2 to fix winding. */ void mirrorCollisionModelY(BV *model) {
    u32 i;
    Vec3f *verts;
    u16 a;
    u16 b;

    for (i = 0; i < model->numNodes; i++) {
        model->nodes[i].ny = -model->nodes[i].ny;
    }
    verts = model->mesh->unk4;
    i = 0;
    while (1) {
        if (i >= model->mesh->unk0) {
            break;
        }
        verts[i].y = -verts[i].y;
        i++;
    }
    for (i = 0; i < model->numFaces; i++) {
        a = model->faces[i].v2;
        b = model->faces[i].v1;
        model->faces[i].v1 = a;
        model->faces[i].v2 = b;
    }
}
