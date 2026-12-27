/* Sets the steering output from a stick value, doubling it while the input opposes the forward speed (reversing). */
void updateSteerOutput(SteerInput *steer, f32 input) {
    s32 reversing;

    if (steer->flags & 0x10) {
        input += steer->trim;
        if (input > 1.0f) {
            input = 1.0f;
        } else if (input < -1.0f) {
            input = -1.0f;
        }
    }

    reversing = 0;
    if ((input < 0.0f && steer->physics->forwardSpeed > 0.0f) ||
        (input > 0.0f && steer->physics->forwardSpeed < 0.0f)) {
        reversing = 1;
    }

    if (reversing) {
        steer->steerOut = input * STEER_OUTPUT_SCALE * 2.0f;
        return;
    }
    steer->steerOut = input * STEER_OUTPUT_SCALE;
}
