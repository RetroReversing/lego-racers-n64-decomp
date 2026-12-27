typedef struct { u8 b[4]; } Bytes4;
extern void setParentValue(void *, Bytes4 *);

/* Stores the same 4-byte value into three slots of the object (+0x6C, +0x84, +0x9C), then sets the parent value. */
void setValueSlots(u8 *obj, Bytes4 *value) {
    *(Bytes4 *)(obj + 0x6C) = *value;
    *(Bytes4 *)(obj + 0x84) = *value;
    *(Bytes4 *)(obj + 0x9C) = *value;
    setParentValue(obj, value);
}
