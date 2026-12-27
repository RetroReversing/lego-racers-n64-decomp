typedef struct { u8 pad00[0x38]; u8 layoutFlags; u8 pad39[0xC3]; s32 screenWidth, screenHeight; f32 pixelScaleA, aspectX, pixelScaleB, aspectY, scaleY; } LayoutScreen;
void layoutTextElement(LayoutScreen *, u8);

/* Stores the screen size, derives the x and y aspect ratios and the vertical scale (240 is the reference height), then re-lays out the text element. */
void setScreenSize(LayoutScreen *screen, s32 width, s32 height) {
    f32 aspect, scaleY;
    screen->screenWidth = width;
    screen->screenHeight = height;
    screen->aspectY = aspect = (f32)(width * 3) / (f32)(height * 4);
    screen->aspectX = aspect;
    scaleY = (f32)height / 240.0f;
    screen->scaleY = scaleY;
    screen->pixelScaleB = screen->aspectY * scaleY;
    screen->pixelScaleA = aspect * screen->scaleY;
    layoutTextElement(screen, screen->layoutFlags);
}
