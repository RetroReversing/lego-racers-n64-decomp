#define FIELD(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define INT_AT(p,o) FIELD(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define NEXT_TOKEN(o) ((o)->vt->e[20].f((char *)(o) + (o)->vt->e[20].d))
#define SKIP_TOKEN(o,code) ((o)->vt->e[19].f((char *)(o) + (o)->vt->e[19].d, code))
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
extern char displayNameBuffer[]; int copyFixedString(void*,void*,int); void *memset(void*,int,unsigned);
void parseSubRecord(S*,void*), readMatrix3x3(S*,void*); s32 readInt(O*), findTagEntry(S*,void*);
/* Reads the tagged fields of a node record into e: a name, sub-records, and a few ints, up to the closing token. */
void readNodeFields(S *reader, char *e) {
    if (NEXT_TOKEN(reader->o) != 5) SKIP_TOKEN(reader->o, 5);
    while (({ s32 t = NEXT_TOKEN(reader->o); t; }) != 6) {
        switch (getTag(reader->o)) {
        case 0x36: parseSubRecord(reader, e); break;
        case 0x2d: { O *o = reader->o; NEXT_TOKEN(o); copyFixedString(e + 0x60, o->name, 8); break; }
        case 0x3a: { O *o = reader->o; NEXT_TOKEN(o); INT_AT(e,0x84) = findTagEntry(reader, o->name); break; }
        case 0x2e: readMatrix3x3(reader, e + 0x38); break;
        case 0x33: INT_AT(e,0x70) = readInt(reader->o); INT_AT(e,0x74) = readInt(reader->o); break;
        case 0x35: INT_AT(e,0x78) = readInt(reader->o); break;
        default: SKIP_TOKEN(reader->o, 0x13); break;
        }
    }
}
