typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char p[0x24]; VE *vt; } O;
typedef struct { char p[0x12C]; VE *vt; } P;
typedef struct { O *o; s32 x4; s32 x8; s32 xc; char p[0x84-0x10]; } E;
typedef struct { char p[8]; s32 n; char p1[0x14-0xC]; E *e; } L;
f32 getObjectRadius(O *); void setBoundRadius(s32, f32);

/* Draws each visible entry in the list: entries with a negative radius draw themselves through their object's draw method, the rest get their bounds set from the object radius and are drawn by the renderer. */
void drawVisibleEntries(L *list, P *renderer) {
    E *entry = list->e;
    E *end = entry + list->n;
    for (; entry < end; entry++) {
        if (!entry->o || !entry->x8) continue;
        if (entry->xc < 0) {
            entry->o->vt[8].f((char *)entry->o + entry->o->vt[8].d, renderer);
        } else {
            setBoundRadius(entry->x4, getObjectRadius(entry->o));
            renderer->vt[45].f((char *)renderer + renderer->vt[45].d, entry->x4);
        }
    }
}
