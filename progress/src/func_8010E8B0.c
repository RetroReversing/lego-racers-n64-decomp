typedef struct { u8 pad[0xD08]; s32 value; } Obj;
s32 func_8010E8B0(Obj *p) { return p->value == 3; }
