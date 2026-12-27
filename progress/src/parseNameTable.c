typedef struct { s16 d; s16 i; void *(*f)(); } VTableEntry;
typedef struct { char pad[0x28]; VTableEntry *vt; char p1[0x44-0x2C]; char name[8]; } NameParser;
typedef struct { char p0[0x14]; s32 count; char p1[0x6B2-0x18]; } NameTable;
s32 parseBracketedInt(void *, NameParser *); void expectToken(NameParser *, s32); void copyFixedString(void *, void *, s32);
/* Parses a bracketed name table: stores the count in the table, then copies each fixed 8-byte name from the parser into the table, starting at offset 0x6B2. */
void parseNameTable(NameTable *table, NameParser *parser) { s32 i; s32 off; table->count = parseBracketedInt(table, parser); expectToken(parser, 5); i = 0; off = 0x6B2; while (({ s32 t = i < table->count; i++; t; })) { parser->vt[20].f((char *)parser + parser->vt[20].d); copyFixedString((char *)table + off, parser->name, 8); off += 8; } expectToken(parser, 6); }
