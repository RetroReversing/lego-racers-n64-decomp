typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VTEntry;
typedef struct { VTEntry e[90]; } VTable;
typedef struct { char pad[0x54]; VTable *vt; char rest[0x20]; } SlotObject;
typedef struct { char data[0x30]; } SlotQueue;
typedef struct { char data[0xc]; } SlotEntry;
typedef struct {
    char pad[0x14d4];
    SlotQueue queues[2];
    char pad2[0x320];
    SlotObject objs[2][3];
    SlotEntry entries[2][3];
} SlotBank;

void *nextSlotEntry(void *queue);
void popSlotEntry(void *queue);
void copyNameToEntry(void *entry, void *slotEntry);

#define VT_SLOT(o, k) ((char *)(o) + (o)->vt->e[k].d)

/* Resets slot group i: pops its queue twice, then binds each of its three slots to the next queued entry and notifies each object through vtable slot 18. */
void initSlotGroup(SlotBank *bank, s32 i) {
    s32 slot;

    popSlotEntry(&bank->queues[i]);
    popSlotEntry(&bank->queues[i]);
    for (slot = 0; slot < 3; slot++) {
        copyNameToEntry(nextSlotEntry(&bank->queues[i]), &bank->entries[i][slot]);
        (&bank->objs[i][slot])->vt->e[18].f(VT_SLOT(&bank->objs[i][slot], 18), &bank->entries[i][slot], 0);
    }
    popSlotEntry(&bank->queues[i]);
}
