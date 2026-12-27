/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_800CB720;

typedef struct {
    char pad0[0x20];
    s32 field20;
    s32 field24;
    s32 field28;
    f32 field2C;
    s32 field30;
    s32 field34;
    s32 field38;
    s32 field3C;
    f32 field40;
} RecordValues;

/* Clears the integer fields of a record and sets its two float fields to the default D_800CB720. */
void resetRecordValues(void *record) {
    ((RecordValues *) record)->field20 = 0;
    ((RecordValues *) record)->field24 = 0;
    ((RecordValues *) record)->field28 = 0;
    ((RecordValues *) record)->field30 = 0;
    ((RecordValues *) record)->field34 = 0;
    ((RecordValues *) record)->field38 = 0;
    ((RecordValues *) record)->field3C = 0;
    ((RecordValues *) record)->field2C = (f32) D_800CB720;
    ((RecordValues *) record)->field40 = (f32) D_800CB720;
}
