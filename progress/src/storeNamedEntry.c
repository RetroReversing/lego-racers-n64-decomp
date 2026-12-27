extern char D_8003CE3C[], D_8003CE30[];
typedef struct { s32 a; u8 p[4]; void **t; } S;
void *findListEntryByName(s32, char *);
void copyFixedString(char *, char *, s32);
void appendString(char *, char *);
void fatalError(char *, s32, s32, s32);
/* Looks up a named entry and stores it in slot i of the table; a missing name is a fatal error that reports the name. */
void storeNamedEntry(S *s, s32 i, char *name) {
    char buf[0x40];
    s->t[i] = findListEntryByName(s->a, name);
    if (s->t[i] == 0) {
        copyFixedString(buf, name, 8);
        buf[7] = 0;
        appendString(buf, D_8003CE3C);
        fatalError(D_8003CE30, 0, 0, 0);
    }
}
