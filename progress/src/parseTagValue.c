typedef struct { short d; short i; void (*f)(); } VE;
typedef struct { char pad[0xA0]; VE e; } VT;
typedef struct { char pad[0x28]; VT *vt; char p[8]; unsigned int kind; char p2[0xC]; char name[8]; } Tag;
typedef struct { char pad[0x10]; Tag *tag; } ParseState;
typedef struct { char pad[0x84]; int x84, x88, x8c, x90, x94; } ParseResult;
int readInt(Tag *);
int findTagEntry(ParseState *, char *);
void parseEntryTagFields(ParseState *, ParseResult *);

/* Parses one tag value into the result: fixed-kind tags read their int or string fields directly, and any other kind goes to the generic field parser. */
void parseTagValue(ParseState *state, ParseResult *result) {
    Tag *tag = state->tag;
    switch (tag->kind) {
    case 0x33:
        result->x94 = readInt(tag);
        return;
    case 0x3A:
        tag->vt->e.f((char *)tag + tag->vt->e.d);
        result->x8c = findTagEntry(state, tag->name);
        return;
    case 0x3B:
        tag->vt->e.f((char *)tag + tag->vt->e.d);
        result->x84 = findTagEntry(state, tag->name);
        tag = state->tag;
        tag->vt->e.f((char *)tag + tag->vt->e.d);
        result->x88 = findTagEntry(state, tag->name);
        return;
    }
    parseEntryTagFields(state, result);
}
