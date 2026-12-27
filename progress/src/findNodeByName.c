typedef struct ListNode { void *entries; s32 pad[3]; struct ListNode *next; } ListNode;
void *findNameTableEntry(ListNode *, const char *);
/* Searches the object's node list (head at +0x40) for a name; returns the first matching entry, or NULL. */
void *findNodeByName(u8 *obj, const char *name) {
    ListNode *node = *(ListNode **)(obj + 0x40);
    void *result;
    while (1) {
        if (node == NULL) {
            result = NULL;
            break;
        }
        if (node->entries == NULL)
            result = NULL;
        else
            result = findNameTableEntry(node, name);
        if (result != NULL)
            break;
        node = node->next;
    }
    return result;
}
