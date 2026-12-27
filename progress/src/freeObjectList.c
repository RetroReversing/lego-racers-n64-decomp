void freeMemBlock(void *);

/* Destroys each node in the list through its vtable's destroy entry (mode 3), in list order, then frees the buffer and clears the list. */
void freeObjectList(ObjectList *list) {
    ObjectNode *node = list->head;
    void (*destroy)(void *, ...);
    void *obj;
loop:
    if (node != 0) {
        destroy = node->vt->entries[1].fn;
        obj = (char *)node + node->vt->entries[1].offset;
        node = node->next;
        destroy(obj, 3);
        goto loop;
    }
    list->head = 0;
    if (list->buf != 0) {
        freeMemBlock(list->buf);
        list->buf = 0;
    }
    list->count = 0;
}
