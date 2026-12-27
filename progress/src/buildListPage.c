typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { char x[0xc]; } A; typedef struct { char x[0x20]; } B; typedef struct { char x[0x9f4]; } C;
typedef struct { VT *vt; s32 result; char p[0x1714]; s32 rowCount; s32 x1720; s32 rowActive[2]; char p2[0x3f8]; A itemState[2][3]; B itemSource[2][3]; C rowObj[2]; } S;
void setNameSpan(void *, void *, s32);
void spawnListRow(S *, s32);
s32 prepareListPage(S *, s32, s32, s32);

// Prepares the list page, copies each row's item state from its source, then spawns the rows that are active and runs the page's row hook.
s32 buildListPage(S *menu, s32 paramA, s32 paramB, s32 paramC) {
    s32 row, sub;
    if (prepareListPage(menu, paramA, paramB, paramC) == 0) return 0;
    for (row = 0; row < menu->rowCount; row++) {
        for (sub = 0; sub < 3; sub++) setNameSpan(&menu->itemState[row][sub], &menu->itemSource[row][sub], 0x10);
        if (menu->rowActive[row]) {
            spawnListRow(menu, row);
            menu->vt->e[18].f((char *)menu + menu->vt->e[18].d, &menu->rowObj[row]);
        }
    }
    return menu->result;
}
