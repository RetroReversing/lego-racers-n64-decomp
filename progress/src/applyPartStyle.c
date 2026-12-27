typedef struct { u8 c[4]; } PartColor;
typedef struct { char pad[0x36]; u16 flags; } PartInfo;
typedef struct { u32 flags; PartInfo *info; PartColor c1, c2; u8 a, b, c, d; } PartDef;
typedef struct { PartInfo *info; u32 flags; PartColor c2, c1; char pad[0xc]; u8 a, b, c, d; } PartSlot;

/* Copies a part's style from its definition into the slot. A slot with flag 8 takes the definition's info and gets the state-driven overrides from stateFlags. */
void applyPartStyle(PartSlot *slot, u32 *stateFlags, PartDef *def) {
    s32 needOverride;
    slot->c1 = def->c1;
    slot->c2 = def->c2;
    slot->flags = def->flags;
    slot->a = def->a;
    slot->b = def->b;
    slot->c = def->c;
    slot->c = def->c;
    slot->d = def->d;
    slot->d = def->d;
    if (slot->flags & 8) {
        slot->info = def->info;
        needOverride = 0;
        if (slot->info->flags & 0x20) {
            u32 bits = *stateFlags & 0x180;
            needOverride = needOverride < bits;
        }
        if (needOverride) {
            needOverride = 0;
            if (*stateFlags & 0x80) {
                u32 bits = slot->flags & 0x1000;
                needOverride = bits < 1;
            }
            if (needOverride) {
                slot->c = 6;
                slot->d = 8;
                slot->flags = (slot->flags | 0x112) & ~0x224;
            }
            if (*stateFlags & 0x100) {
                slot->a = 2;
                slot->b = 0;
                slot->flags = (slot->flags | 0x40) & ~0x80;
            }
        }
    } else {
        slot->info = 0;
    }
}
