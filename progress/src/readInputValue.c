typedef struct { u8 pad[0x9C]; u16 btn; u8 p2[0xA]; u8 an[1]; } O;
/* Reads a controller input by code: top nibble 3 tests a button bit, top nibble 4 returns an analog axis value; anything else reads as 0. */ u32 readInputValue(O *input, u32 code) {
    switch (code & 0xF0000000) {
    case 0x30000000:
        return input->btn & (1 << code);
    case 0x40000000:
        return input->an[code & 0xFFFF];
    }
    return 0;
}
