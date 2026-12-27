typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } Obj;
typedef struct { char p[0x10]; Obj *o; void *x14; } Parser;
typedef struct { char p[0xa8]; s32 table[6][3]; } ParamTable;

static __inline__ u32 getTag(Obj *o) { return o->tag; }
#define NEXT_TOKEN(o) ((o)->vt->e[20].f((char *)(o) + (o)->vt->e[20].d))
#define REPORT_ERROR(o, code) ((o)->vt->e[19].f((char *)(o) + (o)->vt->e[19].d, code))

s32 findNodeByName(void *, void *), findNamedEntry(void *, void *);
void readEntityBlock(Parser *, char *), readIntQuad(Parser *, void *);

/* Parses a block of tokens into the record e. Tag 0x29 fills six s32 values,
 * tag 0x28 fills a 6x3 table (three rows), tag 0x2C reads an int quad. */
void parseParamBlock(Parser *p, char *e) {
    s32 i;
    s32 n = 0;

    if (NEXT_TOKEN(p->o) != 5) REPORT_ERROR(p->o, 5);
    while (NEXT_TOKEN(p->o) != 6) {
        switch (getTag(p->o)) {
        case 0x3a:
            readEntityBlock(p, e);
            break;
        case 0x2c:
            readIntQuad(p, e + 0xf0);
            break;
        case 0x29:
            i = 0;
            while (1) {
                if (i >= 6) break;
                {
                    Obj *o = p->o;
                    NEXT_TOKEN(o);
                    ((s32 *)(e + 0x90))[i] = findNodeByName(p->x14, o->name);
                }
                i++;
            }
            break;
        case 0x28:
            i = 0;
            while (1) {
                if (i >= 6) break;
                {
                    Obj *o = p->o;
                    NEXT_TOKEN(o);
                    ((ParamTable *)e)->table[i][n] = findNamedEntry(p->x14, o->name);
                }
                i++;
            }
            n++;
            break;
        default:
            REPORT_ERROR(p->o, 0x13);
            break;
        }
    }
    if (n != 3) REPORT_ERROR(p->o, 0x13);
}
