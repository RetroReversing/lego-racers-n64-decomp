/* Starts a pulse effect: stores its strength-derived frame count and resets its timing state. */
void startPulseEffect(PulseEffect *effect) {
    effect->frames = (s32)(effect->strength * 20.0f);
    effect->active = 1;
    effect->phase = -1;
    effect->duration = 50;
    effect->elapsed = 0;
    effect->state = 2;
}
