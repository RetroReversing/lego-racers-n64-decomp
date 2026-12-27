typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { VT *v; } O; typedef struct { char p[0x8c]; O *o; } B; 
typedef struct { char p[0x18]; u32 k; s32 id; } T;

/* If the slot has a key set, sends an event to the owner's event handler (entry 3 of its table). The event word holds the slot id in its top byte and the key with 0x50000000 set. Always returns 1. */
s32 postSlotEvent(T *slot, s32 data, B *owner) {
    u32 slotId;
    if (slot->k != 0) {
        slotId = slot->id;
        VC(owner->o, v, 3), owner, (slotId << 24) | ({ u32 eventKey = slot->k | 0x50000000; eventKey; }), data);
    }
    return 1;
}
