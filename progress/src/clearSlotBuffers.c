typedef struct { s32 a[6]; s32 x18; void *b[6]; s32 x34; } S800D5C2C;
void freeMemBlock(void *);
/* Clears six slots: zeroes each slot's value, frees and nulls its buffer, then zeroes the object's two counters. */ void clearSlotBuffers(S800D5C2C *slots) {
    u32 index;

    for (index = 0; index < 6; index++) {
        slots->a[index] = 0;
        if (slots->b[index] != NULL) {
            freeMemBlock(slots->b[index]);
            slots->b[index] = NULL;
        }
    }
    slots->x34 = 0;
    slots->x18 = 0;
}
