typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
typedef struct { u8 p[0xC]; VE *vt; } R;
typedef struct { u8 p[8]; VE *vt; s32 z; u32 n; } S;
typedef struct { f32 x, y, z; } V;

void allocNameTableEntries(S *, u32);
void addName(S *, char *, void *);
void *findNameTableEntry(S *, char *);
void addChildObject(void *, R *);
s32 readArrayCount(Rd *);
void expectToken(Rd *, s32);
void copyFixedString(void *, void *, s32);
f32 readFloat(Rd *);
void fatalError(char *, s32, s32, s32);

static __inline__ s32 readTokenRaw(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void readError(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
static __inline__ u32 nextToken(Rd *r) { u32 t = readTokenRaw(r); return t; }
static __inline__ void readName(Rd *r, char *n) { readTokenRaw(r); copyFixedString(n, r->buf, 8); }

/* Reads a counted list of named objects from the token stream. Each object is added to the
 * name table, then gets its properties: a position (0x28), four values (0x29), or a parent
 * reference by name (0x2A), which links it under that parent. */
void loadNamedObjects(S *table, Rd *reader) {
    u32 index, token;
    V pos;
    f32 values[4];
    char nameBuf[8];

    table->n = readArrayCount(reader);
    allocNameTableEntries(table, table->n);
    table->vt[4].f((u8 *)table + table->vt[4].d);

    index = 0;
    while (1) {
        R *obj;
        char *namePtr = nameBuf;
        if (index >= table->n) {
            break;
        }
        obj = table->vt[7].f((u8 *)table + table->vt[7].d, index);
        expectToken(reader, 0x27);
        readName(reader, namePtr);
        addName(table, namePtr, obj);
        expectToken(reader, 5);

        while ((token = nextToken(reader)) != 6) {
            switch (token) {
            case 0x28: {
                pos.x = readFloat(reader);
                pos.y = readFloat(reader);
                pos.z = readFloat(reader);
                obj->vt[18].f((u8 *)obj + obj->vt[18].d, &pos);
                break;
            }
            case 0x29: {
                values[0] = readFloat(reader);
                values[1] = readFloat(reader);
                values[2] = readFloat(reader);
                values[3] = readFloat(reader);
                obj->vt[12].f((u8 *)obj + obj->vt[12].d, values);
                break;
            }
            case 0x2A: {
                void *parent;
                readName(reader, namePtr);
                parent = findNameTableEntry(table, namePtr);
                if (!parent) {
                    readError(reader, 0xE);
                }
                addChildObject(parent, obj);
                break;
            }
            }
        }
        index++;
    }
    expectToken(reader, 6);
}
