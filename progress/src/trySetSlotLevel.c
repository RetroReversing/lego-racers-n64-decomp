typedef struct { u8 pad00[0x23F]; u8 levelsLo, levelsHi; } SlotOwner;
void markLinkedDirty(SlotOwner *);
static __inline__ u32 getSlotLevel(s32 packed, s32 slot) { return (packed >> (slot * 2)) & 3; }
static __inline__ u32 setSlotLevelBits(u32 packed, s32 slot, u16 level) { s32 mask = 3; s32 shift = slot * 2; packed &= ~(mask << shift); packed |= level << shift; return packed; }
/* Sets the 2-bit level (0-3) of a slot. A slot that already has a level only accepts a lower one. Returns 1 if the level was set. */
s32 trySetSlotLevel(SlotOwner *owner, s32 slot, u32 level) {
    u32 packed;
    u32 current;
    if (level >= 4) return 0;
    packed = owner->levelsLo | (owner->levelsHi << 8);
    current = getSlotLevel(packed, slot);
    if (current != 0 && (u16)level >= current) return 0;
    packed = setSlotLevelBits(packed, slot, level);
    owner->levelsLo = packed;
    owner->levelsHi = packed >> 8;
    markLinkedDirty(owner);
    return 1;
}
