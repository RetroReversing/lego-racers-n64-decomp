void freeLookupTable(void*);
void freeMemBlock(void*);
typedef struct { char pad[0x18]; void* unk18; char p2[0x22-0x1C]; s16 unk22; char p3[0x40-0x24]; s32 palette; } T;
/* Frees the palette lookup table, frees the buffer at +0x18 if set, and clears the flag at +0x22. */ void releasePaletteState(T* state) {
    freeLookupTable(&state->palette);
    if (state->unk18 != 0) {
        freeMemBlock(state->unk18);
        state->unk18 = 0;
    }
    state->unk22 = 0;
}
