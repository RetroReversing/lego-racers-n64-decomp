typedef struct VTEntry { s16 d, i; s32 (*f)(); } VTEntry;
typedef struct Parser { char p[0x28]; VTEntry *vt; char q[0xc]; s32 intValue; char q2[8]; char nameBuf[1]; } Parser;
typedef struct TreeNode { char p[0xc]; u16 attrA, attrB; u16 links[2]; } TreeNode;
typedef struct TreeNodes { u32 count; TreeNode *nodes; } TreeNodes;
extern void expectToken(Parser *, s32);
extern s32 readInt(Parser *), readArrayCount(Parser *);
extern f32 readFloat(Parser *);
extern void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32);
extern void *allocMemBlock(u32);
extern void copyVec3Field0(TreeNode *, f32 *);
extern s32 treeMemRegion;
extern char gTreeAllocErrorMsg[];
#define NEXT_TOKEN(p) (p)->vt[20].f((char *)(p) + (p)->vt[20].d)
#define PARSE_ERROR(p, k) (p)->vt[19].f((char *)(p) + (p)->vt[19].d, k)

/* Reads the tree's node table: a count, then per node two link tokens, four floats and two ints,
 * and a closing token 6. Link token 4 takes the parser's int value; 0x8C and 0x8D mean the two
 * reserved link values 0xFFFF and 0xFFFE. */
void loadTreeNodes(TreeNodes *tree, Parser *parser) {
    u32 i;

    tree->count = readArrayCount(parser);
    pushMemRegion(treeMemRegion);
    tree->nodes = allocMemBlock(tree->count * sizeof(TreeNode));
    popMemRegion();
    if (tree->nodes == 0) { fatalError(gTreeAllocErrorMsg, 0, 0, 0); i = 0; }
    i = 0;
    while (1) {
        u32 j;
        f32 params[4];

        if (i >= tree->count) break;
        j = 0;
        while (1) {
            u32 t;

            if (j >= 2) break;
            t = NEXT_TOKEN(parser);
            switch (t) {
            case 4: { s32 q = parser->intValue; tree->nodes[i].links[j] = q; break; }
            case 0x8C: tree->nodes[i].links[j] = 0xFFFF; break;
            case 0x8D: tree->nodes[i].links[j] = 0xFFFE; break;
            default: PARSE_ERROR(parser, 0); break;
            }
            j++;
        }
        params[0] = readFloat(parser);
        params[1] = readFloat(parser);
        params[2] = readFloat(parser);
        params[3] = readFloat(parser);
        copyVec3Field0(&tree->nodes[i], params);
        tree->nodes[i].attrA = readInt(parser);
        tree->nodes[i].attrB = readInt(parser);
        i++;
    }
    expectToken(parser, 6);
}
