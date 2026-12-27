typedef struct { char c[8]; } Name8;
typedef struct { int a; Name8 label; Name8 value; char p[0x2C - 0x14]; int x2c; } ListEntry;
typedef struct { int a; Name8 nm; char p[0x48 - 0xC]; ListEntry *e[4]; } EntryList;
typedef struct { char pad[0x31]; Name8 nm; char p[3]; int x3c; int x40; Name8 x44; Name8 x4c; } DisplayPanel;
typedef struct { DisplayPanel *d; char p[0x4610]; unsigned int fl; } PanelGroup;
typedef struct { char pad[0x354]; PanelGroup *g; char p[0x35C - 0x358]; void *w; unsigned short k; char p2[2]; int x364; char p3[0x1904 - 0x368]; EntryList *t; char p4[0x19DC - 0x1908]; char a[0x2F0]; char b[0x360]; int i; } SelectPanel;

/* Handles a button on the panel: confirm loads the selected entry into the display, cancel clears the stored flag. */
void onPanelButtonEvent(SelectPanel *p, void *w) {
    if (w == p->a) {
        EntryList *t = p->t;
        DisplayPanel *d;
        ListEntry *e;
        if (t == 0) goto end;
        d = p->g->d;
        d->nm = t->nm;
        e = p->t->e[p->i];
        if (e != 0) { d->x44 = e->label; d->x4c = e->value; d->x3c = 1; d->x40 = e->x2c; }
        if (p->g->fl & 2) p->k = 0x1E; else p->k = 0x13;
    } else if (w == p->b) {
        p->g->fl &= ~2;
        p->k = 2;
    }
end:
    if (p->k != 0xFFFF) p->x364 = 1;
    p->w = w;
}
