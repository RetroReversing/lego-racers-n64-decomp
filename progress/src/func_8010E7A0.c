typedef struct { u8 pad[0xAA8]; s32 value; } Obj;
s32 func_8010E7A0(Obj *p) { return p->value & 0x80; }
