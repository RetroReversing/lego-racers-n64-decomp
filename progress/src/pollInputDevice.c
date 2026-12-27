void notifyButtonChanges(void);
f32 stickAxisToFloat(InputDevice *, s8);
s32 advanceInputDevice(InputDevice *, s32);

/* Polls the pad state into the input device; returns TRUE when the state flag 0x8 is set and the stick is not being polled. */
/* Polls the pad state into the input device: returns TRUE early when the pad's status bit 0x8 is set, otherwise samples the stick axes and the button snapshot. */ s32 pollInputDevice(InputDevice *dev, s32 arg) {
    s32 flags = dev->state->e;
    if (flags != 0) {
        flags &= 8;
        return flags != 0;
    }
    dev->state->d = -dev->state->d;
    notifyButtonChanges();
    dev->x = stickAxisToFloat(dev, dev->state->c);
    dev->y = stickAxisToFloat(dev, dev->state->d);
    dev->cur = *(PadSample *)dev->state;
    advanceInputDevice(dev, arg);
    return 0;
}
