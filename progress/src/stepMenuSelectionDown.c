typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { char pad[0x54]; VE *vt; char p2[0x16C-0x58]; s32 h; O *o; char p3[0x6BC-0x174]; s32 m; s32 n; char p4[0x6E0-0x6C4]; u16 a, b; } S;
void playMenuSound(s32, u16);
/* Moves the menu selection down one item and notifies the owner, playing the move sound; on the last item it plays the blocked sound instead. */ void stepMenuSelectionDown(S *menu) { if (menu->n != menu->m - 1) { O *o; menu->vt[37].f((char *)menu + menu->vt[37].d, menu->n + 1); o = menu->o; if (o != 0) o->vt[18].f((char *)o + o->vt[18].d, menu); playMenuSound(menu->h, menu->a); } else playMenuSound(menu->h, menu->b); }
