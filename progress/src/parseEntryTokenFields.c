#define S(p,o) (((struct { u8 _[o]; s32 v; } *)(p))->v)
#define F(p,o) (((struct { u8 _[o]; f32 v; } *)(p))->v)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { char c[8]; } C8;
#define C8A(p,o) (((struct { u8 _[o]; C8 v; } *)(p))->v)
s32 readInt(); f32 readFloat(); void expectToken(), func_8011A5BC();

/* Parses the tagged fields of one entry from the token stream until the end token (6). Each field sets its bit in the flags word at +0x08. A mirrored entry negates the Y component of its vectors. */
void parseEntryTokenFields(u8 *entry, u8 *stream, s32 mirrored) {
    s32 token;

    if (S(entry,8) & 1) func_8011A5BC(entry);
    expectToken(stream, 0x27);
    VC(stream,0x28,20));
    C8A(entry,0) = C8A(stream,0x44);
    expectToken(stream, 5);
    while (1) {
        token = VC(stream,0x28,20));
        if (token == 6) break;
        switch (token) {
        case 0x28: S(entry,0xc) = readInt(stream); S(entry,8) |= 0x2; break;
        case 0x29: S(entry,0x10) = readInt(stream); S(entry,8) |= 0x4; break;
        case 0x2a: S(entry,0x14) = readInt(stream); S(entry,8) |= 0x8; break;
        case 0x2b: S(entry,0x18) = readInt(stream); S(entry,8) |= 0x10; break;
        case 0x2c:
            F(entry,0x1c) = readFloat(stream);
            F(entry,0x20) = readFloat(stream);
            F(entry,0x24) = readFloat(stream);
            S(entry,8) |= 0x20;
            if (mirrored) F(entry,0x20) = -F(entry,0x20);
            break;
        case 0x2d:
            F(entry,0x28) = readFloat(stream);
            F(entry,0x2c) = readFloat(stream);
            F(entry,0x30) = readFloat(stream);
            S(entry,8) |= 0x40;
            if (mirrored) F(entry,0x2c) = -F(entry,0x2c);
            break;
        case 0x2e: S(entry,0x34) = readInt(stream); S(entry,8) |= 0x80; break;
        case 0x2f: S(entry,0x38) = readInt(stream); S(entry,8) |= 0x100; break;
        case 0x30: S(entry,0x3c) = readInt(stream); S(entry,8) |= 0x200; break;
        case 0x31: VC(stream,0x28,20)); C8A(entry,0x40) = C8A(stream,0x44); S(entry,8) |= 0x400; break;
        case 0x32: F(entry,0x48) = readFloat(stream); S(entry,8) |= 0x800; break;
        case 0x33: F(entry,0x4c) = readFloat(stream); S(entry,8) |= 0x1000; break;
        case 0x34: F(entry,0x50) = readFloat(stream); S(entry,8) |= 0x2000; break;
        case 0x35: F(entry,0x54) = readFloat(stream); S(entry,8) |= 0x4000; break;
        case 0x36: F(entry,0x58) = readFloat(stream); S(entry,8) |= 0x8000; break;
        case 0x37: S(entry,8) |= 0x10000; break;
        case 0x38: S(entry,8) |= 0x20000; break;
        case 0x39: S(entry,8) |= 0x40000; break;
        default: VC(stream,0x28,19), 0); break;
        }
    }
    S(entry,8) |= 1;
}
