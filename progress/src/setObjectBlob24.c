typedef struct { u8 b[4]; } Blob4;
typedef struct { char pad[0x24]; Blob4 unk24; char pad2[0x3C-0x28]; u16 unk3C; } Obj;
/* Copies a 4-byte blob into the object at +0x24 and sets flag 0x800 in the word at +0x3C. */ void setObjectBlob24(Obj* obj, Blob4* blob) {
    obj->unk24 = *blob;
    obj->unk3C |= 0x800;
}
