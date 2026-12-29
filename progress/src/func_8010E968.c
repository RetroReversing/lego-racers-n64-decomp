typedef struct { u8 pad[0xCEC]; s32 slots[1]; } Obj;
void func_8010E968(Obj *p, s32 i) { p->slots[i] = 0; }
