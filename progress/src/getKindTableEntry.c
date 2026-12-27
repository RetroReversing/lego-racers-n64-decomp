typedef struct { s32 v[23]; } Rec23;
typedef struct { s32 v[13]; } Rec13;
typedef struct { s32 v[25]; } Rec25;
typedef struct { s32 v[12]; } Rec12;
typedef struct { s32 v[11]; } Rec11;
typedef struct { s32 v[18]; } Rec18;
typedef struct { s32 v[9]; } Rec9;
typedef struct { s32 v[14]; } Rec14;

/* Per-kind record tables, indexed by kind k. */
typedef struct {
    u8 pad00[0x5C];
    Rec23 *table0;
    Rec13 *table1;
    Rec13 *table2;
    Rec25 *table3;
    s32 unk6C;
    Rec13 *table5;
    Rec12 *table6;
    Rec11 *table9;
    Rec18 *table7;
    Rec9 *table8;
    Rec13 *table10;
    Rec11 *table11;
    Rec14 *table12;
} KindTables;

/* Returns entry i of the table for kind k, or NULL for a kind with no table. */
void *getKindTableEntry(KindTables *o, u32 k, s32 i) {
    switch (k) {
    case 0: return &o->table0[i];
    case 1: return &o->table1[i];
    case 2: return &o->table2[i];
    case 3: return &o->table3[i];
    case 5: return &o->table5[i];
    case 6: return &o->table6[i];
    case 9: return &o->table9[i];
    case 7: return &o->table7[i];
    case 8: return &o->table8[i];
    case 10: return &o->table10[i];
    case 11: return &o->table11[i];
    case 12: return &o->table12[i];
    }
    return 0;
}
