typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
/* Token reader: its vtable at 0x28. */
typedef struct { char p[0x28]; VE *vt; } Reader;
/* Tree node: a six-word vector (its first three words are set by setVec3FromInts), two words, and two child links. */
typedef struct { s16 vec[6]; u16 unkC; u16 unkE; u16 children[2]; } TreeNode;
/* Tree table: a node count and the nodes. */
typedef struct { u32 count; TreeNode *nodes; } TreeTable;

extern s32 treeMemRegion;
extern char gTreeAllocErrorMsg[];
s32 readArrayCount(void *);
s32 readInt(void *);
void pushMemRegion(s32), popMemRegion(void), fatalError(void *, s32, s32, s32), setVec3FromInts(void *, s32, s32, s32), expectToken(void *, s32);
void *allocMemBlock(s32);

/* Child link values for -1 and -2 in the data. */
#define CHILD_LINK_NONE 0xFFFF
#define CHILD_LINK_ALT 0xFFFE

static __inline__ void reportReadError(Reader *reader, s32 code) { reader->vt[19].f((char *)reader + reader->vt[19].d, code); }

/* Reads a counted table of tree nodes up to token 6. Each node has two child links (-1 and -2 become CHILD_LINK_NONE and CHILD_LINK_ALT, other negative values are a read error), a vector from three ints, and two words. */
void readTreeNodes(TreeTable *table, Reader *reader) {
    u32 i, j;

    table->count = readArrayCount(reader);
    pushMemRegion(treeMemRegion);
    table->nodes = allocMemBlock(table->count * sizeof(TreeNode));
    popMemRegion();
    if (!table->nodes) fatalError(gTreeAllocErrorMsg, 0, 0, 0);
    for (i = 0; i < table->count; i++) {
        s32 a, b;
        for (j = 0; j < 2; j++) {
            s32 value;
            /* Both branches read the same value; the split is kept for the match. */
            if (table) { value = readInt(reader); } else { value = readInt(reader); }
            if (value < 0) {
                if (value == -1) {
                    value = CHILD_LINK_NONE;
                    table->nodes[i].children[j] = value;
                } else if (value == -2) {
                    value = CHILD_LINK_ALT;
                    table->nodes[i].children[j] = value;
                } else {
                    reportReadError(reader, 0);
                }
            } else {
                table->nodes[i].children[j] = value;
            }
        }
        a = readInt(reader);
        b = readInt(reader);
        setVec3FromInts(&table->nodes[i], a, b, readInt(reader));
        table->nodes[i].unkC = readInt(reader);
        table->nodes[i].unkE = readInt(reader);
    }
    expectToken(reader, 6);
}
