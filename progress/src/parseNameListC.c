typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char name[8]; } NameParser;
s32 parseBracketedInt(void *, NameParser *); void expectToken(NameParser *, s32); void copyFixedString(void *, void *, s32);
/* Parses a bracketed name list: reads the count, then copies each fixed 8-byte name from the source buffer into the parser's name field. */
void parseNameListC(char *p, NameParser *o) { s32 count, i, off; count = parseBracketedInt(p, o); expectToken(o, 5); i = 0; off = 0x741; while (({ s32 t = i < count; i++; t; })) { o->vt[20].f((char *)o + o->vt[20].d); copyFixedString(p + off, o->name, 8); off += 8; } expectToken(o, 6); }
