typedef struct { char pad[0x4]; s32 a[1]; } S;
/* Returns word number index of the table that starts at obj+0x4. */ s32 getObjectWordAt4ByIndex(S *obj, s32 index) { return obj->a[index]; }
