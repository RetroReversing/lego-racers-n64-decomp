typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[21]; } VT;
typedef struct { u8 pad[0x28]; VT *vt; u8 p2[0x18]; char name[8]; } P;
typedef struct { u8 pad[0x44]; s32 st; u8 p2[0x14]; char name[8]; } O;
void expectToken(P *, s32);
void copyFixedString(void *, void *, s32);
void parseEntryExtraProperty(O *, P *, s32, s32, s32);

/* Reads one entry block up to its closing brace: tagged fields go to the entry, and a name
   field fills entry->name. Falls back to error 0x13 when no name was given. */
void readEntryBody(O *entry, P *parser, s32 a2, s32 a3) {
    s32 tok;

    expectToken(parser, 5);
    entry->st = 3;
    for (;;) {
        tok = parser->vt->e[20].f((char *)parser + parser->vt->e[20].d);
        if (tok == 6) break;
        if (tok == 0x4D) {
            /* skip the name's string token, then copy the name */
            parser->vt->e[20].f((char *)parser + parser->vt->e[20].d);
            copyFixedString(entry->name, parser->name, 8);
        } else {
            parseEntryExtraProperty(entry, parser, tok, a2, a3);
        }
    }
    if (entry->name[0] == 0) parser->vt->e[19].f((char *)parser + parser->vt->e[19].d, 0x13);
}
