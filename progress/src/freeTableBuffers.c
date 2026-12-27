typedef struct { char p[0x18]; } E;
typedef struct { s32 a; E *e; s32 x8; void *xc; s32 x10; void *x14; s32 x18; void *x1c; s32 x20; void *x24; s32 x28; void *x2c; } S;
void destroyTableElement(E *, s32); void freeMemBlock(void *); void clearTableState(S *);
/* Destroys the table's elements in reverse order, frees its buffers, then clears the table. */
void freeTableBuffers(S *table) { if (table->e) { E *elem = table->e + ((s32 *)table->e)[-2]; if (table->e != elem) { do { elem--; destroyTableElement(elem, 2); } while (table->e != elem); } freeMemBlock((char *)table->e - 8); } if (table->xc) freeMemBlock(table->xc); if (table->x14) freeMemBlock(table->x14); if (table->x1c) freeMemBlock(table->x1c); if (table->x24) freeMemBlock(table->x24); if (table->x2c) freeMemBlock(table->x2c); clearTableState(table); }
