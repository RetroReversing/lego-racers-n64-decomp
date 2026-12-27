typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; void *x14; } S;

void *memset(void *, int, unsigned);
s32 readInt(void *);
s32 findNodeByName(void *, void *);
s32 findNamedEntry(void *, void *);
void readEntityBlock(S *, char *);
void readFourBytes(S *, void *);
void readIntQuad(S *, void *);

static __inline__ u32 getTag(O *o) { return o->tag; }
static __inline__ s32 nextToken(O *o) { return o->vt->e[20].f((char *)o + o->vt->e[20].d); }
static __inline__ void readError(O *o, s32 kind) { o->vt->e[19].f((char *)o + o->vt->e[19].d, kind); }

/* Parses one tagged field of an entry into e. Tags 0x28 and 0x29 look up named objects in two
 * lists and store six results; 0x2A and 0x2C read byte and int slot arrays; 0x2E reads one int;
 * 0x3A opens a nested block. Any other tag is an error. */
void parseEntryField(S *p, char *e) {
    s32 i;

    if (nextToken(p->o) != 5) {
        readError(p->o, 5);
    }
    memset(e + 0xc0, 0xff, 0x18);
    while (nextToken(p->o) != 6) {
        switch (getTag(p->o)) {
        case 0x3a:
            readEntityBlock(p, e);
            break;
        case 0x29:
            i = 0;
            while (1) {
                if (i >= 6) {
                    break;
                }
                {
                    O *o = p->o;
                    nextToken(o);
                    ((s32 *)(e + 0x90))[i] = findNodeByName(p->x14, o->name);
                }
                i++;
            }
            break;
        case 0x28:
            i = 0;
            while (1) {
                if (i >= 6) {
                    break;
                }
                {
                    O *o = p->o;
                    nextToken(o);
                    ((s32 *)(e + 0xa8))[i] = findNamedEntry(p->x14, o->name);
                }
                i++;
            }
            break;
        case 0x2a:
            readFourBytes(p, e + 0xd8);
            for (i = 0; i < 6; i++) {
                readFourBytes(p, e + 0xc0 + i * 4);
            }
            for (i = 0; i < 6; i++) {
                readFourBytes(p, e + i * 4);
            }
            *(s32 *)(e + 0x88) = 1;
            break;
        case 0x2c:
            readIntQuad(p, e + 0xdc);
            readIntQuad(p, e + 0xec);
            break;
        case 0x2e:
            *(s32 *)(e + 0xfc) = readInt(p->o);
            *(s32 *)(e + 0x100) = 1;
            break;
        default:
            readError(p->o, 0x13);
            break;
        }
    }
}
