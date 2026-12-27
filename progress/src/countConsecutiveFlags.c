typedef struct { char pad[0x2380]; s32 sub; } S;
s32 getSubStatusFlags(void *);
/* Returns how many status flags, from bit 1 upward, are set in the owner's sub-object (at most 6). */ s32 countConsecutiveFlags(S *owner) { u8 flags = getSubStatusFlags(&owner->sub); s32 bit = 2; u32 i; for (i = 1; i < 7; i++) { if (!(flags & bit)) return i - 1; bit <<= 1; } return 6; }
