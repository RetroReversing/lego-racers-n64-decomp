typedef struct { s32 value; u32 time; } K;
typedef struct { void *target; u16 slot, firstKey, keyCount, duration; f32 speed, time; s32 flags; } S;
void clearPartAnimFlags06(S *); void rewindPartAnim(S *); void setS32ByIndex(void *, u16, s32);

// Steps a part animation by t ticks, then sets its slot to the last keyframe whose time has been reached; non-looping anims finish and rewind at the end.
void advancePartAnim(S *anim, s32 t, K *keys) {
    if (anim->flags & 2) { s32 lastKey, i, first; u32 tm; K *p;
        anim->time += anim->speed * t; lastKey = anim->firstKey + anim->keyCount - 1; tm = (s32)anim->time;
        if (!(anim->flags & 4) && tm >= anim->duration) { clearPartAnimFlags06(anim); rewindPartAnim(anim); return; }
        i = lastKey; p = (K *)(i * 8 + (s32)keys); first = anim->firstKey; tm %= anim->duration;
        while (1) { if (i < first) break; if (tm >= p->time) break; p--; i--; }
        if (i < first) i = lastKey;
        setS32ByIndex(anim->target, anim->slot, keys[i].value);
    }
}
