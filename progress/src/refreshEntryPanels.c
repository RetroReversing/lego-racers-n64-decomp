typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0x90]; VE e90; VE e98; } VT;
typedef struct { char pad[0x54]; VT *vt; } A;
typedef struct { char pad[0x54]; int st; } O;
typedef struct { char pad[0x368]; O *o[14]; int i; char p[0x144C - 0x3A4]; A a; char p2[0x173C - 0x144C - sizeof(A)]; A b; } S;
void rebuildEntryList(S *); void refreshEntryLabels(S *); void updatePendingObject(S *, int);

/* Rebuilds the entry list, then refreshes both slot panels with the entry chosen by the current item's state (state 3 uses e90, otherwise e98), and finally calls func_801015B0 with the value. */
void refreshEntryPanels(S *list, int value) {
    rebuildEntryList(list); refreshEntryLabels(list);
#define VC(o, e) { char *t = (char *)(o); (o)->vt->e.f(t + (o)->vt->e.d, 0); }
    if (list->o[list->i]->st == 3) { VC(&list->a, e90); VC(&list->b, e90); }
    else { VC(&list->a, e98); VC(&list->b, e98); }
    updatePendingObject(list, value);
}
