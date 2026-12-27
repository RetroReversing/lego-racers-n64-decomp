/* Converts a raw analog stick axis to a value in [-1, 1], ignoring the input's deadzone around centre. */ f32 stickAxisToFloat(u8 *this, s8 rawAxis) {
    s32 axis;
    s32 deadzone;
    f32 value;

    axis = rawAxis;
    deadzone = *(s32 *)(this + 0xB4);
    if (deadzone >= axis) {
        if (axis < -deadzone) {
            axis += deadzone;
        } else {
            axis = 0;
        }
    } else {
        axis -= deadzone;
    }
    value = (f32)axis / (75.0f - (f32)*(s32 *)(this + 0xB4));
    if (value > 1.0f) {
        value = 1.0f;
    } else if (value < -1.0f) {
        value = -1.0f;
    }
    return value;
}
