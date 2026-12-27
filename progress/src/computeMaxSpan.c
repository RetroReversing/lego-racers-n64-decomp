typedef struct { u16 on; s16 pad; s32 a, b; char p2[0x14]; } E;
typedef struct { u32 n; E *e; } Q;
typedef struct { char pad[0x48]; u32 max; } S;
u32 computeCommandListSize(S *, s32, s32);
/* Sets state->max to the largest command list size among the enabled entries of the list. */
void computeMaxSpan(S *state, Q *list) {
    u32 i, size;
    E *entry;
    state->max = 0;
    i = 0;
    {
        u32 n = list->n;
        while (1) {
            if (i >= n) break;
            {
                s32 k = i << 5;
                entry = (E *)((s32)list->e + k);
            }
            if (entry->on != 0) {
                size = computeCommandListSize(state, entry->a, entry->b);
                if (state->max < size) state->max = size;
            }
            i++;
        }
    }
}
