s32 queueSoundValue(s32);                             /* extern */
extern s32 D_80038EB0;
extern s32 sLastSoundValue;

/* Sets the sound value. Zero re-sends the last value through queueSoundValue; the value is stored when that succeeds. */
s32 setSoundValue(s32 value) {
    s32 ok;

    ok = 1;
    if (value == 0) {
        ok = queueSoundValue(sLastSoundValue);
    }
    if (ok != 0) {
        D_80038EB0 = value;
    }
    return ok;
}
