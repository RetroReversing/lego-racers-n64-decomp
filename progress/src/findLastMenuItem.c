typedef struct MenuItem { char pad[0x198]; struct MenuItem *next; } MenuItem;
MenuItem *getMenuChainTail(void *);

/* Returns the last item after the menu's root, or NULL if the root has no items after it. */
MenuItem *findLastMenuItem(void *menu) {
    MenuItem *item = getMenuChainTail(menu);
    if (item->next == NULL) {
        return NULL;
    }
    do {
        item = item->next;
    } while (item->next != NULL);
    return item;
}
