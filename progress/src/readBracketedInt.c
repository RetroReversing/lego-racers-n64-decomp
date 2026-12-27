s32 readInt();
s32 expectToken();

/* Reads one integer between tokens 7 and 8, then consumes token 5 and returns the integer. */
s32 readBracketedInt(s32 parser) {
    s32 value;

    expectToken(parser, 7);
    value = readInt(parser);
    expectToken(parser, 8);
    expectToken(parser, 5);
    return value;
}
