void addToNonZeroEntries(s32 *, s32, s32);
s32 musResetChannel(void *);
s32 acquireSlot(void *, s32);
typedef struct Bank Bank;
typedef struct {
    s32 flags; s32 unk04;
    u8 pad08[0x2C];
    s32 unk34, unk38;
    u8 pad3C[8];
    s32 handle;
    u8 pad48[0x2C];
    Bank *bank;
    u8 pad78[8];
    s32 unk80, unk84, unk88, unk8c;
    u8 pad90[0x42];
    s8 active;
    u8 padD3[0x13C - 0xD3];
} Slot;
struct Bank { s32 unk00, count; s32 unk08; s32 *active; s32 *paramA, *paramB; s32 unk18[3]; s32 baseParam, initialized; };
extern Slot *gReservedSlots;
extern s32 gSoundSerial;
extern s32 gActiveSoundBank;

/* Allocates a sound handle on a bank. On first use the bank's active and parameter arrays are registered; a reserved slot is then tagged with the handle, and every active entry gets its own slot. Returns the handle. */
s32 allocSoundHandle(Bank *bank) {
    s32 i, count, handle;
    Slot *slot;
    s32 wasInitialized;

    wasInitialized = bank->initialized;
    count = bank->count;
    do {
        if (wasInitialized == 0) {
            bank->initialized = 1;
            addToNonZeroEntries((s32 *)&bank->active, (s32)bank, 7);
            addToNonZeroEntries(bank->active, (s32)bank, count);
            addToNonZeroEntries(bank->paramA, (s32)bank, count);
            addToNonZeroEntries(bank->paramB, (s32)bank, count);
        }
        handle = gSoundSerial++;
        slot = &gReservedSlots[acquireSlot(bank, -1)];
    } while (0);
    musResetChannel(slot);
    slot->active = 1;
    slot->bank = bank;
    slot->flags |= 3;
    slot->unk04 = slot->unk80 = bank->baseParam;
    slot->handle = handle;
    for (i = 0; i < count; i++) {
        if (bank->active[i] != 0) {
            slot = &gReservedSlots[acquireSlot(bank, i)];
            musResetChannel(slot);
            slot->active = 1;
            slot->bank = bank;
            slot->flags |= 1;
            slot->unk38 = slot->unk8c = bank->paramA[i];
            slot->unk34 = slot->unk88 = bank->paramB[i];
            slot->unk04 = slot->unk80 = bank->active[i];
            slot->handle = handle;
        }
    }
    gActiveSoundBank = 0;
    return handle;
}
