typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x34 - 0x2C]; unsigned int tag; char p3[0x44 - 0x38]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; void *x14; } S;
typedef struct { int a[3]; int xc; int x10; int x14; } TaggedFields;
static __inline__ unsigned int getTag(O *o) { return o->tag; }
#define TYPE(o) ((o)->vt->ea0.f((char *)(o) + (o)->vt->ea0.d))
#define SKIP(o, a) ((o)->vt->e98.f((char *)(o) + (o)->vt->e98.d, a))
int readInt(O *);
/* Reads a tagged group of fields until token 6: tag 0x2B fills the three-int vector, 0x2D and 0x2F fill the scalar fields, and unknown tags are skipped with an error. */
void parseTaggedFields(S *reader, TaggedFields *fields) {
    if (TYPE(reader->o) != 5) SKIP(reader->o, 5);
    while (({ int t = TYPE(reader->o); t; }) != 6) {
        O *cur = reader->o;
        switch (getTag(cur)) {
        case 0x2B: { int i; for (i = 0; i < 3; i++) fields->a[i] = readInt(reader->o); } break;
        case 0x2D: fields->xc = readInt(cur); break;
        case 0x2F: fields->x10 = readInt(cur); fields->x14 = readInt(reader->o); break;
        default: SKIP(reader->o, 0x13); break;
        }
    }
}
