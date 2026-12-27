typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { VE *vt; s32 a; s32 id; } B;
typedef struct { u32 count; B **children; } O;
extern void forwardIfActive(B *, s32), forwardIfInactive(B *, s32);

/* Sends the active and inactive state ids to each child: children matching activeId get forwardIfActive, children matching inactiveId get forwardIfInactive, then both state notifications go to vtable slots 11 and 12. */
static __inline__ s32 matchesId(B *b, s32 k) { s32 r = 0; if (b->id != -1) r = b->id == k; return r; }
void forwardStateToChildren(O *list, s32 activeId, s32 inactiveId, s32 arg) { u32 i = 0; while (1) { B *child; if (i >= list->count) break; if (matchesId(list->children[i], activeId)) forwardIfActive(list->children[i], 0); if (matchesId(list->children[i], inactiveId)) forwardIfInactive(list->children[i], 0); child = list->children[i]; child->vt[11].f((char *)child + child->vt[11].d, activeId, arg); child = list->children[i]; child->vt[12].f((char *)child + child->vt[12].d, inactiveId, arg); i++; } }
