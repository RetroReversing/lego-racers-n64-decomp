typedef struct { char pad[0x18]; s32 a[1]; } S;
/* Returns word number index of the table that starts at obj+0x18. */ s32 getObjectWordByIndex(S *obj, s32 index) { return obj->a[index]; }
