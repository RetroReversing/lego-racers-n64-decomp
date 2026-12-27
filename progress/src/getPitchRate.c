/* Returns the control block's pitch rate, scaled from 16-bit fixed point (1/65536). */
f32 getPitchRate(ObjectControl *control) {
    return control->pitchRate * 0.000015258789f;
}
