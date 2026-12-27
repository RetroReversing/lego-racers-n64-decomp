u32 closeGolFileParser(s32);
s32 resetDerivedObjectState(s32);

/* Closes the GOL file parser, then runs the object reset for the same handle. Returns the close result. */
s32 closeGolFileAndReset(s32 parser) {
    u32 closeResult;

    closeResult = closeGolFileParser(parser);
    resetDerivedObjectState(parser);
    return (s32) closeResult;
}
