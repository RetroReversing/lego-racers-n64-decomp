typedef struct ListNode { void *entries; s32 pad[3]; struct ListNode *next; } ListNode;
void *func_8005909C(ListNode *, const char *);
/* Walks the owner's linked list of name tables and returns the first match for the name, or NULL. */ void *findNameInTableList(u8 *this, const char *name) {
    ListNode *table = *(ListNode **)(this + 0x34);
    void *found;
    while (1) {
        if (table == NULL) {
            found = NULL;
            break;
        }
        if (table->entries == NULL)
            found = NULL;
        else
            found = func_8005909C(table, name);
        if (found != NULL)
            break;
        table = table->next;
    }
    return found;
}
