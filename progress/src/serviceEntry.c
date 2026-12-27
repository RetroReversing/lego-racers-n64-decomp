typedef struct { char p[0x20]; s32 x20; char p1[0x4E4-0x24]; } E;
typedef struct { s32 a, b; } C;
typedef struct { char p[0xB44]; E e[4]; char p1[0x2380-0xB44-4*0x4E4]; C c; } S;
void bindPendingToEntry(C *, E *); s32 pumpSaveEntry(E *);

/* Services one entry: if a pending request targets it, binds the request to the entry and pumps it; otherwise pumps the entry only while it is busy. */
s32 serviceEntry(S *state, s32 index) {
    s32 result = 0;
    s32 isPending = 0;
    C *pending = &state->c;
    if (pending->a) isPending = pending->b == index;
    if (isPending) {
        E *entry = &state->e[index];
        bindPendingToEntry(pending, entry);
        state->c.a = 0;
        result = pumpSaveEntry(entry);
    } else if ((index + state->e)->x20 != 0) {
        result = pumpSaveEntry(&state->e[index]);
    }
    return result;
}
