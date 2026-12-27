typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x34 - 0x2C]; unsigned int tag; char p3[0x44 - 0x38]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; void *x14; } S;
typedef struct { int x0[6]; short x18[6]; char x24[0x60]; int x84; int x88; int x8c; } E;
static __inline__ unsigned int getTag(O *o) { return o->tag; }
#define NEXT_TOKEN(o) ((o)->vt->ea0.f((char *)(o) + (o)->vt->ea0.d))
#define SKIP_TOKEN(o, code) ((o)->vt->e98.f((char *)(o) + (o)->vt->e98.d, code))
void *memset(void *, int, unsigned); int readInt(O *); void readIntQuad(S *, char *); void readFourBytes(S *, int *);
/* Reads one entity block into e: clears it to 0xFF, then fills its fields from the tagged records up to the closing token. */
void readEntityBlock(S *reader, E *e) {
    int i;
    memset(e, 0xFF, 0x18);
    if (NEXT_TOKEN(reader->o) != 5) SKIP_TOKEN(reader->o, 5);
    while (({ int t = NEXT_TOKEN(reader->o); t; }) != 6) {
        O *o = reader->o;
        switch (getTag(o)) {
        case 0x2D: e->x84 = readInt(o); break;
        case 0x2B: for (i = 0; i < 5; i++) e->x18[i] = readInt(reader->o); e->x8c = 1; break;
        case 0x2C: for (i = 0; i < 6; i++) readIntQuad(reader, e->x24 + i * 16); break;
        case 0x2A: for (i = 0; i < 6; i++) readFourBytes(reader, &e->x0[i]); e->x88 = 1; break;
        default: SKIP_TOKEN(reader->o, 0x13); break;
        }
    }
}
