typedef struct { short d; short i; int (*f)(); } VE;
typedef struct { char pad[0x18]; VE e; } VT;
typedef struct { char pad[0x50]; VT *vt; } O;
typedef struct { char p[2]; unsigned char k; char p2[0x25]; } E;
typedef struct { char p[3]; unsigned char k; } SL;
typedef struct { char pad[8]; O *o; char p[0x368 - 0xC]; SL sel[2]; E e[3]; } S;
int fallbackOption(S *, int); void setSideOption(S *, int, int);

/* Picks an option for one side, skipping the option the other side holds and
 * any option the owner rejects; falls back to a search when none is free. */
void chooseOption(S *menu, int slot) {
    unsigned int option;
    unsigned int otherOption = menu->sel[slot == 0].k;
    for (option = 0; option < 3; option++) {
        if (otherOption == option) continue;
        if (menu->o->vt->e.f((char *)menu->o + menu->o->vt->e.d, menu->e[option].k) != 0) {
            setSideOption(menu, slot, option);
            return;
        }
    }
    setSideOption(menu, slot, fallbackOption(menu, slot));
}
