typedef struct { s16 delta; s16 index; s32 (*fn)(void *, ...); } VtEntry;
typedef struct { VtEntry e[90]; } VTable;
#define OBJ_FIELD(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define OBJ_WORD(p,o) OBJ_FIELD(s32,p,o)
#define VCALL0(o,vt,k) OBJ_FIELD(VTable *,o,vt)->e[k].fn((char *)(o) + OBJ_FIELD(VTable *,o,vt)->e[k].delta)
#define VCALL1(o,vt,k,a) OBJ_FIELD(VTable *,o,vt)->e[k].fn((char *)(o) + OBJ_FIELD(VTable *,o,vt)->e[k].delta, a)
/* Applies a sub-object placement record to obj: copies its position words, calls the vtable hooks and sets the flags. */
s32 applySubObjectRecord(void *obj, void *rec) { VCALL0(obj,0x54,3); OBJ_WORD(obj,0x1c) = OBJ_WORD(rec,0); OBJ_WORD(obj,0x20) = OBJ_WORD(rec,4); OBJ_FIELD(u16,obj,0x2c) = OBJ_FIELD(u16,rec,0x20); OBJ_WORD(obj,0x24) = OBJ_WORD(rec,0xc); VCALL1(obj,0x54,5,(char *)rec + 0x10); VCALL1(obj,0x54,6,(char *)rec + 0x22); if (OBJ_WORD(rec,0x28) && OBJ_WORD(rec,0x2c) < 0) VCALL1(obj,0x54,4,OBJ_WORD(rec,0x28)); OBJ_WORD(obj,0x18) |= 0x8000000; OBJ_WORD(obj,0x18) |= 0x80000000; if (OBJ_WORD(obj,0x24)) VCALL1(OBJ_FIELD(void *,obj,0x24),0,1,obj); return 1; }
