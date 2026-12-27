typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; s32 x4; s32 id; } Listener;
typedef struct { u32 n; Listener **arr; } ListenerList;
void forwardIfInactive(Listener *, s32);
static __inline__ s32 match(Listener *e, s32 id, s32 none) { return e->id != none && e->id == id; }
/* Sends an event to every listener in the list. A listener whose id matches is forwarded first; then each listener's slot-12 handler is called with the id and data. */
void dispatchIdEvent(ListenerList *list, s32 id, s32 data) {
    u32 i = 0;
    s32 none = -1;
loop:
    if (i < list->n) {
        if (match(list->arr[i], id, none)) forwardIfInactive(list->arr[i], 0);
        list->arr[i]->vt[12].f((char *)list->arr[i] + list->arr[i]->vt[12].d, id, data);
        i++;
        goto loop;
    }
}
