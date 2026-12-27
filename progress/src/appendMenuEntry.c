typedef struct { char pad[0x68]; int n; char p2[0x93 - 0x6C]; signed char c[9]; int a[5]; } S;
void registerMenuItem(S *);

/* Appends a key and a value to the menu's list of up to five entries; returns 0 when it is full. */
int appendMenuEntry(S *menu, int value, signed char key) {
    if (menu->n == 5) return 0;
    registerMenuItem(menu);
    ((signed char *)menu)[menu->n + 0x93] = key;
    menu->a[menu->n - 1] = value;
    return 1;
}
