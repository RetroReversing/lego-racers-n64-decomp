typedef struct { u8 b[0x18]; } E;
typedef struct { s32 a, b, c; E *p; s32 d; } O;
void destroyEntry(E *, s32);
void freeMemBlock(void *);
/* Destroys every entry in the array from last to first, frees the block (its count is stored just before the data), and resets the array fields. */ void freeEntryArray(O *array) {
    E *end;
    if (array->p != 0) {
        end = array->p + ((s32 *)array->p)[-2];
        while (array->p != end) {
            end--;
            destroyEntry(end, 2);
        }
        freeMemBlock((u8 *)array->p - 8);
        array->p = 0;
    }
    array->c = 0;
    array->b = 0;
    array->a = 0;
    array->d = 0;
}
