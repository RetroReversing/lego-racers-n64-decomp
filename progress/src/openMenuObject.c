typedef struct { s16 delta; s16 unk; void *(*fn)(); } VTableEntry;
typedef struct { VTableEntry *vt; } Object;
typedef struct { s32 unk0; VTableEntry *vt; } Factory;
typedef struct { char pad[0x4618]; Factory *factory; Object *menuObject; } MenuGlobals;
typedef struct { VTableEntry *vt; s32 hasPending; char pad[0x634-8]; s32 busy; } MenuState;
extern char D_800CD790[];
s32 prepareMenuEntry(MenuState *, MenuGlobals *, s32); void fatalError(char *, s32, s32, s32);
/* Opens a menu object: clears any pending entry, prepares the menu entry, then frees the old menu object and creates a new one from the factory (type 0x13), and shows it. */
s32 openMenuObject(MenuState *menu, MenuGlobals *g, s32 c) {
    if (menu->hasPending) menu->vt[30].fn((char *)menu + menu->vt[30].delta);
    if (!prepareMenuEntry(menu, g, c)) return 0;
    if (g->menuObject) { g->factory->vt[6].fn((char *)g->factory + g->factory->vt[6].delta, g->menuObject); g->menuObject = 0; }
    g->menuObject = g->factory->vt[5].fn((char *)g->factory + g->factory->vt[5].delta, 0x13);
    if (!g->menuObject) fatalError(D_800CD790, 0, 0, 0);
    g->menuObject->vt[2].fn((char *)g->menuObject + g->menuObject->vt[2].delta, 1);
    menu->busy = 0;
    return 1;
}
