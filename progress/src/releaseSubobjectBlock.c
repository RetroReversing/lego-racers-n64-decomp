void freeMemBlock(void *);
s32 resetSubobjectDefaults(void *);
typedef struct { char pad[0x60]; void *block; } Subobject;

/* Frees the subobject's block if it holds one, then resets the subobject's defaults. */
void releaseSubobjectBlock(Subobject *obj) {
    if (obj->block != NULL) {
        freeMemBlock(obj->block);
    }
    resetSubobjectDefaults(obj);
}
