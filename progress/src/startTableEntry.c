typedef struct { s16 d; s16 i; void (*f)(void *, s32, s32, s32, f32); } VE;
typedef struct { u8 p[8]; s32 *t; } A;
typedef struct { u8 p0[0x24]; VE *vt; u8 p1[4]; A *a; u8 p2[0x48 - 0x30]; u16 fl; s16 idx; } S;
/* Starts a table entry on obj: records the index and table, calls the entry's method in vtable slot 20 with the table value at index, and sets flag 4. */
void startTableEntry(S *obj, A *table, s32 index, s32 flags, s32 extra, f32 scale) {
    VE *method;
    s32 value;

    obj->idx = index;
    obj->a = table;
    value = table->t[index];
    method = &obj->vt[20];
    method->f((u8 *)obj + method->d, value, flags, extra, scale);
    obj->fl |= 4;
}
