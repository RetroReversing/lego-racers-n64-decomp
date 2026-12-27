typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 b[0x9C]; } E;
typedef struct { u8 p[0x12C]; VE *vt; } O;
typedef struct { u8 p[0x58]; u32 n; u8 q[0xA0 - 0x5C]; E *e; } S;
/* Calls the owner's entry handler (vtable slot 36) once for each entry in the list. */
void callEntryHandlers(S *list, O *owner) {
    u32 index;
    for (index = 0; index < list->n; index++) owner->vt[36].f((u8 *)owner + owner->vt[36].d, &list->e[index]);
}
