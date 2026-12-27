typedef struct { u32 time; s32 color[3]; } ColorKey;
typedef struct { u32 timer; s32 step; ColorKey *keys; s32 keyCount; } ColorGroup;
typedef struct { char b[8]; } LevelColor;
typedef struct {
    char pad00[0x9c];
    void *sceneObjects;     /* 0x9C */
    s32 pad9CExtra[2];
    ColorGroup *groups;     /* 0xA8 */
    s32 padAC;
    u32 groupCount;         /* 0xB0 */
    s32 nextGroup;          /* 0xB4 */
    s32 curGroup;           /* 0xB8 */
    s32 fadeTime;           /* 0xBC: zero when no fade is running */
    s32 fadeElapsed;        /* 0xC0 */
} ColorCycle;

void updateSceneObjects(void *, s32);
void sampleColorKeys(ColorCycle *, ColorGroup *, LevelColor *, LevelColor *, LevelColor *);
void lerpRgb(ColorCycle *, LevelColor *, LevelColor *, LevelColor *, f32);
void setLevelGroups(ColorCycle *, LevelColor *, LevelColor *, LevelColor *);

/* Advances the colour cycle by dt: each group moves through its colour keys, a running fade blends the
   current colours toward the next group's, and the result is applied to the level. */
void updateColorCycle(ColorCycle *cycle, s32 dt) {
    u32 i;
    LevelColor curA, curB, curC, nextA, nextB, nextC;

    updateSceneObjects(cycle->sceneObjects, dt);
    for (i = 0; i < cycle->groupCount; i++) {
        cycle->groups[i].timer += dt;
        if (cycle->groups[i].timer > cycle->groups[i].keys[cycle->groups[i].step].time) {
            cycle->groups[i].step++;
            if (cycle->groups[i].step == cycle->groups[i].keyCount) cycle->groups[i].step = 0;
            cycle->groups[i].timer = 0;
        }
    }
    if (cycle->fadeTime) {
        cycle->fadeElapsed += dt;
        if ((u32)cycle->fadeTime < (u32)cycle->fadeElapsed) {
            cycle->fadeTime = 0;
            cycle->fadeElapsed = 0;
        }
    }

    sampleColorKeys(cycle, &cycle->groups[cycle->curGroup], &curA, &curB, &curC);
    if (cycle->fadeTime) {
        f32 blend;

        sampleColorKeys(cycle, &cycle->groups[cycle->nextGroup], &nextA, &nextB, &nextC);
        blend = (f32)cycle->fadeElapsed / (f32)cycle->fadeTime;
        lerpRgb(cycle, &nextA, &curA, &curA, blend);
        lerpRgb(cycle, &nextB, &curB, &curB, blend);
        lerpRgb(cycle, &nextC, &curC, &curC, blend);
    }
    setLevelGroups(cycle, &curA, &curB, &curC);
}
