typedef struct ViMode {
    s32 type, ctrl, width, burst, vSync, hSync, leap, hStart, xScale, vCurrent;
    struct { s32 origin, yScale, vStart, vBurst, vIntr; } fields[2];
} ViMode;

typedef struct ScreenConfig {
    s32 width, height, depth;
    u32 flags;
    s32 x10[4];
    u8 schedBuf[0xC938 - 0x20];
    s32 schedInit, screenBlanked;
} ScreenConfig;

extern s32 D_8003EA80[];
extern ViMode videoModeTable[];
extern u8 D_80085E20[];
void osCreateScheduler(void *, void *, s32, u8, s32);
void osViSetMode(ViMode *);
void osViBlack(s32);
void applyViFeatureFlags(ScreenConfig *);

/* Picks a VI mode from the screen flags, starts the scheduler on first use,
 * applies the width and height scaling, then runs applyViFeatureFlags. */
s32 setupVideoMode(ScreenConfig *cfg) {
    u32 modeKey;
    s32 viModeIndex;
    ViMode *viMode;

    modeKey = 0;
    if (cfg->flags & 4) modeKey = 1;
    if (cfg->flags & 8) modeKey |= 2;
    if (cfg->depth == 0x20) modeKey |= 4;
    if ((u32)cfg->height > 0xF0) modeKey |= 8;
    if (cfg->flags & 0x10) modeKey |= 0x10;
    else if (cfg->flags & 0x100000) modeKey |= 0x20;

    viModeIndex = D_8003EA80[modeKey];
    viMode = &videoModeTable[viModeIndex];
    if (!cfg->schedInit) {
        osCreateScheduler(cfg->schedBuf, D_80085E20, 0x13, viModeIndex, 1);
        cfg->schedInit = 1;
    } else {
        osViSetMode(viMode);
    }
    osViBlack(1);
    cfg->screenBlanked = 1;

    if (modeKey & 8) {
        if (cfg->width != 0x280) {
            viMode->width = cfg->width;
            viMode->xScale = (f32)(cfg->width * 1024) / 640.0f;
            viMode->fields[1].origin = viMode->fields[0].origin = cfg->width * 2;
        }
        if (cfg->height != 0x1E0) {
            viMode->fields[1].yScale = viMode->fields[0].yScale = (f32)(cfg->height * 1024) / 480.0f;
        }
    } else {
        viMode->width = cfg->width;
        viMode->xScale = (f32)(cfg->width * 1024) / 640.0f;
        viMode->fields[1].origin = viMode->fields[0].origin = cfg->width * 2;
    }
    applyViFeatureFlags(cfg);
    return 0;
}
