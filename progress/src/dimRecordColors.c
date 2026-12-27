/* Halves the brightness (RGB, not alpha) of both colours of record i. */
typedef struct { u8 r, g, b, a; } Color;
typedef struct { u8 p[0xA8]; Color *colorA; Color *colorB; } RecordWidget;
typedef struct { RecordWidget *w; u8 q[0x4D8 - 4]; } RecordSlot;
typedef struct { u8 p[0x810]; RecordSlot n[4]; } RecordTable;
void setRecordColor(void *, u32);
typedef union { u8 b[4]; u32 w; } U;

static __inline__ void dim(Color *p) {
    Color c, d;
    U u;
    c = *p;
    c.r >>= 1;
    c.g >>= 1;
    c.b >>= 1;
    d = c;
    u.w = 0;
    u.b[0] = d.r;
    u.b[1] = d.g;
    u.b[2] = d.b;
    u.b[3] = d.a;
    setRecordColor(p, u.w);
}
static __inline__ RecordSlot *slotAt(RecordTable *table, s32 i) { return &table->n[i]; }

void dimRecordColors(RecordTable *table, s32 i) {
    dim((*(RecordWidget **)((s32)table + i * sizeof(RecordSlot) + 0x810))->colorA);
    dim(slotAt(table, i)->w->colorB);
}
