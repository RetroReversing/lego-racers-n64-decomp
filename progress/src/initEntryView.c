extern f32 D_800CA890;
typedef struct { s16 d; s16 i; void *(*f)(); } VTableEntry;
typedef struct { char pad[0x34]; f32 f34; char p1[4]; VTableEntry *vt; } ViewChild;
typedef struct { VTableEntry *vt; } ViewOwner;
typedef struct { ViewOwner *owner; ViewChild *child; s32 view; } ViewEntry;
void initViewState(s32 *, ViewChild *, f32);
/* Binds an entry to its owner, creates its child object, sets the child's parameters and initializes the entry's view state. */
void initEntryView(ViewEntry *entry, s32 source, ViewOwner *owner) { ViewChild *child; entry->owner = owner; child = owner->vt[6].f((char *)owner + owner->vt[6].d); entry->child = child; child->vt[9].f((char *)child + child->vt[9].d, source, 1, 0x6A, 0x35, 6, 1); entry->child->f34 = D_800CA890; initViewState(&entry->view, entry->child, 1e37f); }
