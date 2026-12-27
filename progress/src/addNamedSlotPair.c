/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 addSlotPair();
s32 findNameTableEntry();

/* Looks up a named entry and appends its slot pair to the table. */ void addNamedSlotPair(s32 table, s32 name, s32 outA, s32 outB) {
    addSlotPair(table, findNameTableEntry(), outA, outB);
}
