typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x118]; VE e; } VT;
typedef struct { char pad[0x12C]; VT *vt; } O;
typedef struct { char b[0xF4]; } E;
typedef struct { char pad[0x24]; O *o; char p2[0x10]; E *e; char p3[0x3C]; unsigned int n; } S;
/* Calls the owner's first vtable slot once per entry in the list, passing the list's entry array. */ void updateOwnerEntries(S *list) { unsigned int i; for (i = 0; i < list->n; i++) { O *o = list->o; o->vt->e.f((char *)o + o->vt->e.d, &list->e[list->n]); } }
