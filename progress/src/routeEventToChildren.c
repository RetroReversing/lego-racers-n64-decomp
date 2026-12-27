typedef struct { s16 off, pad; s32 (*fn)(); } VMethod;
typedef struct { VMethod *vt; s32 unk4; s32 id; } ChildNode;
typedef struct { u32 count; ChildNode **nodes; } ChildList;
typedef struct { char pad[0x24]; VMethod *vt; } EventSink;
typedef struct { char pad[0x44]; EventSink *sink; } EventPort;
typedef struct { char pad[0x18]; EventPort port; } EventOwner;
extern void forwardIfActive(ChildNode *, EventOwner *), forwardIfInactive(ChildNode *, EventOwner *);
static __inline__ s32 childHasId(ChildList *list, u32 i, s32 id) { s32 r = 0; if (list->nodes[i]->id != -1 && list->nodes[i]->vt[9].fn((char *)list->nodes[i] + list->nodes[i]->vt[9].off)) r = list->nodes[i]->id == id; return r; }
static __inline__ EventPort *portOf(EventOwner *owner) { return &owner->port; }
/* Sends an event to every child whose id matches idA or idB, then passes each child the event data. */
void routeEventToChildren(ChildList *list, s32 idA, s32 idB, EventOwner *owner) { s32 eventData[4]; u32 i = 0; while (1) { EventSink *sink; s32 *data; if (i >= list->count) break; if (childHasId(list, i, idA)) forwardIfActive(list->nodes[i], owner); if (childHasId(list, i, idB)) forwardIfInactive(list->nodes[i], owner); { EventPort *port; data = eventData; port = portOf(owner); sink = port->sink; } sink->vt[2].fn((char *)sink + sink->vt[2].off, data); list->nodes[i]->vt[11].fn((char *)list->nodes[i] + list->nodes[i]->vt[11].off, idA, data); list->nodes[i]->vt[12].fn((char *)list->nodes[i] + list->nodes[i]->vt[12].off, idB, data); i++; } }
