typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[0x38]; s32 fl; u8 q[0x4C - 0x3C]; VE *vt; } C;
typedef struct { u8 p[8]; VE *vt; u8 q[8]; u32 n; } S;

/* Walks the owner's children and resets each one whose active flag (bit 0) is clear. */
void resetInactiveChildren(S *owner) {
    u32 index = 0;
loop:
    if (index < owner->n) {
        C *child = owner->vt[9].f((u8 *)owner + owner->vt[9].d, index);
        if (!(child->fl & 1)) child->vt[5].f((u8 *)child + child->vt[5].d);
        index++;
        goto loop;
    }
}
