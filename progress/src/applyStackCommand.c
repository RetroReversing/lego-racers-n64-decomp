typedef struct { char pad[8]; s32 type; s32 value; } Entry;
typedef struct { s32 unk0; char indexStack[0x2CA0]; Entry *entry; char pad1[0x4614-0x2CA8]; u32 flags; char pad2[8]; s32 pendingValue; } Session;
typedef struct { char pad0[0x354]; Session *session; char pad1[0x360-0x358]; u16 command; char pad2[0x4D50-0x362]; s32 hasPending; } Owner;
void popIndex(void *); void pushIndex(void *, s32);

/* Applies the current command to the session's index stack: command 3 pops the top index and, when pending and the entry type is 2, records the entry value and pushes 0x32; command 0x10 replaces the top index with 0x10. */
void applyStackCommand(Owner *owner) {
    switch (owner->command) {
    case 3:
        popIndex(owner->session->indexStack);
        if (owner->hasPending && owner->session->entry->type == 2) {
            owner->session->pendingValue = owner->session->entry->value;
            pushIndex(owner->session->indexStack, 0x32);
        }
        owner->session->flags &= ~1;
        break;
    case 16:
        popIndex(owner->session->indexStack);
        pushIndex(owner->session->indexStack, 0x10);
        break;
    }
}
