typedef struct { char c[31]; } N31;
typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0xA0]; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x44 - 0x2C]; N31 name; } O;
typedef struct { char p[0x701]; N31 a; char p2; N31 b; } S;
#define TYPE(o) ((o)->vt->ea0.f((char *)(o) + (o)->vt->ea0.d))
void parseBracketedInt(S *, O *);
void expectToken(O *, int);

/* Parses a braced pair of names: reads each entry's name into the parser's first and second name slots. */
void parseNamePair(S *p, O *o) {
    parseBracketedInt(p, o);
    expectToken(o, 5);
    TYPE(o);
    p->a = o->name;
    TYPE(o);
    p->b = o->name;
    expectToken(o, 6);
}
