typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE skipEntry; VE tokenTypeEntry; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x34 - 0x2C]; unsigned int tag; char p3[0x44 - 0x38]; char name[8]; } Token;
typedef struct { char pad[0x10]; Token *tok; void *reserved14; } TokenStream;
typedef struct { char p[0x38]; char name[8]; char nameFlag; char p2[7]; int valueA; int valueB; } Entry;
static __inline__ unsigned int getTag(Token *t) { return t->tag; }
static __inline__ int tokenType(Token *t) { return t->vt->tokenTypeEntry.f((char *)t + t->vt->tokenTypeEntry.d); }
static __inline__ int skipTokens(Token *t, int n) { return t->vt->skipEntry.f((char *)t + t->vt->skipEntry.d, n); }
void parseSubRecord(TokenStream *, Entry *);
void copyFixedString(char *, char *, int);
int readInt(Token *);
/* Parses one record body up to its end token: sub-records, the name, and two ints. */
void parseRecordBody(TokenStream *stream, Entry *entry) {
    if (tokenType(stream->tok) != 5) skipTokens(stream->tok, 5);
    entry->valueA = 0;
    entry->valueB = 0;
    while (({ int t = tokenType(stream->tok); t; }) != 6) {
        Token *tok = stream->tok;
        switch (getTag(tok)) {
        case 0x36: parseSubRecord(stream, entry); break;
        case 0x2D: tokenType(tok); copyFixedString(entry->name, tok->name, 8); entry->nameFlag = 0; break;
        case 0x33: entry->valueA = readInt(tok); entry->valueB = readInt(stream->tok); break;
        default: skipTokens(stream->tok, 0x13); break;
        }
    }
}
