typedef struct { s16 d, i; void *(*f)(); } VtblEntry;
typedef struct { u8 b[4]; } B4;
typedef struct { s32 a[6]; } R4;
typedef struct { VtblEntry *vt; } Source;
typedef struct { s32 a[2]; VtblEntry *vt; } Handle;
typedef struct { s32 a[7]; s32 id; } SourceInfo;
typedef struct {
    s32 unk00;
    Handle *handle;     /* 0x04: created from the source, released by releaseBoundHandle */
    Source *source;     /* 0x08 */
    s32 valueA;         /* 0x0C */
    s32 valueB;         /* 0x10 */
    s32 valueC;         /* 0x14 */
    R4 range;           /* 0x18 */
    s32 hasColor;       /* 0x30 */
    B4 color;           /* 0x34 */
    s32 state;          /* 0x38 */
} BoundSlot;

void releaseBoundHandle(void *);

/* Binds a slot to a source: releases any previous handle, stores the new parameters, asks the source for the record id, creates a handle and hands it the id. */
void bindSlotToSource(BoundSlot *slot, Source *source, s32 valueA, s32 valueB, s32 valueC, R4 range, B4 *color) {
    s32 id;
    Handle *handle;

    if (slot->handle) releaseBoundHandle(slot);
    slot->state = 0;
    slot->valueA = valueA;
    slot->valueB = valueB;
    slot->valueC = valueC;
    slot->range = range;
    if (color == 0) slot->hasColor = 0;
    else { slot->hasColor = 1; slot->color = *color; }
    slot->source = source;
    id = ((SourceInfo *)source->vt[2].f((char *)source + source->vt[2].d))->id;
    { handle = slot->handle = (Handle *)slot->source->vt[4].f((char *)slot->source + slot->source->vt[4].d, slot->source->vt); handle->vt[9].f((char *)handle + handle->vt[9].d, id, slot, slot->valueA); }
}
