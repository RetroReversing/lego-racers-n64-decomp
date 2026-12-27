typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { u32 n; O **a; } S;
/* Calls the slot 10 method of every object in the list, in order. */
void tickObjectList(S *list) {
    u32 idx;
    for (idx = 0; idx < list->n; idx++) {
        O *obj = list->a[idx];
        obj->vt[10].f((u8 *)obj + obj->vt[10].d);
    }
}
