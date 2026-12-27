typedef struct { s16 d; s16 i; void *(*f)(); } VtblEntry;
typedef struct { VtblEntry *vt; } GameObj;
typedef struct { u8 b[9]; } NameSlot;
typedef struct { u8 p[0x84]; u32 n; GameObj **o; NameSlot *nm; } NameList;
void freeMemBlock(void *);
/* Lets each object's vtable slot 1 take its name slot back, then frees the name table and clears it. */
void freeObjectNames(NameList *list) {
    if (list->nm != 0) {
        u32 i;
        for (i = 0; i < list->n; i++) list->o[i]->vt[1].f((u8 *)list->o[i] + list->o[i]->vt[1].d, &list->nm[i]);
        if (list->nm != 0) freeMemBlock(list->nm);
        list->nm = 0;
    }
}
