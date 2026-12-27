typedef struct { char pad[0xAC]; float values[4]; } ObjectFloats;
/* Returns float `index` (0-3) of the four-float array at +0xAC of the object. */
float getObjectFloatAtAC(ObjectFloats *obj, int index) { return obj->values[index]; }
