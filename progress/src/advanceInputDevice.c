typedef struct { void *listeners[12]; s32 timestamp; s32 pad[6]; s32 listenerCount; } D;
void debounceButtonState(void *, s32, D *);
void updateButtonRepeat(D *, s32);
/* Advances the device clock by delta, debounces the state of each listener with the new time, then updates button repeats. */ s32 advanceInputDevice(D *this, s32 elapsed) {
    s32 index = 0;
    this->timestamp += elapsed;
    while (index < this->listenerCount) {
        debounceButtonState(this->listeners[index], this->timestamp, this);
        index++;
    }
    updateButtonRepeat(this, elapsed);
    return 0;
}
