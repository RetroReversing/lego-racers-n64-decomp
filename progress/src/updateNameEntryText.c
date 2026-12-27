/* Name-entry step. Mode 4 moves the cursor back one character and keeps the current letter if it is still in the alphabet; otherwise the letter resets to the alphabet's first character. */
static __inline__ u16 visibleLength(GolString *str) { return str->length - str->viewStart; }
u16 *textCharPtr(void *str, u16 index);
void updateStringLength(void *str);

void updateNameEntryText(NameEntry *entry, s32 mode) {
    entry->mode = mode;
    if (mode == 4) {
        if (entry->cursor) {
            entry->cursor--;
            entry->letterIndex = 0;
            while (1) {
                if (entry->letterIndex >= visibleLength(&entry->alphabet)) break;
                if (*textCharPtr(&entry->name, entry->cursor) == *textCharPtr(&entry->alphabet, entry->letterIndex)) {
                    updateStringLength(&entry->name);
                    return;
                }
                entry->letterIndex++;
            }
        }
        *textCharPtr(&entry->name, entry->cursor) = *textCharPtr(&entry->alphabet, 0);
        entry->letterIndex = 0;
        updateStringLength(&entry->name);
    }
}
