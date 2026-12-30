extern u8 gOrthoProjMtx[]; extern s32 gRenderMemSize; void memset(void *, s32, s32); void guOrtho(void *, f32, f32, f32, f32, f32, f32, f32);
#define RS_WORD(o) *(s32 *)(state + (o))
#define RS_FLOAT(o) *(f32 *)(state + (o))

/* Resets the render state block to its defaults, clears the display-list and matrix buffers, and sets the ortho projection. */
void initRenderState(u8 *state) {
    RS_WORD(0x150) = 0; RS_WORD(0x130) = 0; RS_WORD(0x14C) = 0; RS_WORD(0x134) = -1; RS_WORD(0x138) = -1; RS_WORD(0x13C) = 0; RS_WORD(0x140) = 0; RS_WORD(0x144) = 0; RS_WORD(0x148) = 0; RS_WORD(0x154) = 0; RS_WORD(0x158) = 0; RS_WORD(0x30C) = 0;
    memset(state + 0x15AC, 0, 0x1C);
    memset(state + 0x15C8, 0, 0x1C);
    RS_WORD(0x15AC) = (s32)state; RS_WORD(0x15B8) = (s32)(state + 0x15E4); RS_WORD(0x15C8) = (s32)state; RS_WORD(0x15D4) = (s32)(state + 0x15E4); RS_WORD(0x15A8) = 0; RS_WORD(0x19E4) = 0; RS_WORD(0x19E8) = 0; RS_WORD(0x19EC) = 0; RS_WORD(0x19F0) = 0;
    RS_WORD(0) = 0; RS_WORD(0x17C) = 0; RS_WORD(0x198) = 0; RS_WORD(0x308) = 0; RS_FLOAT(0x19F4) = 1.0f;
    memset(state + 0x3650, 0, 0x9000);
    memset(state + 0x348, 0, 0x30);
    RS_WORD(0x1FC) = 0; RS_WORD(0x15A0) = 0; RS_WORD(0x15A4) = 0; RS_WORD(0x19F8) = 0; RS_WORD(0x19FC) = 0; RS_WORD(0x1A38) = 0;
    memset(state + 0x1A40, 0, 0x1C00);
    memset(state + 0x1A00, 0, 0x38);
    RS_FLOAT(0x1BC) = 1.0f; RS_WORD(0x1C0) = 0; RS_WORD(0x1C4) = 0; RS_WORD(0x1C8) = 0; RS_WORD(0x1CC) = 0; RS_FLOAT(0x1D0) = 1.0f; RS_WORD(0x1D4) = 0; RS_WORD(0x1D8) = 0; RS_WORD(0x1DC) = 0; RS_WORD(0x1E0) = 0; RS_FLOAT(0x1E4) = 1.0f; RS_WORD(0x1E8) = 0; RS_WORD(0x1EC) = 0; RS_WORD(0x1F0) = 0; RS_WORD(0x1F4) = 0; RS_FLOAT(0x1F8) = 1.0f;
    guOrtho(gOrthoProjMtx, -5.0f, 5.0f, -5.0f, 5.0f, 1.0f, 10.0f, 1.0f);
    gRenderMemSize = 0x37000;
}
