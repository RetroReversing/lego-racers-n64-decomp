typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[7]; } VT;
typedef struct { VT *vt; } C;
typedef struct { u32 n; C **arr; } O;
/* Calls slot 6 of the vtable of each object in list, passing param. */ void callObjectSlot6ForAll(O *list, s32 param) {
    u32 i;
    for (i = 0; i < list->n; i++) list->arr[i]->vt->e[6].f((char *)list->arr[i] + list->arr[i]->vt->e[6].d, param);
}
