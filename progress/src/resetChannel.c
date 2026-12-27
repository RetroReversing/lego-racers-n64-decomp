typedef struct {
    /* 0x00 */ s32 x0, x4; s32 x8; s32 xC[5];
    /* 0x20 */ f32 x20; s32 x24[2]; f32 x2C; s32 x30; s32 x34; s32 x38; s32 x3C[2]; s32 x44; s32 x48[2]; f32 x50; s32 x54;
    /* 0x58 */ f32 x58, x5C, x60; s32 x64; s32 x68; s32 x6C[2]; s32 x74; s32 x78; s32 x7C[7];
    /* 0x98 */ s16 x98, x9A; s16 x9C, x9E; s32 xA0[2]; s16 xA8, xAA, xAC; u16 xAE; s16 xB0; s16 xB2, xB4; u8 xB6, xB7, xB8;
    u8 xB9[6]; u8 xBF, xC0, xC1, xC2, xC3[3]; u8 xC6, xC7, xC8; u8 xC9[12]; u8 xD5; u8 xD6[6]; f32 xDC; u8 xE0[0x13C - 0xE0];
} Chan;

/* Clears the playback state of a sound channel: the fields at 0x08, 0x34, 0x38, 0x44, 0x74 and 0x78. Returns NULL. */
u8 *resetChannel(Chan *c) {
    c->x38 = 0;
    c->x34 = 0;
    c->x74 = 0;
    c->x78 = 0;
    c->x44 = 0;
    c->x8 = 0;
    return 0;
}
