typedef struct { u8 b[4]; } Bytes4;
/**
 * Copies the 4-byte value at +0xC of obj.
 */
void getBytes4At0C(void *obj, Bytes4 *value) {
    *value = *(Bytes4 *)((u8 *)obj + 0xC);
}
