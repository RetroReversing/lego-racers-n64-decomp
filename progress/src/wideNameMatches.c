typedef struct { u16 *buf; u16 a; u16 start; u16 end; } WideName;
s32 wideStrLen(u16 *);

/* Returns 1 if the wide string s equals the first (end - start) characters of the name's buffer, else 0. */
s32 wideNameMatches(WideName *p, u16 *s) {
    s32 n = (u16)(p->end - p->start);
    if (n != wideStrLen(s)) return 0;
    for (n--; n >= 0; n--) {
        if (p->buf[n] != s[n]) return 0;
    }
    return 1;
}
