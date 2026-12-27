typedef struct { char pad[0x90]; int a[4]; } S;
/* Returns entry index of the four-word table that starts at obj+0x90. */ int getObjectWordAt90ByIndex(S *obj, int index) { return obj->a[index]; }
