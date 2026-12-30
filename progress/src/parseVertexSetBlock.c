#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
typedef struct { f32 x, y, z; } F3; typedef struct { u8 pad[0x194]; F3 vecA[6]; F3 vecB[6]; F3 vecC[6]; } T;
u8 *func_8007ED30(s32); u8 *func_80009E30(void *); void func_80046B3C(void *, s32, s32, s32); void func_800096E8(void *, void *); void func_80009410(void *); void func_80009BD0(void *, s32); u32 func_80009C8C(void *); s32 func_80009A00(void *); f32 func_800097E0(void *);
extern u8 D_800CDD08[], D_800CDD1C[], D_800CDD58[];

/* Token-reader helpers over a reader object whose vtable is at 0x28. */
static __inline__ u8 *initObjectWithVtable(u8 *o) { func_80009410(o); P(o, 0x28) = D_800CDD58; return o; }
static __inline__ s32 readToken(u8 *o) { VS *t = (VS *)P(o, 0x28); return t[0x14].f(o + t[0x14].d); }
static __inline__ void openNamedBlock(u8 *o, void *name) { VE *t = (VE *)P(o, 0x28); t[0x11].f(o + t[0x11].d, name); }
static __inline__ void skipToken(u8 *o, s32 k) { VE *t = (VE *)P(o, 0x28); t[0x13].f(o + t[0x13].d, k); }
static __inline__ void closeBlock(u8 *o) { VE *t = (VE *)P(o, 0x28); t[9].f(o + t[9].d); }
static __inline__ void deleteObject(u8 *o) { if (o) { VE *t = (VE *)P(o, 0x28); t[7].f(o + t[7].d, 3); } }

/* Reads a named block of vertex sets into dest: tokens 0x28 give one vector in vecA
 * (mirrored in y when mirrorY is set) and 0x29 give a vecB and vecC pair, for each of
 * count entries. Opens a binary or text reader to do it. */
void parseVertexSetBlock(T *dest, void *name, s32 binary, s32 mirrorY) {
    u8 *reader; u32 i, count;
    if (binary) {
        reader = func_80009E30(func_8007ED30(0x654));
        if (!reader) func_80046B3C(D_800CDD08, 0, 0, 0);
        func_800096E8(reader, D_800CDD1C);
    } else {
        reader = initObjectWithVtable(func_8007ED30(0x658));
        if (!reader) func_80046B3C(D_800CDD08, 0, 0, 0);
    }
    openNamedBlock(reader, name);
    func_80009BD0(reader, 0x27);
    count = func_80009C8C(reader);
    i = 0;
    while (1) {
        s32 slot;
        if (!(i < count)) break;
        func_80009BD0(reader, 0x27);
        slot = func_80009A00(reader);
        func_80009BD0(reader, 5);
        while (1) {
            s32 token = readToken(reader);
            if (token == 6) break;
            switch (token) {
            case 0x28:
                dest->vecA[slot].x = func_800097E0(reader);
                dest->vecA[slot].y = func_800097E0(reader);
                dest->vecA[slot].z = func_800097E0(reader);
                if (mirrorY) dest->vecA[slot].y = -dest->vecA[slot].y;
                break;
            case 0x29:
                dest->vecB[slot].x = func_800097E0(reader);
                dest->vecB[slot].y = func_800097E0(reader);
                dest->vecB[slot].z = func_800097E0(reader);
                dest->vecC[slot].x = func_800097E0(reader);
                dest->vecC[slot].y = func_800097E0(reader);
                dest->vecC[slot].z = func_800097E0(reader);
                if (mirrorY) {
                    dest->vecB[slot].y = -dest->vecB[slot].y;
                    dest->vecC[slot].y = -dest->vecC[slot].y;
                }
                break;
            default:
                skipToken(reader, 0);
                break;
            }
        }
        i++;
    }
    func_80009BD0(reader, 6);
    closeBlock(reader);
    deleteObject(reader);
}
