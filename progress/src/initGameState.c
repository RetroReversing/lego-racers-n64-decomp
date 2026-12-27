typedef struct GameState {
    s32 unk0[0x27];
    void *fileSources;
    void *table;
    s32 unkA4;
    u8 renderContainer[0xC9E8 - 0xA8];
    u8 inputDevices[0x11198 - 0xC9E8];
    u8 unk11198[0x210];
    s32 flag113A8;
} GameState;

extern s32 D_8003FEA8[], D_8003F618[];
void *constructGolFileSources(GameState *);
void *initRenderContainer(void *);
void *initInputDevices(void *);
void *initHeapPool(void *);

/* Sets up a freshly allocated game state: file sources, the two lookup tables, the render container and input devices, then clears the flag at 0x113A8. */
GameState *initGameState(GameState *s) {
    constructGolFileSources(s);
    s->fileSources = D_8003FEA8;
    s->table = D_8003F618;
    initRenderContainer(s->renderContainer);
    initInputDevices(s->inputDevices);
    initHeapPool(s->unk11198);
    s->flag113A8 = 0;
    return s;
}
