typedef struct TextBuffer { unsigned short *buf; unsigned short cap; short x; short len; } TextBuffer;
int wideStrLen(unsigned short *);
void *memcpy(void *, const void *, unsigned int);

/* Copies a zero-terminated wide string into the buffer; returns 0 and leaves it unchanged if the string does not fit. */
int setTextBuffer(TextBuffer *text, unsigned short *str) {
    int n = wideStrLen(str);
    if (n >= text->cap) return 0;
    memcpy(text->buf, str, n * 2);
    text->buf[n] = 0;
    text->len = n;
    return 1;
}
