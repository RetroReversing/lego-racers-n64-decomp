typedef struct { s32 data; u16 count, begin, end; } NameSpan;
void resetWideStringLength(NameSpan *);

/* Points a name span at the u16 string p and measures it. With a nonzero count the span
   fails (and is cleared) when the string is at least that long; with count 0 the count
   becomes the measured length plus one. Returns 1 on success, 0 on failure. */
s32 setNameSpan(NameSpan *s, s32 p, s32 n) {
    s->data = 0; s->end = 0; s->begin = 0; s->count = 0;
    s->data = p;
    resetWideStringLength(s);
    if ((u16)n != 0) {
        if ((u16)(s->end - s->begin) >= (u16)n) { s->data = 0; s->end = 0; s->begin = 0; s->count = 0; return 0; }
    } else n = (u16)(s->end - s->begin) + 1;
    s->count = n;
    return 1;
}
