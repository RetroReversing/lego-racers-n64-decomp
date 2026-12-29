typedef struct { u8 pad[0xCEC]; s32 slots[1]; } Obj;
s32 func_8010E978(Obj *p, s32 i) { return p->slots[i]; }
