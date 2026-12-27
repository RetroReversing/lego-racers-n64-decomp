typedef struct { s16 d, i; s32 (*f)(); } VMethod;
typedef struct { char pad[0x28]; VMethod *vtable; char pad2[0x18]; char text[1]; } Reader;
typedef struct { f32 vecA[4]; f32 vecB[4]; u8 bytes[4]; } Record;
extern void expectToken(Reader *, s32);
extern s32 readInt(Reader *);
extern f32 readFloat(Reader *);

/* Advances to the next token and returns its tag (vtable method 20). */
#define NEXT_TOKEN(r) ((r)->vtable[20].f((char *)(r) + (r)->vtable[20].d))
/* Reports an unexpected token (vtable method 19). */
#define REPORT_ERROR(r, k) ((r)->vtable[19].f((char *)(r) + (r)->vtable[19].d, k))

/* Reads one record until the end token 6. Tag 0x28 fills vecA, 0x29 fills bytes, 0x2A fills the first three values of vecB. If mirrored is set, the second value of each vector is negated. */
void parseRecord(Record *rec, Reader *r, s32 mirrored) {
    u32 tag;
    u32 i;
    expectToken(r, 5);
    while (1) {
        tag = NEXT_TOKEN(r);
        if (tag == 6) break;
        switch (tag) {
        case 0x28:
            rec->vecA[0] = readFloat(r);
            if (mirrored) rec->vecA[1] = -readFloat(r); else rec->vecA[1] = readFloat(r);
            rec->vecA[2] = readFloat(r);
            rec->vecA[3] = readFloat(r);
            break;
        case 0x29:
            for (i = 0; i < 4; i++) rec->bytes[i] = readInt(r);
            break;
        case 0x2A:
            rec->vecB[0] = readFloat(r);
            if (mirrored) rec->vecB[1] = -readFloat(r); else rec->vecB[1] = readFloat(r);
            rec->vecB[2] = readFloat(r);
            break;
        default: REPORT_ERROR(r, 0); break;
        }
    }
}
