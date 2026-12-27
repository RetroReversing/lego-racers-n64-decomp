typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE;
typedef struct { VE e[22]; } VT;
typedef struct { u8 pad[0x54]; VT *vt; u8 p2[0x10]; s32 n; u8 p3[0x64]; s32 tab[1]; } O;

/* Calls the owner's slot-21 callback for each table entry that equals value, passing the entry's index. */
void selectSlotItem(O *owner, s32 value) {
    s32 index;

    for (index = 0; index < owner->n; index++) {
        if (owner->tab[index] == value) {
            owner->vt->e[21].f((char *)owner + owner->vt->e[21].d, index);
        }
    }
}
