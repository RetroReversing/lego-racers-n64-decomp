/* Moves a part animation's playhead to its last tick, or to 0 if it has no duration. */
void seekPartToEnd(PartAnim *anim) {
    u16 duration;

    duration = anim->duration;
    if (duration != 0) {
        anim->time = (f32) (duration - 1);
        return;
    }
    anim->time = 0.0f;
}
