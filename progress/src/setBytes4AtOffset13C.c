typedef struct { u8 b[4]; } Bytes4;
/* Copies four bytes from src into offset 0x13C of obj (purpose unknown). */
void setBytes4AtOffset13C(void *obj, Bytes4 *src) {
    *(Bytes4 *)((u8 *)obj + 0x13C) = *src;
}
