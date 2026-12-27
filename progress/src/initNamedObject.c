typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 p[0xEC]; VE *vt; } Ob;
typedef struct { VE *vt; } F;
typedef struct { s32 a; void *b; char *c; F *f; Ob *o; } S;
extern char displayNameBuffer[], D_800CAA00[], D_800CAA04[];
typedef void (*Fn)(void *, void *, char *, void *, f32);
void copyFixedString(void *, void *, s32); void fatalError(char *, s32, s32, s32);
static __inline__ void setDisplayName(char *s) { if (s) { copyFixedString(displayNameBuffer, s, 0x100); displayNameBuffer[0xFF] = 0; } else displayNameBuffer[0] = 0; }

/* Sets the display name, creates the entry's object from its factory, and initializes the object with
 * the entry's name and the caller's argument. */
void initNamedObject(S *entry, void *arg) {
    char *name = entry->c + 0x6DA;
    setDisplayName(entry->c + 0x701);
    entry->o = entry->f->vt[3].f((u8 *)entry->f + entry->f->vt[3].d);
    if (!entry->o) fatalError(D_800CAA00, 0, 0, 0);
    ((Fn)entry->o->vt[6].f)((u8 *)entry->o + entry->o->vt[6].d, entry->b, name, arg, 1.0f);
    setDisplayName(D_800CAA04);
}
