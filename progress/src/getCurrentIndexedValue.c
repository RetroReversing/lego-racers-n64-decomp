typedef struct { char pad[0x6C]; s32 idx; char pad2[0xD0-0x70]; s32 a[1]; } S;
/* Returns the entry of the object's table at its current index (index at 0x6C, table at 0xD0). */ s32 getCurrentIndexedValue(S *obj) { return obj->a[obj->idx]; }
