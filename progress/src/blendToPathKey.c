typedef struct { f32 x, y, z; } V;
typedef struct { f32 r; V v; u8 p[24]; } E;
typedef struct { u8 p[0x2C]; E *e; } K;
typedef struct { u8 p0[0xC]; f32 segProgress; u8 p1[8]; V lastPos; u8 p2[0x38]; u32 flags; u8 p3[0x48]; K *keys; s32 ac, b0; f32 fromT, fromLen; u16 curKey; V curPos; s32 keepPos; f32 targetT, targetLen; u16 targetKey; V targetPos; s32 blendMode; f32 blendT, blendStep; } S;
void resetPathCache(S *);
void snapToPathKey(S *, u32, s32);

static __inline__ u32 curKey(S *s) { if (s->flags & 0x20000) return s->targetKey; return s->curKey; }

/* Starts a blend of the path from its current key to key over frames frames. frames == 0 snaps there at once. */
void blendToPathKey(S *path, u32 key, s32 frames, f32 startT, s32 keepPos, s32 mode, s32 flagC) {
    resetPathCache(path);
    if (frames == 0) { snapToPathKey(path, key, startT != 0.0f ? (s32)(startT / path->keys->e[path->curKey].r) : 0); if (!flagC) path->flags &= ~0x40000; }
    else if (key != curKey(path)) {
        if (path->flags & 0x20000) { path->fromLen = path->targetLen; path->fromT = path->targetT; path->curKey = path->targetKey; path->segProgress = -1.0f; path->curPos = path->targetPos; path->lastPos = path->targetPos; if (path->flags & 0x400000) path->flags |= 0x40000; else path->flags &= ~0x40000; }
        path->targetKey = key; path->flags &= 0xFFA7FFFF; path->flags |= 0x20000; if (flagC) path->flags |= 0x400000;
        path->targetLen = path->keys->e[path->targetKey].r; path->targetT = startT; path->blendT = 0.0f; path->blendStep = 1.0f / frames; path->keepPos = keepPos; path->blendMode = mode;
        if (!path->keepPos) { path->curPos.x = 0.0f; path->curPos.y = 0.0f; path->curPos.z = 0.0f; }
        path->targetPos = path->keys->e[path->targetKey].v;
    }
}
