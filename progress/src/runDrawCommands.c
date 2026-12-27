typedef struct { s32 a; s32 flags; } Material;
typedef struct { s32 a[2]; Material **materials; s32 b[4]; u32 cmdEnd; u32 *cmds; } MeshData;

void transformVertexRange(void *obj, u32 recIndex, u32 first, u32 count);
void drawClippedTriangles(void *obj, u32 firstIndex, u32 count);

static __inline__ Material *materialAt(MeshData *mesh, u32 index) { return mesh->materials[index]; }
static __inline__ u32 commandAt(MeshData *mesh, u32 index) { return mesh->cmds[index]; }

/* Runs a range of packed draw commands for obj. The top bits pick the command: 0 transforms
 * a vertex range, 0x10000000 draws clipped triangles, 0x40000000 sets whether following
 * commands run from the material's flags, and 0x60000000 ends the range. A zero count runs
 * to the end of the mesh's command list. */
void runDrawCommands(void *obj, MeshData *mesh, u32 start, u32 count) {
    u32 end;
    MeshData *g;
    s32 enabled;
    u32 cmd;

    if (count == 0) end = start + mesh->cmdEnd;
    else end = start + count;
    g = mesh;
    enabled = 1;
    while (1) {
        if (start >= end) break;
        cmd = commandAt(mesh, start++);
        switch (cmd & 0x70000000) {
        case 0:
            if (enabled) transformVertexRange(obj, (cmd >> 22) & 0x3F, cmd & 0xFFFF, ((cmd >> 16) & 0x3F) + 1);
            break;
        case 0x10000000:
            if (enabled) drawClippedTriangles(obj, cmd & 0xFFFF, (cmd >> 16) & 0xFFF);
            break;
        case 0x40000000:
            enabled = materialAt(g, cmd & 0xFFFF)->flags & 0x20000;
            break;
        case 0x60000000:
            start = end;
            break;
        }
    }
}
