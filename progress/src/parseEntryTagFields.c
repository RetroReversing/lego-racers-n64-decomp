#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtEntry;
typedef struct { VtEntry e[90]; } VTable;
#define VCALL0(o, k) ((o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d))
#define VCALL1(o, k, a) ((o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d, (a)))
typedef struct { char p[0x28]; VTable *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } Obj;
typedef struct { char p[0x10]; Obj *o; void *list; } Parser;
static __inline__ u32 getTag(Obj *o) { return o->tag; }

s32 readInt(void*); void parseSubRecord(Parser*, char*), readFourBytes(Parser*, void*);
void copyFixedString(void*, void*, s32);

/* Reads one tagged field of a record into the record at e, with the field offset chosen by the tag. Unknown tags are skipped via vtable slot 19. */
void parseEntryTagFields(Parser *p, char *e) {
    s32 i;
    switch (getTag(p->o)) {
    case 0x36:
        parseSubRecord(p, e);
        break;
    case 0x33:
        F(u8, e, 0x38) = readInt(p->o);
        break;
    case 0x32:
        I(e, 0x74) = readInt(p->o);
        break;
    case 0x31:
        {
            Obj *o = p->o;
            VCALL0(o, 20);
            copyFixedString(e + 0x2d, o->name, 8);
        }
        break;
    case 0x34:
        I(e, 0x3c) = readInt(p->o);
        break;
    case 0x2c:
        F(u16, e, 0x40) = readInt(p->o);
        break;
    case 0x2a:
        for (i = 0; i < 6; i++) readFourBytes(p, e + 0x52 + i * 4);
        I(e, 0x78) = 1;
        break;
    case 0x2b:
        for (i = 0; i < 5; i++) ((u16 *)(e + 0x6a))[i] = readInt(p->o);
        I(e, 0x7c) = 1;
        break;
    default:
        VCALL1(p->o, 19, 0xd);
        break;
    }
}
