void destroyElement(ArrayElement *, s32);
void freeMemBlock(void *);
/* Destroys the elements of an array object in reverse order, frees the block that holds them
 * (including its count cookie), and clears the array. */
void destroyObjectElements(ElementArray *array) {
    ArrayElement *e;

    if (array->elements != NULL) {
        e = array->elements + ((s32 *)array->elements)[-2];
        while (array->elements != e) {
            e--;
            destroyElement(e, 2);
        }
        freeMemBlock((u8 *)array->elements - 8);
        array->elements = NULL;
    }
    array->count = 0;
}
