typedef struct { char pad0[0x94]; u8 x94[5]; u8 pad1[3]; u8 x9C[0x14]; s32 xB0; } SubObject;

void *memset(void *, int, unsigned);
void initSubObjectDefaults(void *);

/* Clears a sub-object's fields (0x94..0x98, 0x9C..0xAF and the word at 0xB0), then sets its defaults. */
void resetSubObjectFields(void *obj) {
    ((SubObject *)obj)->xB0 = 0;
    memset(((SubObject *)obj)->x94, 0, 5U);
    memset(((SubObject *)obj)->x9C, 0, 0x14U);
    initSubObjectDefaults(obj);
}
