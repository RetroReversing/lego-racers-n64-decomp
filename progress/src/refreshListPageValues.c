typedef struct { u8 a, b, c, pad[0x25]; } E;
typedef struct { char pad[0x36B]; u8 k; char p1[3]; u8 k2; E e[2]; } Sub;
typedef struct { char pad[0x2624]; Sub s; } Q;
typedef struct { char pad[0x354]; Q *q; char p2[0x1B90-0x358]; s32 r0, r1; } S;
s32 queryActiveNode(S *, u8, u8);
/* Refreshes the page's two cached values by querying the nodes at the list's current and secondary entries. */ void refreshListPageValues(S *page) { Q *q = page->q; Sub *s = &q->s; page->r0 = queryActiveNode(page, s->e[s->k].a, s->e[s->k].c); page->r1 = queryActiveNode(page, s->e[q->s.k2].a, s->e[q->s.k2].c); }
