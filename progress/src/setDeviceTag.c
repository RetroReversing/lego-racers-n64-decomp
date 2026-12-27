typedef struct { u32 flags; char pad[0x110]; u8 unk114[4]; } Dev;
/* Copies the first four characters of tag into the device's tag field at 0x114 and sets flag bit 0x80000 in the device flags. */ void setDeviceTag(Dev* dev, const char* tag) {
    memcpy(&dev->unk114, tag, 4);
    dev->flags |= 0x80000;
}
