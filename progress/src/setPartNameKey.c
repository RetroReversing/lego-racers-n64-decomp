typedef struct { char s[5]; } PartNameKey;
typedef struct { s16 d; s16 i; void (*f)(void *); } VE;
typedef struct { char pad[0x12C]; VE *vt; } C;
typedef struct { char pad[0xC]; C *c; char p2[0x110-0x10]; s32 x110; char p3[0x150-0x114]; s32 x150; PartNameKey n; } S;
void lookupPartList(s32, PartNameKey *, s32, s32);

/* Stores the part's name key, resets its child object, then looks up the part list for that key. */
void setPartNameKey(S *part, PartNameKey *key) {
    C *child;

    part->n = *key;
    child = part->c;
    child->vt[61].f((char *)child + child->vt[61].d);
    lookupPartList(part->x150, &part->n, part->x110, 0);
}
