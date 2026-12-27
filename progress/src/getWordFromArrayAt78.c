typedef struct { char pad[0x78]; s32 a[1]; } S;
/* Returns word number index of the array that starts at offset 0x78 of obj. */ s32 getWordFromArrayAt78(S *obj, s32 index) { return obj->a[index]; }
