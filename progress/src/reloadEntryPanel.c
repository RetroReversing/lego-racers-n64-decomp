typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0xA0]; VE e; } VTa;
typedef struct { char pad[0x54]; VTa *vt; } A;
typedef struct { char pad[0xF8]; VE e; } VT;
typedef struct { char p[3]; unsigned char k; } B4;
typedef struct { char pad[0x298C]; B4 b[8]; } G;
typedef struct { char pad[0x28]; unsigned short k; } M;
typedef struct { VT *vt; char p[0x350]; G *g; char p2[0x37C - 0x358]; unsigned int ids[8]; unsigned int n; unsigned int sel; int x3a4; char p3[0x1A2C - 0x3A8]; A a; } S;
int runPanelTransition(S *, int, M *); void rebuildEntryList(S *);

/* Reloads the entry panel after a pick: a pick of kind 11 switches the panel into its second state, and the list is rebuilt and the entry matching the current selection is highlighted. Returns 0 if the transition fails. */
int reloadEntryPanel(S *panel, int arg, M *item) {
    if (item->k == 11) panel->x3a4 = 1;
    item->k = 9;
    if (runPanelTransition(panel, arg, item) == 0) return 0;
    rebuildEntryList(panel);
    {
        unsigned int selectedId = panel->g->b[panel->x3a4].k, index;
        for (index = 0; index < panel->n; index++) if (panel->ids[index] == selectedId) { panel->sel = index; break; }
    }
    { char *target = (char *)&panel->a; panel->a.vt->e.f(target + panel->a.vt->e.d, 4); }
    panel->vt->e.f((char *)panel + panel->vt->e.d, 0);
    return 1;
}
