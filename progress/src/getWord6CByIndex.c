typedef struct { char pad[0x6C]; int a[4]; } S;
/* Returns entry index (0-3) of the four-word table at obj+0x6C. */ int getWord6CByIndex(S *obj, int index) { return obj->a[index]; }
