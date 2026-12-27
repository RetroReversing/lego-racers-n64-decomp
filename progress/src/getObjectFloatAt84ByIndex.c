typedef struct { char pad[0x84]; float a[4]; } S;
/* Returns entry index of the four-float table at obj+0x84. */ float getObjectFloatAt84ByIndex(S *obj, int index) { return obj->a[index]; }
