typedef struct { u8 b[0x18]; } CommandEntry;
void initCommandEntry(CommandEntry *);

/* Initialises entry idx of the command table that starts 0xC bytes into this. */
void initCommandEntryAt(u8 *table, s32 index) {
    initCommandEntry(&((CommandEntry *)(table + 0xC))[index]);
}
