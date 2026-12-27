typedef struct { char pad[0x3B0]; u8 f; } S;
/* Returns 2 when the object's flags byte at 0x3B0 has bit 3 set, otherwise 1. */ s32 getObjectKind(S *p) { if (p->f & 8) return 2; return 1; }
