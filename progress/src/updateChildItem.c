#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;

/* Forwards an update to the owner's child object (at +4) through its vtable slot 8, for item index base + offset - 1; does nothing if there is no child or offset is 0. */
void updateChildItem(void *owner, s32 offset, s32 value, f32 c, f32 d, f32 e, f32 f) {
    void *child = F(void*,owner,4);
    if (child && offset) ((void(*)(void*,s32,s32,f32,f32,f32,f32))F(VT*,child,0)->e[8].f)((char*)child + F(VT*,child,0)->e[8].d, I(owner,8) + offset - 1, value, c, d, e, f);
}
