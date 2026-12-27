/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 readInt();
s32 expectToken();

/* Parses an integer wrapped in begin and end tokens (7 and 8) and returns the integer. */ s32 parseBracketedInt(s32 arg0, s32 parser) {
    s32 value;

    expectToken(parser, 7);
    value = readInt(parser);
    expectToken(parser, 8);
    return value;
}
