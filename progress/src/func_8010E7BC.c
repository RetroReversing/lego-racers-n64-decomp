typedef struct { u8 pad[0xD04]; s32 value; } Obj;
void func_8010E7BC(Obj *p) { p->value &= ~0x200000; }
