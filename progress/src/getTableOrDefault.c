extern s32 D_80000764[];
/* Returns the table *table points to, or the built-in default table D_80000764 when table is null. */
s32 *getTableOrDefault(s32 unused, s32 **table) {
    if (table != 0) return *table;
    return D_80000764;
}
