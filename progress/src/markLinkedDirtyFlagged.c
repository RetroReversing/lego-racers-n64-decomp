typedef struct { s32 a; u8 f; } Sub; typedef struct { char pad[0x30]; Sub s; } S;
void markLinkedDirty(S *);
/* Marks the linked node dirty, then sets bit 0x80 in the sub-block's flags byte. */ void markLinkedDirtyFlagged(S *p) { Sub *s = &p->s; markLinkedDirty(p); s->f |= 0x80; }
