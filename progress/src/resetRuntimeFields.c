typedef struct { char pad0[0x14]; s32 x14, x18, x1C, x20, x24, x28, x2C, x30, x34, x38, x3C, x40; s32 x44; char pad1[0x54 - 0x48]; s8 x54, x55, x56; u8 x57; } RuntimeObj;

/* Clears a runtime object's state words (0x14..0x44) and its flag bytes (0x54..0x56), and sets byte 0x57 to 0xFF. */
void resetRuntimeFields(RuntimeObj *obj) {
    obj->x14 = 0;
    obj->x18 = 0;
    obj->x1C = 0;
    obj->x20 = 0;
    obj->x24 = 0;
    obj->x28 = 0;
    obj->x2C = 0;
    obj->x30 = 0;
    obj->x34 = 0;
    obj->x38 = 0;
    obj->x3C = 0;
    obj->x40 = 0;
    obj->x54 = 0;
    obj->x55 = 0;
    obj->x56 = 0;
    obj->x57 = 0xFF;
    obj->x44 = 0;
}
