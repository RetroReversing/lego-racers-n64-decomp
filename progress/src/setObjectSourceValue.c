typedef struct { u8 b[4]; } B4;
void setObjectSourceFlag(void *obj, void *src);

/* Points the object at its source block (src) and copies the 4 bytes at src into the object's field at 0x3640. */
void setObjectSourceValue(u8 *obj, B4 *src) {
    setObjectSourceFlag(obj, src);
    *(B4 *)(obj + 0x3640) = *src;
}
