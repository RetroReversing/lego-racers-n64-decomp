typedef struct { s16 d; s16 i; void *(*f)(); } VtblEntry;
typedef struct { VtblEntry *vt; } GameObj;
typedef struct { s32 unk0; s32 unk4; VtblEntry *vt; } CourseMenu;
typedef struct { char p[0x1C]; s32 unk1C; } CourseRequest;
typedef struct { GameObj *owner; s32 unk4; } MenuFactory;
extern CourseMenu *gCourseMenu; extern char D_800CCEC4[], D_800CCEC8[];
void fatalError(char *, s32, s32, s32);
/* Creates the shared course menu on first use, through the owner's vtable slot 14, then passes it the request value. */
void ensureCourseMenu(void *unused, CourseRequest **req, MenuFactory *factory) {
    if (gCourseMenu) return;
    gCourseMenu = factory->owner->vt[14].f((char *)factory->owner + factory->owner->vt[14].d);
    if (!gCourseMenu) fatalError(D_800CCEC4, 0, 0, 0);
    gCourseMenu->vt[8].f((char *)gCourseMenu + gCourseMenu->vt[8].d, factory->unk4, D_800CCEC8, (*req)->unk1C);
}
