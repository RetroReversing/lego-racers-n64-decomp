typedef struct { u8 b[4]; } Blob4;
typedef struct { char pad[0x28]; s32 unk28; char pad2[0x34-0x2C]; Blob4 unk34; } Font;
/* Stores a 4-byte colour in the font and sets flag 0x800 in its flags word. */ extern "C" void setFontColor(Font* font, Blob4* color) {
    font->unk34 = *color;
    font->unk28 |= 0x800;
}
