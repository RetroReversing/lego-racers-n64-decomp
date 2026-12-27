#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char p[0x54]; VT *vt; char q[0x3c]; } RowEntry;
typedef struct { char x[0x78]; } RowSlot;
typedef struct { s32 unk0, enabled; char p[0x171c]; s32 rowFlags[2]; RowEntry e[2]; RowSlot b[2][3]; } RowPanel;

void drainListNodes(void *);
void initSlotGroup(void *, s32);
void registerMenuItem(void *, void *);

/* Sets up row i when its flag is set and the panel is enabled: initializes its slots, registers its three menu items, then calls its vtable slot 21 with 1. */
void spawnListRow(RowPanel *panel, s32 i) {
    s32 j;
    drainListNodes(&panel->e[i]);
    if (panel->rowFlags[i] && panel->enabled) {
        initSlotGroup(panel, i);
        for (j = 0; j < 3; j++) registerMenuItem(&panel->e[i], &panel->b[i][j]);
        F(VT*, i * 0x94 + (s32)panel, 0x1780)->e[21].f((char *)&panel->e[i] + F(VT*, i * 0x94 + (s32)panel, 0x1780)->e[21].d, 1);
    }
}
