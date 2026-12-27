typedef struct { u8 data[4]; } BunyipMark;
/* Stores a 4-byte mark at +0x30 with its last byte cleared, and sets flag 0x800 in the word at +0x36. */ void setObjectMark(u8 *this, BunyipMark *mark) {
    *(BunyipMark *)(this + 0x30) = *mark;
    ((BunyipMark *)(this + 0x30))->data[3] = 0;
    *(u16 *)(this + 0x36) |= 0x800;
}
