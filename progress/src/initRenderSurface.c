s32 isExtraRenderMemoryOn(void);
void setRenderMemSize(u32);
s32 openFrameSurface(void *, s32, s32, s32, s32);
void initSoundSystem(void *, s32);
void fatalError(const char *, s32, s32, s32);
extern char D_8003C224[];

/* Sizes the render memory for the current mode, opens the frame surface and starts its loader. Stops with a fatal error if the surface fails to open. */
void initRenderSurface(u8 *state) {
    s32 result;
    u8 *surface;
    u8 *loader;

    if (isExtraRenderMemoryOn()) setRenderMemSize(0x42000);
    else setRenderMemSize(0x2BC00);
    surface = state + 8;
    result = openFrameSurface(surface, 0x200, 0xF0, *(s32 *)(state + 0x11430), *(s32 *)(state + 0x11434));
    loader = state + 0x113b8;
    *(s32 *)(loader + 0x74) = *(s32 *)(surface + 0x70) + 0x20;
    initSoundSystem(loader, 0x14);
    if (result) fatalError(D_8003C224, 0, 0, 0);
}
