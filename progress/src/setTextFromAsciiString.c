extern char buildRingLoop[];
s32 strlen(char *); u16 *allocMemBlock(s32); void fatalError(); void setTextBuffer(s32, u16 *); void resetWideStringLength(s32); void freeMemBlock(void *);
/* Converts an 8-bit string to a 16-bit buffer, hands it to the text slot and refreshes that slot. */
void setTextFromAsciiString(u8 *str, s32 slot) { s32 len = strlen(str); u16 *text = allocMemBlock((len + 1) * 2); s32 i; if (!text) fatalError(buildRingLoop + 0xCC, 0, 0, 0); for (i = 0; i < len; i++) text[i] = str[i]; text[len] = 0; setTextBuffer(slot, text); resetWideStringLength(slot); if (text) freeMemBlock(text); }
