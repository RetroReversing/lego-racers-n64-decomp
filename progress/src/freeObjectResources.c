void freeMemBlock(void *);
void clearObjectHandles(void *);
typedef struct { u8 pad[0x18]; void *b; u8 p1[4]; s16 x; u8 p2[4]; s16 y; s16 z; u8 p3[0xE]; void *a; } O;
/* Frees the two owned buffers, zeroes the position fields and clears the handles. */ void freeObjectResources(O *obj) {
    if (obj->a != 0) { freeMemBlock(obj->a); obj->a = 0; }
    if (obj->b != 0) { freeMemBlock(obj->b); obj->b = 0; }
    obj->y = 0;
    obj->z = 0;
    obj->x = 0;
    clearObjectHandles(obj);
}
