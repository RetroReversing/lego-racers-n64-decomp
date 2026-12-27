typedef struct { char pad[0x1D8]; s32 a[1]; } S80104444;
/* Stores value at element index of the word array at offset 0x1D8 of obj. */ void setIndexedWordAt1D8(S80104444 *obj, s32 index, s32 value) {
    obj->a[index] = value;
}
