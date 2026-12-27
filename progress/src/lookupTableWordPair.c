/* Reads one word from each of two tables: tables[0][index0] to *out0 and tables[1][index1] to *out1. */
void lookupTableWordPair(s32 **tables, s32 index0, s32 index1, s32 *out0, s32 *out1) {
    *out0 = tables[0][index0];
    *out1 = tables[1][index1];
}
