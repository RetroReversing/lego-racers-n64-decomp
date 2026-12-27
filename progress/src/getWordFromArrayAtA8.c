typedef struct { char pad[0xA8]; int a[4]; } S;
/* Returns entry index of the four-word array that starts at offset 0xA8 of obj. */ int getWordFromArrayAtA8(S *obj, int index) { return obj->a[index]; }
