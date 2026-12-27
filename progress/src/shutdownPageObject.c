s32 shutdownObjectHooks(void *);
void releasePageRecords(void *);

/* Releases a page's record table and runs its shutdown hooks. Returns 1 if the page was already inactive. */
s32 shutdownPageObject(u8 *page) {
    if (*(s32 *)(page + 4) == 0) return 1;
    releasePageRecords(page);
    return shutdownObjectHooks(page);
}
