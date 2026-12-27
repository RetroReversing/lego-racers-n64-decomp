extern u16 textScratch[];
u32 strlen(const char *); void setTextBuffer(void *, u16 *, u32);
/* Copies a C string into the text scratch buffer as 16-bit characters and sets it as the text of the target. */
void setTextFromString(u8 *text, void *target) { u32 n = strlen(text), i; for (i = 0; i < n; i++) textScratch[i] = text[i]; textScratch[n] = 0; setTextBuffer(target, textScratch, n); }
