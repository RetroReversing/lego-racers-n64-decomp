typedef unsigned char u8;
typedef signed int s32;
typedef struct { u8 pad[0x5428]; s32 state; s32 nextState; } PageFrame;
void layoutPageItems(void *);
void clearPageSlotFlags(void *);
void enterMenuPage(void *);
void clearThreeEntryFlags(void *);

/* Moves a page from its current state to the pending next state: runs the exit step for the current state, then the enter step for the new one. */
void switchPageState(PageFrame *page) {
    s32 cur;
    s32 next;

    cur = page->state;
    switch (cur) {
    case 0:
        clearPageSlotFlags(page);
        break;
    case 1:
        clearThreeEntryFlags(page);
        break;
    }
    next = page->nextState;
    do { page->state = next; } while (0);
    cur = next;
    switch (cur) {
    case 0:
        layoutPageItems(page);
        break;
    case 1:
        enterMenuPage(page);
        break;
    }
}
