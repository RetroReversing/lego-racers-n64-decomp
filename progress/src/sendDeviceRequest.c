typedef struct DeviceChannel { u8 pad0[4]; s32 queueId; } DeviceChannel;

typedef struct DeviceRequest {
    s32 status;
    u8 pad4[4];
    DeviceChannel *channel;
    u8 pad0C[4];
    u8 payload[4];
} DeviceRequest;

typedef struct RequestOwner {
    u8 pad0[8];
    s32 arg8;
    u8 pad1[0x30 - 0xC];
    DeviceRequest *device;
    s32 arg34;
} RequestOwner;

s32 sendRequestAndWait(s32, void *, s32, s32, s32, s32, s32);
void setRequestStatus(DeviceRequest *, s32);

/* Sends a command to the owner's device and waits for the reply. Returns the device status, or 0xE when the device reports 6. */
s32 sendDeviceRequest(RequestOwner *owner, s32 cmd, s32 flags) {
    DeviceRequest *device = owner->device;
    s32 queueId = device->channel->queueId;
    s32 reply = sendRequestAndWait(queueId, (u8 *)device + 0x10, owner->arg34, 1, owner->arg8, flags, cmd);
    if (reply == 6) return 0xE;
    setRequestStatus(owner->device, reply);
    return owner->device->status;
}
