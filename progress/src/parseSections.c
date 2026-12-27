typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
void parseNameTripleSection(void *, Rd *); void parseNamePair(void *, Rd *); void parseNameIntSection(void *, Rd *); void parseFaceTable(void *, Rd *);
void parseNameIntWordSection(void *, Rd *); void parseNameIntByteSection(void *, Rd *); void parseNameList(void *, Rd *); void parseNameTable(void *, Rd *); void parseNameListC(void *, Rd *);
/* Reads tagged sections from the reader until token 0, dispatching each tag to its parser; unknown tags are an error. */
void parseSections(void *out, Rd *reader) {
    s32 token;
    while (1) { token = rget(reader); if (token == 0) break;
        switch (token) {
        case 0x27: parseNameTripleSection(out, reader); break;
        case 0x28: parseNamePair(out, reader); break;
        case 0x29: parseNameIntSection(out, reader); break;
        case 0x2A: parseFaceTable(out, reader); break;
        case 0x2B: parseNameIntWordSection(out, reader); break;
        case 0x2C: parseNameIntByteSection(out, reader); break;
        case 0x2D: parseNameList(out, reader); break;
        case 0x2E: parseNameTable(out, reader); break;
        case 0x2F: parseNameListC(out, reader); break;
        default: rerr(reader, 0x13); break;
        }
    }
}
