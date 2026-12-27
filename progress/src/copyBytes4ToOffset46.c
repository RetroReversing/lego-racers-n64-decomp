typedef struct { u8 b[4]; } Bytes4;
/* Copies four bytes from src into the object at offset 0x46 (no callers found; purpose unknown). */
void copyBytes4ToOffset46(void *obj, Bytes4 *src) {
    *(Bytes4 *)((u8 *)obj + 0x46) = *src;
}
