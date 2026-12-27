/* Resets one table element (0x64 bytes) and returns it. */
extern void resetElementState(void *element);

void *initElement(void *element) {
    resetElementState(element);
    return element;
}
