#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { s32 v[32]; } A32;
A32 *findEntryState(void*,u16); void *findEntryByIdName(void*,u16); void initEntryDefaults(void*,void*); s32 setupMenuSlot(void*,void*,void*);

/* Adds a menu slot: copies the state template for stateId, fills in the slot's owner, flags, base id and sequence number, then registers it with the list using the override for overrideId. */
s32 addMenuSlot(void *menu, void *list, u16 stateId, u16 overrideId, s32 flags) {
    A32 slot;
    A32 *state = findEntryState(menu, stateId);
    void *override = findEntryByIdName(menu, overrideId);
    if (!state || !override) return 0;
    slot = *state;
    initEntryDefaults(menu, &slot);
    { s32 base = I(menu,0x354); slot.v[30] = (s32)menu + 0x4b90; slot.v[31] = flags; slot.v[29] = base; }
    slot.v[27] = I(menu,0x4d4c)++;
    F(f32,&slot,0x70) = ((f32(*)(void*))F(VT*,menu,0)->e[28].f)((char*)menu + F(VT*,menu,0)->e[28].d);
    return setupMenuSlot(list, &slot, override);
}
