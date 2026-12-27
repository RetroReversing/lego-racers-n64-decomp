#define FIELD(type, p, off) (*(type *)((s8 *)(p) + (off)))
#define VCALL_AT(o, off, slot) FIELD(VTable *, o, off)->e[slot].f((char *)(o) + FIELD(VTable *, o, off)->e[slot].d

typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VEntry;
typedef struct { VEntry e[90]; } VTable;
typedef struct { s32 v[3]; } IntVec3;
typedef struct { char pad0[0x2c]; s32 id; f32 time; char obj[12]; f32 life; char pad1[0x18]; f32 matrix[9]; IntVec3 pos; char pad2[4]; u32 flags; char pad3[0xc]; s32 extra; char pad4[0x2c]; } ViewEntry;

void initViewState(void *, s32, f32);
void resetViewState(void *);
void doubleObjectBoundingRadius(void *, void *);

static __inline__ void copyMatrix3x3(f32 *d, f32 a, f32 b, f32 c, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j) {
    d[0] = a; d[1] = b; d[2] = c; d[3] = e; d[4] = f; d[5] = g; d[6] = h; d[7] = i; d[8] = j;
}

/* Shifts the view entries one slot toward the end of the list: each entry takes the previous one's state, and slot 0 is cleared and reused. Returns the list's field at 0x6c. */
s32 shiftViewStack(char *list) {
    ViewEntry *entry = FIELD(ViewEntry *, list, 0x7c) + FIELD(s32, list, 0x60) - 1;
    s32 savedId = entry->id;
    s32 remaining = FIELD(s32, list, 0x60) - 1;

    while (1) {
        if (remaining <= 0) {
            break;
        }
        {
            s32 id = entry[-1].id;
            entry->id = id;
            if (entry[-1].flags & 1) {
                initViewState(entry->obj, id, 1e37f);
                copyMatrix3x3(entry->matrix, entry[-1].matrix[0], entry[-1].matrix[1], entry[-1].matrix[2], entry[-1].matrix[3], entry[-1].matrix[4], entry[-1].matrix[5], entry[-1].matrix[6], entry[-1].matrix[7], entry[-1].matrix[8]);
                entry->pos = entry[-1].pos;
                entry->extra = entry[-1].extra;
                entry->life = -1.0f;
                entry->time = entry[-1].time;
                doubleObjectBoundingRadius(list, entry);
            } else {
                resetViewState(entry->obj);
            }
        }
        remaining--;
        entry--;
    }
    resetViewState(entry->obj);
    entry->id = savedId;
    VCALL_AT(list, 0x54, 18), 0);
    return FIELD(s32, list, 0x6c);
}
