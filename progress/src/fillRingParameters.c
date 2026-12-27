typedef struct { s32 unk00[7]; f32 param; u8 links[4]; } RingNode;
typedef struct { RingNode *nodes; } RingTable;
extern s32 countChainEntries(RingTable *), findNextAssignedEntry(RingTable *, s32, s32 *);
/* Gives each node of the ring a parameter from 0 to 1 around it. Nodes between two assigned nodes are interpolated linearly. */
void fillRingParameters(RingTable *table) {
    s32 n = countChainEntries(table);
    f32 step = 1.0f / (f32)n;
    f32 pos = 0.0f;
    s32 k = 0;
    u32 linkIndex;
    do {
        table->nodes[k].param = pos;
        k = table->nodes[k].links[0];
        pos += step;
    } while (&table->nodes[k] != table->nodes && pos < 1.0f);
    k = 0;
    do {
        linkIndex = 1;
        while (1) {
            s32 m;
            if (linkIndex >= 4) break;
            m = table->nodes[k].links[linkIndex];
            if (m != 0xFF) {
                s32 r = findNextAssignedEntry(table, m, &n);
                f32 b;
                m = table->nodes[k].links[linkIndex];
                step = (table->nodes[r].param - table->nodes[k].param) / (f32)(n + 1);
                b = table->nodes[k].param + step;
                do {
                    table->nodes[m].param = b;
                    m = table->nodes[m].links[0];
                    b += step;
                } while (&table->nodes[m] != &table->nodes[r]);
            }
            linkIndex++;
        }
        k = table->nodes[k].links[0];
    } while (&table->nodes[k] != table->nodes);
}
