extern s32 gDefaultTable[];
/* Returns the table *table points to, or the built-in default table gDefaultTable when table is null. */
s32 *getTableOrDefault(s32 unused, s32 **table) {
    if (table != 0) return *table;
    return gDefaultTable;
}
