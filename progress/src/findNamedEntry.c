typedef struct NameTableNode {
    void *entries;
    u32 capacity;
    u32 reserved[2];
    struct NameTableNode *next;
} NameTableNode;

void *findNameTableEntry(NameTableNode *table, const char *name);

/* Searches the name-table chain stored at obj+0x3C for name; returns the first match, or NULL. */
void *findNamedEntry(u8 *obj, const char *name) {
    NameTableNode *table = *(NameTableNode **)(obj + 0x3C);
    void *result;
    while (1) {
        if (table == NULL) {
            result = NULL;
            break;
        }
        if (table->entries == NULL)
            result = NULL;
        else
            result = findNameTableEntry(table, name);
        if (result != NULL)
            break;
        table = table->next;
    }
    return result;
}
