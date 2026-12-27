struct TintEvent { s32 a[2]; s32 x8, xc, x10, x14, x18; };
struct TintObject { s32 a[5]; s32 state; s32 b[10]; void (TintObject::*handler)(s32, s32, s32, s32); };
extern "C" void updateTintColors(TintObject *);

/* Handles an event for a tinted object: when the event's state differs, stores it and refreshes the tint colours, then calls the object's handler with the event's arguments. */
extern "C" void handleTintEvent(TintObject *obj, TintEvent *ev) {
    if (ev->x8 != obj->state) {
        obj->state = ev->x8;
        updateTintColors(obj);
    }
    (obj->*(obj->handler))(ev->xc, ev->x10, ev->x14, ev->x18);
}
