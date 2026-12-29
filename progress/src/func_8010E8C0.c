typedef struct { u8 pad[0xD08]; s32 value; } Obj;
s32 func_8010E8C0(Obj *p) { return p->value == 1; }
