static __inline__ s32 isDeviceEnabled(InputDev *dev) {
    return dev->enabled;
}

/* Polls each enabled input device into the write bank, swaps the banks, and returns the first nonzero device result (or 1 if the hub changed). Returns 0 when the hub is not ready. */
s32 pollInputDevices(DeviceHub *hub, s32 arg) {
    s32 result = 0, i, r, t;

    if (hub->ready == 0) {
        return 0;
    }
    i = 0;
    while (1) {
        if (i >= 4) {
            break;
        }
        if (isDeviceEnabled(&hub->dev[i])) {
            InputDev *d = &hub->dev[i];
            d->pad = &hub->pads[hub->readBank][i];
            r = (s32)d->vt[6].fn((u8 *)d + d->vt[6].dataOffset, arg);
            if (r) {
                result = r;
            }
        }
        i++;
    }
    if (result == 0 && hub->changed != 0) {
        result = 1;
    }
    t = hub->writeBank;
    hub->ready = 0;
    hub->readBank = t;
    hub->writeBank = t == 0;
    return result;
}
