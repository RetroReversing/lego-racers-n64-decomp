typedef struct { s32 dirty; char pad[0x22]; u16 slotFlags; } PanelSlotState;

/* Sets bit in slotFlags; returns 1 and marks the panel dirty when the bit was newly set. */
s32 setPanelSlotBit(PanelSlotState *panel, s32 bit)
{
    s32 wasNew;
    u16 flags;

    flags = panel->slotFlags;
    wasNew = FALSE;
    if (!(flags & bit)) {
        wasNew = TRUE;
        panel->slotFlags = (u16)(flags | bit);
        panel->dirty = 1;
    }
    return wasNew;
}
