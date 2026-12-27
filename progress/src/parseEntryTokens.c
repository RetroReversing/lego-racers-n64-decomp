typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[21]; } VT;
typedef struct { u8 pad[0x28]; VT *vt; } R;
typedef struct { u8 pad[0x14]; s32 a14; } O;
void resetEntryRecord(O *);
void expectToken(R *, s32);
s32 parseEntryProperty(O *, R *, s32, s32);
/* Reads tokens up to the closing brace of one entry body; each token goes to func_800E61B8, and unhandled ones are reported via vtable slot 19. */
void parseEntryTokens(O *entry, R *reader, s32 arg) {
    s32 token;
    if (entry->a14 != 0) resetEntryRecord(entry);
    expectToken(reader, 5);
    while ((token = reader->vt->e[20].f((char *)reader + reader->vt->e[20].d)) != 6) {
        if (parseEntryProperty(entry, reader, arg, token) == 0) reader->vt->e[19].f((char *)reader + reader->vt->e[19].d, 0);
    }
    if (entry->a14 == 0) reader->vt->e[19].f((char *)reader + reader->vt->e[19].d, 0x13);
}
