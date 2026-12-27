typedef struct ListNode { void *entries; s32 pad[3]; struct ListNode *next; } ListNode;
void *findNameTableEntry(ListNode *, const char *);
/* Walks the node list at obj+0x38 and returns the first value stored under name, or NULL if no node has it. */
void *findListEntryByName(u8 *obj, const char *name) {
    ListNode *node = *(ListNode **)(obj + 0x38);
    void *found;
    while (1) {
        if (node == NULL) {
            found = NULL;
            break;
        }
        if (node->entries == NULL)
            found = NULL;
        else
            found = findNameTableEntry(node, name);
        if (found != NULL)
            break;
        node = node->next;
    }
    return found;
}
