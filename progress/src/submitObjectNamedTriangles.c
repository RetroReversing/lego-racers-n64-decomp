typedef struct N { u8 pad[8]; struct N *next; } N;
N *findNameTableEntry(void *, const char *);
void submitTriangleVerts(N *, s32);
typedef struct { u8 pad[0x1C8]; s32 tbl; } O;
static __inline__ void each(s32 *tbl, const char *name, s32 arg) {
    N *n;
    if (*tbl != 0) {
        n = findNameTableEntry(tbl, name);
    loop:
        if (n != 0) {
            submitTriangleVerts(n, arg);
            n = n->next;
            goto loop;
        }
    }
}
/* Submits every entry stored under name in the object's name table (its bucket chain) to the triangle submitter, passing arg along. */ void submitObjectNamedTriangles(O *obj, s32 unused, const char *name, s32 arg) {
    each(&obj->tbl, name, arg);
}
