typedef struct N { struct L *x0; s32 x4; struct N *x8; struct N *xc; struct N *x10; s32 x14; u32 x18; } N;
typedef struct L { s32 a; N *x4; N *x8; } L;
void listInsertFront(N *, L *); void listRemoveNode(N *);
/* Inserts node into list after afterNode; if afterNode or list is NULL it goes to the front, and a linked node is removed first. */ void listInsertAfter(N *node, L *list, N *afterNode) { N *cur; if (!afterNode || !list) { listInsertFront(node, list); return; } if ((node->x18 >> 29) & 1) listRemoveNode(node); for (cur = list->x4; cur; cur = cur->x10) { if (cur == afterNode) { node->x0 = list; node->xc = cur; node->x10 = cur->x10; node->xc->x10 = node; if (node->x10) node->x10->xc = node; else node->x0->x8 = node; node->x18 |= 0x20000000; return; } } }
