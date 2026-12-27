#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void handleListSelect(void*, u32);

/* Handles a list-select event when the list's flags allow it and its select state is set; returns the list if it consumed the event. */
void *tryListSelect(void *list, void *event) {
    u8 flags = F(u8, list, 0x12c);
    u32 eventType = I(event, 4) & 0xF0000000;
    if (flags & 1) {
        if (!(flags & 4)) {
            if (eventType == 0x20000000) goto A;
            return list;
        }
        if (eventType != 0x50000000) return list;
    A:
        if (I(list, 0x224) != 0) goto C;
    }
    return 0;
C:
    handleListSelect(list, 0x50000000);
    return list;
}
