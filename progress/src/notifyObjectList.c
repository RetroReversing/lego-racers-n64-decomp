typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { u32 n; O **a; } S;
/* Calls the object's handler (vtable slot 8) with the given argument, for each object in the list. */
void notifyObjectList(S *list, s32 arg) {
    u32 index;
    for (index = 0; index < list->n; index++) {
        O *obj = list->a[index];
        obj->vt[8].f((u8 *)obj + obj->vt[8].d, arg);
    }
}
