typedef struct { u8 a, b, c, d; } E;
typedef struct { s32 dirty; char pad[0x364]; E e[2]; } S;
void chooseOption(S *, s32);
/* Stores the option chosen for one side of a menu; if the other side already holds that option, re-chooses the other side. */ void setSideOption(S *menu, s32 slot, s32 option) { s32 otherSlot; menu->dirty = 1; menu->e[slot].d = option; otherSlot = slot == 0; if (option == menu->e[otherSlot].d) chooseOption(menu, otherSlot); }
