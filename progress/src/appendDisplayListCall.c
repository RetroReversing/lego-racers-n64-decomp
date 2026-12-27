/* One 64-bit display list command, as two words. */
typedef struct { s32 w0; s32 w1; } DlCommand;
/* Display list buffer: limit and used count in command slots, and the write cursor. */
typedef struct { u8 pad00[0xC]; s32 limit; u32 used; DlCommand *cursor; } DlBuffer;
/* Source display list: its address (as a physical address) at +0x14. */
typedef struct { u8 pad00[0x14]; s32 address; } DlSource;

/* Writes a display list call command for source at the buffer cursor, if at least two slots remain. */
void appendDisplayListCall(DlBuffer *buffer, DlSource *source) {
    DlCommand *command;

    if ((u32)buffer->used < (u32)(buffer->limit - 2)) {
        command = buffer->cursor;
        command->w0 = 0xDE000000;
        command->w1 = source->address + 0x80000000;
    }
}
