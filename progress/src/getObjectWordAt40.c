typedef struct { char pad[0x40]; int words[4]; } ObjectWords40;
/* Returns word `index` (0-3) of the four-word array stored at +0x40 of the object. */
int getObjectWordAt40(ObjectWords40 *obj, int index) { return obj->words[index]; }
