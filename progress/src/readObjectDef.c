typedef struct { s16 offset, index; s32 (*fn)(); } VTableEntry;
typedef struct { char pad[0x28]; VTableEntry *vtbl; char gap30[0x18]; char stringValue[1]; } Parser;
typedef struct { char name[8]; s32 baseIndex, endIndex; s32 unk10[4]; f32 pos[3]; f32 bounds[6]; } ObjectDef;

extern void expectToken(Parser *, s32), copyFixedString(char *, char *, s32);
extern s32 readInt(Parser *), readArrayCount(Parser *);
extern f32 readFloat(Parser *);

#define NEXT_TOKEN(p) (p)->vtbl[20].fn((char *)(p) + (p)->vtbl[20].offset)
#define READ_FLOAT(p) readFloat(p)
#define READ_INT(p) readInt(p)
#define READ_NAME(p, d) NEXT_TOKEN(p); copyFixedString(d, (p)->stringValue, 8)

/* Reads one object definition: a name, then a brace-delimited list of tagged fields. Tag 0x2B sets baseIndex, 0x2C gives a count, 0x33 reads a vec3 and 0x34 reads six floats; endIndex = baseIndex + count at the end. */
void readObjectDef(ObjectDef *o, Parser *p) {
    s32 count = 0;
    u32 token;

    expectToken(p, 0x37);
    READ_NAME(p, o->name);
    expectToken(p, 5);
    while (1) {
        token = NEXT_TOKEN(p);
        if (token == 6) {
            break;
        }
        switch (token) {
        case 0x2B:
            o->baseIndex = READ_INT(p);
            break;
        case 0x2C:
            count = READ_INT(p);
            break;
        case 0x33:
            o->pos[0] = READ_FLOAT(p);
            o->pos[1] = READ_FLOAT(p);
            o->pos[2] = READ_FLOAT(p);
            break;
        case 0x34:
            o->bounds[0] = READ_FLOAT(p);
            o->bounds[1] = READ_FLOAT(p);
            o->bounds[2] = READ_FLOAT(p);
            o->bounds[3] = READ_FLOAT(p);
            o->bounds[4] = READ_FLOAT(p);
            o->bounds[5] = READ_FLOAT(p);
            break;
        }
    }
    o->endIndex = o->baseIndex + count;
}
