typedef struct { f32 f; u8 pad[0x24]; } X;
/* Returns the f32 at the start of entry index in the 40-byte entry array at obj+0x2C. */ f32 getObjectEntryFloat(void *obj, s32 index) { return (*(X **)((u8 *)obj + 0x2C))[index].f; }
