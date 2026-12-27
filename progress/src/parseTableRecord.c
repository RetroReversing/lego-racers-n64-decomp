typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE set; VE get; } VT;
typedef struct { char pad[0x28]; VT *vt; } O;
typedef struct { char pad[0x10]; O *o; } S;
typedef struct { char pad[0x38]; char b; char p[0x3B]; int x74; } Q;
void parseTagValue(S *, Q *);

/* Parses one table record's body: marks the record as in use, moves the stream to the start tag (5), then parses tagged values until the end tag (6). */
void parseTableRecord(S *parser, Q *record) {
    record->b = 1;
    record->x74 = 1;
    if (parser->o->vt->get.f((char *)parser->o + parser->o->vt->get.d) != 5) parser->o->vt->set.f((char *)parser->o + parser->o->vt->set.d, 5);
    while (parser->o->vt->get.f((char *)parser->o + parser->o->vt->get.d) != 6) parseTagValue(parser, record);
}
