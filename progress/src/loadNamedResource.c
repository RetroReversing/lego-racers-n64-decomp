typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { VE *vt; s32 a, b; u8 *data; u32 size; s32 e, x18, x1c, x20; } Resource;
typedef struct { u8 pad[16]; u32 fileSize; u8 pad2[20]; void *vt; s32 z; } GolStream;
typedef void (*Fn)(void *, f32);

void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
extern char D_800407C0[], D_800407C8[];
extern u8 D_800407D8[];
extern s32 gCodeScreenRegionE;
void initStreamObject(GolStream *); char *appendString(char *, char *); s32 openGolStream(GolStream *, char *, s32, s32);
s32 readAt__9GolStreamUlPvUlPl(GolStream *, u32, void *, u32, u32 *); void golStreamClose(GolStream *); void destroyGolStreamBase(GolStream *, s32);
void copyFixedString(void *, void *, s32);

#define RESOURCE_CHUNK_SIZE 0x1000
#define GOL_OPEN_READ 2

static __inline__ void initStream(GolStream *s) { initStreamObject(s); s->vt = D_800407D8; }

/* Loads the resource whose 8-character name is given into resource->data, reading
   the file in chunks, then marks the resource as loaded. */
void loadNamedResource(Resource *resource, char *name) {
    char path[16];
    GolStream stream;
    u32 got, alignedSize, offset, chunk;

    initStream(&stream);
    copyFixedString(path, name, 8);
    path[8] = 0;
    appendString(path, D_800407C0);
    if (openGolStream(&stream, path, GOL_OPEN_READ, RESOURCE_CHUNK_SIZE)) {
        fatalError(D_800407C8, 0, 0, 0);
    }
    alignedSize = stream.fileSize;
    resource->size = alignedSize;
    alignedSize += alignedSize & 1;
    pushMemRegion(gCodeScreenRegionE);
    resource->data = allocMemBlock(alignedSize);
    popMemRegion();
    if (!resource->data) {
        fatalError(D_800407C8, 0, 0, 0);
    }
    for (offset = 0; offset < resource->size; offset += got) {
        chunk = RESOURCE_CHUNK_SIZE;
        if (resource->size < offset + chunk) {
            chunk = resource->size - offset;
        }
        if (readAt__9GolStreamUlPvUlPl(&stream, offset, resource->data + offset, chunk, &got) || got < chunk) {
            fatalError(D_800407C8, 0, 0, 0);
        }
    }
    golStreamClose(&stream);
    resource->x18 = 1;
    ((Fn)resource->vt[7].f)((u8 *)resource + resource->vt[7].d, 1.0f);
    resource->x20 = 0x80;
    destroyGolStreamBase(&stream, 2);
}
