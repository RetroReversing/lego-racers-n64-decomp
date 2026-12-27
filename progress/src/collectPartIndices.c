typedef struct { char p[0x2CA4]; s32 x; } G;
typedef struct { char p[0x68]; s32 n; char p1[0xC8-0x6C]; G *g; char p2[4]; s32 arr[1]; } PartList;
void packPartKey(s32, u8 *); s32 isPanelMaskFull(void *);
/* Appends to list->arr the index of each part in t whose class passes the mask test, or whose slot is empty for class 0x80. */
void collectPartIndices(PartList *list, char *t, char *g, u32 mask) {
    s32 i = 0;
    s32 k80 = 0x80;
    s32 one = 1;
    u8 buf[8];
    loop: if (i < *(s32 *)(t + 8)) {
        packPartKey(list->g->x, buf);
        if (buf[1] != i) {
            s32 c = (u8)(t + i)[0x224];
            s32 ok;
            if (c == k80) ok = isPanelMaskFull(g + 0x2380);
            else {
                if (c < 3) goto add;
                ok = (one << (c - 3)) & mask;
            }
            if (!ok) goto next;
        }
        add:
        list->arr[list->n++] = i;
        next:
        i++;
        goto loop;
    }
}
