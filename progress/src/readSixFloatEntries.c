typedef struct { f32 f[6]; } FloatEntry;
typedef struct { s32 unk00[4]; s32 count; FloatEntry *entries; } FloatEntryArray;
extern s32 readArrayCount(void *);
extern void *gTableMemRegion;
extern void pushMemRegion(void *), popMemRegion(void), fatalError(void *, s32, s32, s32), expectToken(void *, s32);
extern void *allocMemBlock(s32);
extern f32 readFloat(void *);
extern char D_800CB670[];
#define READ_FIELD(k) ((FloatEntry *)(i * sizeof(FloatEntry) + (u32)arr->entries))->f[k] = readFloat(stream);

/* Reads a count, allocates that many six-float entries, fills each from the stream and then expects token 6. */
void readSixFloatEntries(FloatEntryArray *arr, void *stream) {
    s32 i;
    arr->count = readArrayCount(stream);
    pushMemRegion(gTableMemRegion);
    arr->entries = allocMemBlock(arr->count * sizeof(FloatEntry));
    popMemRegion();
    if (arr->entries == 0) fatalError(D_800CB670, 0, 0, 0);
    for (i = 0; i < arr->count; i++) {
        READ_FIELD(0) READ_FIELD(1) READ_FIELD(2) READ_FIELD(3) READ_FIELD(4) READ_FIELD(5)
    }
    expectToken(stream, 6);
}
