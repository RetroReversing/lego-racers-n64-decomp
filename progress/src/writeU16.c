typedef struct { s32 pad[5]; u8 *cursor; } TableWriter;

/* Writes v as two bytes, high byte first, and advances the writer's cursor. */
void writeU16(TableWriter *w, s32 v) { *w->cursor++ = v >> 8; *w->cursor++ = v; }
