typedef struct { char pad[0x2DCC]; int count; } EntryTable;
typedef struct { char pad[0x354]; EntryTable *table; char pad2[0xEF4 - 0x358]; char item[0x2418 - 0xEF4]; char entryItems[0x36F8 - 0x2418]; int entryId; } MenuScreen;
int isEntryUnlocked(int);
void enableEntryItems(void *, int); void disableEntryItems(void *, int); void enableItem(void *, int); void disableItem(void *, int);

/* Refreshes an entry's two items: with two or more entries, the entry items follow its unlock state and the item is enabled; otherwise the entry is disabled. */
void refreshEntryItems(MenuScreen *screen) {
    if (screen->table->count >= 2) {
        if (isEntryUnlocked(screen->entryId) == 0) disableEntryItems(screen->entryItems, 5);
        else enableEntryItems(screen->entryItems, 5);
        enableItem(screen->item, 5);
    } else {
        enableEntryItems(screen->entryItems, 5);
        disableItem(screen->item, 5);
    }
}
