typedef struct { u8 pad[0x25]; u8 flags; } FlaggedObject;

/* Returns nonzero if mask is 1, or if any of its bits are set in the object's flags byte. */
s32 testFlagMask(FlaggedObject *obj, s32 mask) { if ((u8)mask == 1) return 1; return obj->flags & mask; }
