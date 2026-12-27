typedef struct MenuVtblEntry { s16 thisAdjust, index; void (*fn)(); } MenuVtblEntry;
typedef struct MenuItem { u8 pad0[0x54]; MenuVtblEntry *vt; s32 unk58; u8 pad1[0xD0]; u8 flags; u8 pad2[0x3F]; s32 sound; u8 pad3[0x1E]; u16 soundParam; } MenuItem;
void playMenuSound(s32, u16); MenuItem *findLastMenuItem(void *); void clearMenuItemChain(void *, u8);
static __inline__ s32 isActive(MenuItem *item) { u8 bits = item->flags; u32 result = 0; if (bits & 1) result = result < (u32)(bits & 2); return result; }

/* Closes a menu item's chain, starting from its last item when flags allow, and plays the menu sound unless quiet. */
void closeMenuItemChain(MenuItem *item, u8 flags) {
 if (!isActive(item)) return;
 if (item->flags & 4) item->vt[23].fn((u8 *)item + item->vt[23].thisAdjust, 1);
 if (item->unk58 && !(flags & 2)) { item = findLastMenuItem(item); if (item) { clearMenuItemChain(item, flags); if (!(flags & 4)) playMenuSound(item->sound, item->soundParam); } }
 else { clearMenuItemChain(item, flags); if (!(flags & 4)) playMenuSound(item->sound, item->soundParam); }
}
