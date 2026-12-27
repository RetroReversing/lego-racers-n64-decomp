typedef struct LabelRequest { s32 v[14]; s32 mode; s32 inTime; s32 outTime; } LabelRequest;
typedef struct LabelLayout { char head[0x54]; void *vtable; char pad[0xA8 - 0x58]; s32 inTime; s32 outTime; s32 pad2; s32 mode; s32 width; s32 height; } LabelLayout;

void applyEntryRecord(void *, void *);

/* Starts layout of a label request: runs the layout object's vtable hook, copies the request's timing and size into it, then applies the entry record. */
void beginLabelLayout(void *layoutPtr, void *requestPtr) {
    LabelLayout *layout = layoutPtr;
    LabelRequest *request = requestPtr;
    void *vt;

    vt = layout->vtable;
    (*(void (**)(void *))((char *)vt + 0x1C))((char *)layout + *(s16 *)((char *)vt + 0x18));
    layout->inTime = request->inTime;
    layout->outTime = request->outTime;
    layout->mode = request->mode;
    layout->width = request->v[6] - request->v[4];
    layout->height = request->v[7] - request->v[5];
    applyEntryRecord(layout, request);
}
