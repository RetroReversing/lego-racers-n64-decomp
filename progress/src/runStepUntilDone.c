typedef struct { s16 delta; s16 pad; s32 (*fn)(void *); } VEntry;
/* Calls the object's step handler (vtable slot 20) until it returns 6 or 0. */ void runStepUntilDone(u8 *obj) {
    s32 result;
    do {
        VEntry *entry = &(*(VEntry **)(obj + 0x28))[20];
        result = entry->fn(obj + entry->delta);
    } while (result != 6 && result != 0);
}
