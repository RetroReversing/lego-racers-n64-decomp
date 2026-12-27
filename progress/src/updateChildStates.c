typedef s32 (*VFn)(void *, ...);
typedef struct { s16 delta; s16 index; VFn fn; } VEntry;
typedef struct { char pad[0x10]; VEntry readState; VEntry writeState; char pad2[0x20]; VEntry setValue; } VTable;
typedef struct { char pad[0x24]; VTable *vt; } Child;
typedef struct { char pad[0xC]; s32 value; char pad2[0x64 - 0x10]; Child *a; Child *b; Child *c; } Owner;

/* Refreshes the state of each child object that is set: reads its 16-byte state, writes it back, then sets its value to owner->value. Returns 1. */
s32 updateChildStates(Owner *owner) {
    u8 state[0x10];

    if (owner->a != NULL) {
        owner->a->vt->readState.fn((char *)owner->a + owner->a->vt->readState.delta, state);
        owner->a->vt->writeState.fn((char *)owner->a + owner->a->vt->writeState.delta, state);
        owner->a->vt->setValue.fn((char *)owner->a + owner->a->vt->setValue.delta, owner->value);
    }
    if (owner->b != NULL) {
        owner->b->vt->readState.fn((char *)owner->b + owner->b->vt->readState.delta, state);
        owner->b->vt->writeState.fn((char *)owner->b + owner->b->vt->writeState.delta, state);
        owner->b->vt->setValue.fn((char *)owner->b + owner->b->vt->setValue.delta, owner->value);
    }
    if (owner->c != NULL) {
        owner->c->vt->readState.fn((char *)owner->c + owner->c->vt->readState.delta, state);
        owner->c->vt->writeState.fn((char *)owner->c + owner->c->vt->writeState.delta, state);
        owner->c->vt->setValue.fn((char *)owner->c + owner->c->vt->setValue.delta, owner->value);
    }
    return 1;
}
