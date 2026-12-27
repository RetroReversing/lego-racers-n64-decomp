void copyFixedString(void *, void *, s32);

typedef struct { char pad[0x74]; char *names; } NamedObject;

/* Copies the 8-byte name at index i of the object's name list into dst. */
void copyObjectNameEntry(NamedObject *obj, s32 i, void *dst) {
    copyFixedString(dst, obj->names + i * 8, 8);
}
