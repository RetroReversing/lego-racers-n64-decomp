#define VT_CALL(obj, slot) (obj)->vt->e[slot].f((u8 *)(obj) + (obj)->vt->e[slot].d
#define setRgba(p, rr, gg, bb, aa) (p)->r = rr, (p)->g = gg, (p)->b = bb, (p)->a = aa
static __inline__ void clr(TextSpan *s) { s->data = 0; s->end = 0; s->begin = 0; s->count = 0; }
s32 compareStrings(char *, char *);
char *copyFixedString(char *, char *, u32);
s32 setNameSpan(TextSpan *, void *, s32);
void func_8010FD6C_code_800D4070(char *, TextSpan *), func_8010FE34_code_800D4070(char *, TextSpan *), func_8011F49C_code_800D4070(UiLabel *, TextSpan *, s32), func_80124E90_code_800D4070(UiLabel *, Rgba *);
int sprintf(char *, char *, ...);

/* Redraws the five visible high-score rows, colours them, greys out empty rows and writes the footer value. */
void refreshRecordList(RecordListMenu *menu) {
    u32 slot = 0, row = menu->top;
    Rgba color;
    char text[0x10], initials[8];
    s32 n;
    while (row < menu->recordCount && slot < 5) {
        setNameSpan(&menu->nameSpan, menu->nameBuf[slot], 0x20);
        func_8010FD6C_code_800D4070(menu->records[row].name, &menu->nameSpan);
        if (compareStrings(menu->records[row].name, "LEGORAC1") == 0) {
            func_8010FE34_code_800D4070("  ", &menu->nameSpan);
            n = menu->records[row].code << 16;
            func_8010FE34_code_800D4070((char *)&n, &menu->nameSpan);
            func_8010FE34_code_800D4070("  ", &menu->nameSpan);
            copyFixedString(initials, menu->records[row].tag, 4);
            initials[4] = 0;
            func_8010FE34_code_800D4070(initials, &menu->nameSpan);
        }
        VT_CALL(&menu->nameLabels[slot], 18), &menu->nameSpan, 1);
        setNameSpan(&menu->scoreSpan, menu->scoreBuf[slot], 0x10);
        sprintf(text, "%d", menu->records[row].score >> 8);
        func_8010FD6C_code_800D4070(text, &menu->scoreSpan);
        VT_CALL(&menu->scoreLabels[slot], 18), &menu->scoreSpan, 1);
        if (menu->selected == row) setRgba(&color, 0xFF, 0xFF, 0, 0xFF); else setRgba(&color, 0x76, 0x6B, 0xF, 0xFF);
        VT_CALL(&menu->nameLabels[slot], 6), &color);
        { UiLabel *t = menu->scoreLabels; t += slot; VT_CALL(t, 6), &color); }
        slot++;
        row++;
    }
    setRgba(&color, 0x76, 0x6B, 0xF, 0xFF);
    for (; slot < 5; slot++) {
        VT_CALL(&menu->nameLabels[slot], 6), &color);
        VT_CALL(&menu->nameLabels[slot], 17), 0x7E, 1);
        VT_CALL(&menu->scoreLabels[slot], 6), &color);
        VT_CALL(&menu->scoreLabels[slot], 17), 0x7F, 1);
    }
    color.r = 0xC8; color.g = 0xC8; color.b = 0xC8;
    func_80124E90_code_800D4070(&menu->extraLabel[0], &color);
    func_80124E90_code_800D4070(&menu->extraLabel[1], &color);
    func_80124E90_code_800D4070(&menu->extraLabel[3], &color);
    func_80124E90_code_800D4070(&menu->extraLabel[2], &color);
    setNameSpan(&menu->scoreSpan, menu->footerBuf, 0x18);
    sprintf(text, "%d", menu->footerValue >> 8);
    func_8010FD6C_code_800D4070(text, &menu->scoreSpan);
    func_8011F49C_code_800D4070(&menu->extraLabel[2], &menu->scoreSpan, 1);
    clr(&menu->nameSpan);
    clr(&menu->scoreSpan);
}
