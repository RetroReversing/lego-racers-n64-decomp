typedef struct { u8 pad[0x10]; s16 delta; s16 index; void (*fn)(void *, void *); } VTable;
typedef struct { u8 pad[0x24]; VTable *vtable; } Inner;
typedef struct { u8 pad[0x5C]; Inner *inner; } Obj;
void func_8010E880(Obj *p, void *arg) { Inner *q = p->inner; q->vtable->fn((u8 *)q + q->vtable->delta, arg); }
