typedef struct { char pad[0x18]; s16 off; s16 pad2; void (*fn)(void *, void *, void *); } EventSinkVtable;
typedef struct { char pad[0x14]; s32 state; u8 flags; char pad2[3]; EventSinkVtable *vt; } EventSink;

/* Delivers an event to a sink when its flag bit 4 is clear and its state is 1 or 4. The sink's vtable callback gets the event. */
void sendEntryEvent(EventSink *sink, void *event) {
    if (!(sink->flags & 4) && (sink->state == 1 || sink->state == 4)) {
        sink->vt->fn((char *)sink + sink->vt->off, event, sink);
    }
}
