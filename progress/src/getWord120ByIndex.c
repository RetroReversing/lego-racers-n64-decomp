typedef struct { char pad[0x120]; s32 a[1]; } S;
/* Returns entry index of the s32 table that starts at obj+0x120. */ s32 getWord120ByIndex(S *obj, s32 index) { return obj->a[index]; }
