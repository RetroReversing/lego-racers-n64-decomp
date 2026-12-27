typedef struct { char pad[0x18]; s32 a[1]; } S8000B06C;
/* Stores value at slot index of the word table that starts at +0x18. */ void setWordTableEntry(S8000B06C *table, s32 index, s32 value) {
    table->a[index] = value;
}
