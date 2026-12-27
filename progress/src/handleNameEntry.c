typedef struct { s32 pad; u32 code; } MenuEvent;
typedef struct { s32 pad; u16 unk4; u16 first; u16 last; } CharSet;
typedef struct {
    u8 pad0[0x16c];
    void *sfxOwner;
    u8 pad1[0x1a8 - 0x170];
    u16 sfxChange;
    u16 sfxAdvance;
    u16 sfxDelete;
    u16 sfxBlocked;
    u8 pad2[0x1f4 - 0x1b0];
    u16 charIndex;
    u8 pad3[0x1fc - 0x1f6];
    CharSet alphabet;
    u8 nameText[0x30];
    u16 maxLen;
    u16 cursor;
} NameEntry;
static __inline__ u16 charSetLength(CharSet *set) { return set->last - set->first; }
u16 *textCharPtr(void *, u16);
void playMenuSound(void *, u16);
void updateStringLength(void *);

/* Handles one event for the name-entry box. Up and down cycle the letter under
 * the cursor through the alphabet, the advance event moves the cursor on, and
 * the delete event backs up one letter. Returns the box if it handled the event,
 * otherwise 0. */
void *handleNameEntry(NameEntry *entry, MenuEvent *event)
{
    switch (event->code) {
    case 0x30000007:
    case 0x40000000:
        if (entry->cursor != entry->maxLen) {
            u16 *p;

            entry->charIndex = (entry->charIndex + 1) % charSetLength(&entry->alphabet);
            p = textCharPtr(entry->nameText, entry->cursor);
            *p = *textCharPtr(&entry->alphabet, entry->charIndex);
            playMenuSound(entry->sfxOwner, entry->sfxChange);
        } else {
            playMenuSound(entry->sfxOwner, entry->sfxBlocked);
        }
        break;
    case 0x30000009:
    case 0x40000001:
        if (entry->cursor != entry->maxLen) {
            u16 *p;

            entry->charIndex = entry->charIndex ? entry->charIndex - 1 : charSetLength(&entry->alphabet) - 1;
            p = textCharPtr(entry->nameText, entry->cursor);
            *p = *textCharPtr(&entry->alphabet, entry->charIndex);
            playMenuSound(entry->sfxOwner, entry->sfxChange);
        } else {
            playMenuSound(entry->sfxOwner, entry->sfxBlocked);
        }
        break;
    case 0x30000004:
        if (entry->cursor < entry->maxLen) {
            *textCharPtr(entry->nameText, ++entry->cursor) = *textCharPtr(&entry->alphabet, entry->charIndex);
            entry->charIndex = 0;
            if (entry->cursor < entry->maxLen) {
                *textCharPtr(entry->nameText, entry->cursor) = *textCharPtr(&entry->alphabet, entry->charIndex);
            } else {
                *textCharPtr(entry->nameText, entry->cursor) = 0;
            }
            playMenuSound(entry->sfxOwner, entry->sfxAdvance);
        } else {
            playMenuSound(entry->sfxOwner, entry->sfxBlocked);
        }
        break;
    case 0x30000005:
        if (entry->cursor) {
            CharSet *set;

            *textCharPtr(entry->nameText, entry->cursor) = 0;
            entry->charIndex = 0;
            entry->cursor--;
            set = &entry->alphabet;
            while (entry->charIndex < charSetLength(set)) {
                u16 *p = textCharPtr(entry->nameText, entry->cursor);
                if (*p == *textCharPtr(set, entry->charIndex)) {
                    break;
                }
                entry->charIndex++;
            }
            playMenuSound(entry->sfxOwner, entry->sfxDelete);
        } else {
            playMenuSound(entry->sfxOwner, entry->sfxBlocked);
            return 0;
        }
        break;
    default:
        return 0;
    }
    updateStringLength(entry->nameText);
    return entry;
}
