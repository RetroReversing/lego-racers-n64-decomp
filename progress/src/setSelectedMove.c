typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[60]; } VtblSlots;
typedef struct { char p[0x54]; VtblSlots *vt; char p1[0x18]; s32 scrollX, scrollY; char p2[0x48]; void *entries; char p3[0xc]; void *curEntry; char p4[0x78]; s32 selectedMove; } CarouselState;
void *findEntryById(void *, s32);
void loadCarouselTable(CarouselState *);

/* Selects move a. Re-selecting the current move only reloads the carousel table; a new move resets the scroll, looks up its entry, reloads the table and calls vtable slot 21. */
void setSelectedMove(CarouselState *s, s32 a) {
    if (a == s->selectedMove) {
        loadCarouselTable(s);
    } else {
        s->scrollX = 0;
        s->scrollY = 0;
        s->curEntry = findEntryById(s->entries, a);
        s->selectedMove = a;
        loadCarouselTable(s);
        s->vt->e[21].f((char *)s + s->vt->e[21].d, 0);
    }
}
