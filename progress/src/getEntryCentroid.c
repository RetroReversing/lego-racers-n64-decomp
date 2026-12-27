typedef unsigned char u8;
typedef unsigned short u16;
/* Entry data: a weight at 0x10. Entries with weight of at least 0x800 count toward the centroid. */
typedef struct { u8 p[0x10]; u16 weight; } EntryData;
typedef struct { s32 x, y, z, r; } Placement;
/* Entry: its data, a key, and five values. */
typedef struct { EntryData *data; s32 key; s32 q[5]; } Entry;
/* Entry table: two counters, a count, then the entries inline. */
typedef struct { s32 a, b, n; Entry *e; } EntryTable;
/* Owner of the entry table, which sits at 0xA4. */
typedef struct { u8 p[0xA4]; EntryTable table; } PlacementOwner;

void getEntryPlacement(Entry *, s32 *, s32 *, s32 *, s32 *);
s32 sumPieceVoxels(EntryData *, s32, s32, s32, s32, s32 *, s32 *, s32 *);
static __inline__ s32 pendingEntryCount(EntryTable *t) { return t->n; }
static __inline__ Entry *entryAt(EntryTable *t, s32 i) { return (Entry *)(i * sizeof(Entry) + (s32)t->e); }

/* Averages the placed positions of the heavy entries (weight of at least 0x800) in the owner's table. X is offset by -4.5 and Y by -2.5. Returns how many entries were counted; with none, the outputs are zero. */
s32 getEntryCentroid(PlacementOwner *owner, f32 *outX, f32 *outY, f32 *outZ) {
    s32 count = 0, m = pendingEntryCount(&owner->table), sumZ = 0, sumY = 0, sumX = 0, i = 0;
    while (1) {
        if (i >= m) break;
        {
            Entry *e = entryAt(&owner->table, i);
            EntryData *data = e->data;
            s32 w = data->weight;
            if (w >= 0x800) {
                s32 a, b, c, r, x, y, z;
                getEntryPlacement(e, &a, &b, &c, &r);
                count += sumPieceVoxels(data, a, b, c, r, &x, &y, &z);
                sumX += x;
                sumY += y;
                sumZ += z;
            }
        }
        i++;
    }
    if (count) {
        *outX = (f32)sumX / (f32)count - 4.5f;
        *outY = (f32)sumY / (f32)count - 2.5f;
        *outZ = (f32)sumZ / (f32)count;
    } else {
        *outX = *outY = *outZ = 0.0f;
    }
    return count;
}
