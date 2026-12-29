typedef struct { u8 pad[0xD04]; s32 value; } Obj;
s32 func_8010E7F4(Obj *p) { return p->value & 0x40; }
