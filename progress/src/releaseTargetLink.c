typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { u8 p[0x20]; s32 mode; s32 target; u8 q[0x58 - 0x28]; s32 x58; u32 flags; } S;
void clearLinkAndNotify(S *, s32, O *);

/* Releases a link from s to its target object: a mode-2 link clears the target's 0x10000
   flag, the link state is reset, then the owner o is notified. */
void releaseTargetLink(S *s, s32 a1, O *o) {
    if (s->target != 0) {
        if (s->mode == 2 && s->x58 >= 0) ((S *)s->target)->flags &= ~0x10000;
        clearLinkAndNotify(s, a1, o);
        if (o != 0) o->vt[6].f((u8 *)o + o->vt[6].d, a1, s, s);
    }
}
