typedef struct { s16 d, i; s32 (*f)(); } VTableEntry; typedef struct { char p[0x28]; VTableEntry *vt; char q[0x18]; char tokenText[1]; } Parser; extern void expectToken(Parser *, s32), copyFixedString(char *, char *, s32); extern s32 readInt(Parser *), readArrayCount(Parser *); extern f32 readFloat(Parser *);
#define NEXT_TOKEN(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define REPORT_ERROR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)
#define READ_INT(p) readInt(p)
#define READ_NAME(p, d) NEXT_TOKEN(p); copyFixedString(d, (p)->tokenText, 8)
extern void *allocMemBlock(u32), *allocInMemRegion(u32); extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), freeHeapBlock(void *), func_80009E30_(void), setExtension(Parser *, char *), addName(void *, char *, void *), allocNameTableEntries(void *, s32); extern Parser *initDerivedObject(void *); extern void initBaseObject(Parser *);
typedef struct { u16 *indices; s32 triCount; char name[8]; } MeshPart; extern s32 meshIndexMemRegion; extern char D_800CB870[];
/* Reads one mesh part block: its name, then a triangle index list (3 indices per triangle) into a freshly allocated buffer. */
void readMeshPart(MeshPart *mesh, Parser *parser) {
    u32 token, i, indexCount;
    expectToken(parser, 0x2B);
    expectToken(parser, 5);
    while (1) {
        token = NEXT_TOKEN(parser);
        if (token == 6) break;
        switch (token) {
        case 0x27: READ_NAME(parser, mesh->name); break;
        case 0x2A:
            mesh->triCount = (u16)readArrayCount(parser);
            indexCount = mesh->triCount * 3;
            pushMemRegion(meshIndexMemRegion);
            mesh->indices = allocMemBlock(indexCount * 2);
            popMemRegion();
            if (mesh->indices == 0) fatalError(D_800CB870, 0, 0, 0);
            for (i = 0; i < indexCount; i++) mesh->indices[i] = READ_INT(parser);
            expectToken(parser, 6);
            break;
        default: REPORT_ERROR(parser, 0); break;
        }
    }
}
