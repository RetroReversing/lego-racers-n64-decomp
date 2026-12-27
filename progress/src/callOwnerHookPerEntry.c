typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[46]; } VT;
typedef struct { u8 pad[0x12C]; VT *vt; } C;
typedef struct { u8 b[0x5C]; } E;
typedef struct { u8 pad[0x68]; u32 n; u8 p2[0xA0]; E *arr; } O;
/* Calls the owner's hook in vtable slot 45 once for each entry in list. */ void callOwnerHookPerEntry(O *list, C *owner) {
    u32 i;
    for (i = 0; i < list->n; i++) owner->vt->e[45].f((char *)owner + owner->vt->e[45].d, &list->arr[i]);
}
