typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x98]; VE e98; VE ea0; } VT;
typedef struct { char p[0x28]; VT *vt; char p2[0x34 - 0x2C]; unsigned int tag; char p3[0x44 - 0x38]; char name[8]; } O;
typedef struct { char p[0x10]; O *o; void *x14; } S;
typedef struct { char p[0x22]; char x22[10]; unsigned int fl; char p2[0x3C - 0x30]; int x3c; char p3[4]; int x44; } E;
static __inline__ unsigned int getTag(O *o) { return o->tag; }
#define TYPE(o) ((o)->vt->ea0.f((char *)(o) + (o)->vt->ea0.d))
#define SKIP(o, a) ((o)->vt->e98.f((char *)(o) + (o)->vt->e98.d, a))
void parseSubRecord(S *, E *); int findNodeByName(void *, char *); void readFourBytes(S *, char *); int readInt(O *);
/* Reads the tagged fields of one flagged entry until end token 6: a sub-record, a name lookup, a 4-byte value that sets flag 0x40000000, or an int. */
void readTaggedFlagEntry(S *ctx, E *entry) {
    if (TYPE(ctx->o) != 5) SKIP(ctx->o, 5);
    while (({ int tok = TYPE(ctx->o); tok; }) != 6) {
        O *obj = ctx->o;
        switch (getTag(obj)) {
        case 0x36: parseSubRecord(ctx, entry); break;
        case 0x29: TYPE(obj); entry->x3c = findNodeByName(ctx->x14, obj->name);
        case 0x2A: readFourBytes(ctx, entry->x22); entry->fl |= 0x40000000; break;
        case 0x33: entry->x44 = readInt(obj); break;
        default: SKIP(ctx->o, 0xD); break;
        }
    }
}
