void clearObjectStateBlock(void *);
/* Clears an object's state block and returns the object, so callers can chain it. */
void *clearObjectStateAndReturn(void *obj) {
    clearObjectStateBlock(obj);
    return obj;
}
