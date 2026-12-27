typedef struct { int b[0x18]; } M;
typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x18]; VE e; } VT;
typedef struct { char pad[0x54]; VT *vt; char p[0x1CC - 0x58]; M m; } S;
typedef struct { char pad[0x88]; M m; } Q;

int applyItemRecord(S *, Q *, int);
int bindAllSubObjects(S *, Q *);
int spawnItemFromTemplate(S *, Q *, int);

/* Copies the template's bounds into the item, runs its setup, binds its sub-objects and spawns it. Returns 0 if any step fails. */
int prepareAndSpawnItem(S *item, Q *tmpl, int flags) {
    int k;
    item->vt->e.f((char *)item + item->vt->e.d);
    item->m = tmpl->m;
    k = 5; do { k--; } while (k >= 0);
    if (applyItemRecord(item, tmpl, flags) == 0) return 0;
    if (bindAllSubObjects(item, tmpl) == 0) return 0;
    return spawnItemFromTemplate(item, tmpl, flags);
}
