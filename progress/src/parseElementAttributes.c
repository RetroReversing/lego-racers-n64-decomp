#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
#define TAGS while (({ s32 t = VC(parser->o,20)); t; }) != 6)
#define OPEN if (VC(parser->o,20)) != 5) VC(parser->o,19), 5);
#define NAME(c) O *o = parser->o; VC(o,20)); c;
extern char displayNameBuffer[];
void resetEntryMasks(S*,void*), parseSubRecord(S*,void*), parseEntryTagFields(S*,void*); s32 readInt(O*), findTagEntry(S*,void*), findNamedEntry(void*,void*);

/* Parses one element's tagged attributes (names, ints, shorts and a 6-entry name list) from the parser into the element. */
void parseElementAttributes(S *parser, char *element) {
    resetEntryMasks(parser, element);
    OPEN TAGS {
        switch (getTag(parser->o)) {
        case 0x36: parseSubRecord(parser, element); break;
        case 0x33: I(element,0xb4) = readInt(parser->o); I(element,0xb0) = readInt(parser->o); break;
        case 0x3b: { NAME(I(element,0x84) = findTagEntry(parser, o->name)) } { NAME(I(element,0x88) = findTagEntry(parser, o->name)) } break;
        case 0x38: { NAME(I(element,0x90) = findTagEntry(parser, o->name)) } { NAME(I(element,0x8c) = findTagEntry(parser, o->name)) } break;
        case 0x28: {
            s32 index = 0;
            while (1) {
                O *child;
                if (index >= 6) break;
                child = parser->o;
                VC(child,20));
                ((s32*)(element + 0x94))[index] = findNamedEntry(parser->x14, child->name);
                index++;
            }
            break;
        }
        case 0x2b: parseEntryTagFields(parser, element); F(u16,element,0xac) = readInt(parser->o); F(u16,element,0xae) = readInt(parser->o); break;
        default: parseEntryTagFields(parser, element); break;
        }
    }
}
