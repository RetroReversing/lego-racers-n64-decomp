void initNodeFields(void *);
typedef struct { u8 unk00[0x60]; s32 unk60; u8 unk64[0x14]; s32 unk78; u8 unk7C[0x10]; f32 unk8C; f32 unk90; } SubObjectFields;
/* Clears the node fields, sets unk60 to 1, zeroes unk78 and the two floats at 0x8C and 0x90. */
void initSubObjectDefaults(SubObjectFields *obj) {
    initNodeFields(obj);
    obj->unk78 = 0;
    obj->unk60 = 1;
    obj->unk8C = obj->unk90 = 0.0f;
}
