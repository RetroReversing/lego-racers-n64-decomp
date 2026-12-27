typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[5]; } VT;
typedef struct { u8 pad[0x24]; VT *vt; u8 p2[0xF4 - 0x28]; } E;
typedef struct { u8 pad[0x38]; E *arr; u8 p2[0x3C]; u32 n; } O;
/* Calls method slot 4 of the entry at index n once per pass of the loop, passing value to it; the loop counter is not used to pick the entry. */ void callEntryMethodFour(O *owner, s32 value) {
    u32 i;
    for (i = 0; i < owner->n; i++) owner->arr[owner->n].vt->e[4].f((char *)&owner->arr[owner->n] + owner->arr[owner->n].vt->e[4].d, value);
}
