typedef struct { char pad[0x84]; s32 a[1]; } S80058D4C;
/* Stores value at word index of the table that starts at offset 0x84 in obj. */ void setWordAt84(S80058D4C *obj, s32 index, s32 value) {
    obj->a[index] = value;
}
