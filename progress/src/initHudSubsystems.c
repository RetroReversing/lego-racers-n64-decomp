typedef struct { s32 a, b, f8, c, d, e; } E;
typedef struct { char p[0x2cb8]; E *tbl; } W;
typedef struct T { char p0[0x354]; W *w; char p1[0x368-0x358]; char o368[0xe4c-0x368]; char oe4c[0xfa0-0xe4c]; char ofa0[0x2aa0-0xfa0]; s32 idx; } T;
void func_80119D6C(T *, void *, s32, s32); void func_800F68B8(T *); void func_800F69F0(T *); void func_80100944(T *, void *, s32, s32);
void func_8011A668(T *, void *, void *, s32, s32); void func_80107AFC(void *, s32);
/* Initializes the HUD subsystems in order, then applies the entry at the
 * current index to the state block. */
void initHudSubsystems(T *state) {
    func_80119D6C(state, state->o368, 0x52, 0x52);
    func_800F68B8(state);
    func_800F69F0(state);
    func_80100944(state, state->oe4c, 0xb6, 0x44);
    func_8011A668(state, state->ofa0, state->oe4c, 0xb4, 0xd8);
    { E *entry = &state->w->tbl[state->idx]; func_80107AFC(state->oe4c, entry->f8); }
}
