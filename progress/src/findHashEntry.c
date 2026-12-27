typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct HashNode { u8 *key; struct HashNode *next; } HashNode;
typedef struct { HashNode **buckets; char p[0x14]; u8 on; } HashTable;
s32 compareStrings(u8 *, u8 *); u32 hashKeyToBucket(HashTable *, u8 *);

/* Looks up a key in its hash bucket. Returns the matching node, or 0 if the table is off, the key is null or empty, or nothing matches. */
HashNode *findHashEntry(HashTable *t, u8 *k) {
    HashNode *node;
    if (!t->on || k == 0 || *k == 0) return 0;
    node = t->buckets[hashKeyToBucket(t, k)];
    while (node != 0) {
        if (compareStrings(k, node->key) == 0) return node;
        node = node->next;
    }
    return node;
}
