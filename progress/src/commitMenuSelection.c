typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE *vt; } O;
typedef struct { char pad[0x54]; VE *vt; char p2[0x16C-0x58]; s32 h; O *o; char p3[0x6C0-0x174]; s32 n; char p4[0x6E0-0x6C4]; u16 a, b; } S;
void playMenuSound(s32, u16);

/* Selects the menu's current item (n is 1-based), notifies its owner, and plays the matching sound. */
void commitMenuSelection(S *menu) {
    if (menu->n != 0) {
        O *owner;
        menu->vt[37].f((char *)menu + menu->vt[37].d, menu->n - 1);
        owner = menu->o;
        if (owner != 0) {
            owner->vt[18].f((char *)owner + owner->vt[18].d, menu);
        }
        playMenuSound(menu->h, menu->a);
    } else {
        playMenuSound(menu->h, menu->b);
    }
}
