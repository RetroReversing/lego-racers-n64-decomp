/* Sets up the row loader inside a panel: builds its parameter block from the owner and layout values, then starts it. */
typedef struct { void *a; s32 b, c; void *d; s32 e, f; } RowLoaderParams;
void *memset(void *, int, unsigned);
void initRowLoader(void *, void *, s32);

void initPanelRowLoader(char *panel, char *owner, s32 *layout) {
    RowLoaderParams params;

    memset(&params, 0, 0x18);
    params.c = layout[1];
    params.b = layout[0];
    params.d = owner + 0x3ddc;
    params.e = *(s32 *)(*(s32 *)owner + 0x1c);
    params.a = owner + 0x4540;
    initRowLoader(panel + 0x4b90, &params, 2);
}
