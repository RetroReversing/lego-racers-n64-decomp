typedef struct {
    u8 p0[0x24]; f32 f24; u8 p1[0xC]; s32 s34; s32 s38; u8 p2[0x30]; f32 f6C; f32 f70;
    u8 p3[0x2E]; u16 hA2; u16 hA4; u8 p4[0x16]; u8 bBC; u8 p5[0x1E]; u8 bDB; u8 p6[4];
    s32 e0[4]; s32 f0[4]; s32 x100[4]; u16 x110[4]; u16 x118[4]; u8 x120[4]; u8 x124[4]; f32 x128[4];
} StateOwner;

/* Pops the newest saved state: drops one reference from the top entry (0xFF means pinned) and, when the entry is
 * released, restores its values. Returns the saved value, or r if the stack is empty. */
s32 popSavedState(StateOwner *o, s32 r) {
    s32 index = o->bDB - 1;
    u8 refs = o->x120[index];
    f32 value;
    if (refs != 0xFF) {
        refs--;
        o->x120[index] = refs;
        if (refs == 0) { o->bDB = index; index = -1; }
    }
    if (index >= 0) {
        r = o->e0[index];
        o->s38 = o->f0[index];
        o->s34 = o->x100[index];
        o->bBC = o->x124[index];
        value = o->x128[index];
        o->f70 = value;
        o->hA2 = o->x110[index];
        o->hA4 = o->x118[index];
        o->f24 = value * o->f6C;
    }
    return r;
}
