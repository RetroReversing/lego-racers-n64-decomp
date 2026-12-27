typedef struct Device {
    char pad[4];
    s32 id;
} Device;

typedef struct RequestHandle {
    s32 status;
    char pad0[4];
    Device *device;
    char pad1[4];
    u8 buffer[0x10];
} RequestHandle;

typedef struct RequestObj {
    char pad0[8];
    s32 unk8;
    char pad1[0x24];
    RequestHandle *handle;
    s32 unk34;
} RequestObj;

s32 sendRequestAndWait(s32, void *, s32, s32, s32, s32, s32);
void setRequestStatus(void *, s32);

/* Sends a request through the object's handle for romAddr/length, stores the bytes transferred in bytesOut, records the status and returns it. */
s32 performHandleRequest(RequestObj *obj, s32 romAddr, s32 length, s32 *bytesOut) {
    s32 id = obj->handle->device->id;
    s32 result;

    *bytesOut = 0;
    result = sendRequestAndWait(id, obj->handle->buffer, obj->unk34, 0, obj->unk8, length, romAddr);
    if (result == 6) {
        return 13;
    }
    if (result == 0) {
        *bytesOut = length;
    }
    setRequestStatus(obj->handle, result);
    return obj->handle->status;
}
