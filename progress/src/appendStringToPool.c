typedef struct StringNode { char *str; struct StringNode *next; } StringNode;
typedef struct { u8 pad[8]; char *cur; } StringPool;
extern s32 bufferMemRegion;
extern char gEmptyString[];
void pushMemRegion(s32);
void *allocInMemRegion(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
char *strcpy(char *, const char *);
int strlen(const char *);

/* Copies str into the pool's buffer and links a new node for it at the front of list. Returns the node. */
StringNode *appendStringToPool(StringPool *pool, StringNode **list, const char *str) {
    StringNode *node;
    pushMemRegion(bufferMemRegion);
    node = allocInMemRegion(8);
    popMemRegion();
    if (node == 0) fatalError(gEmptyString, 0, 0, 0);
    node->str = pool->cur;
    if (*list != 0) node->next = *list;
    else node->next = 0;
    *list = node;
    strcpy(pool->cur, str);
    pool->cur += strlen(str) + 1;
    return node;
}
