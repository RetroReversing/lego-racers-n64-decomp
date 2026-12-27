typedef struct { short baseOffset; short id; void *(*fn)(); } VtEntry;
typedef struct { char pad[0x30]; VtEntry createPart; char pad2[8]; VtEntry createElem; } ViewFactoryVTable;
typedef struct { char pad[0x14]; ViewFactoryVTable *vt; } ViewFactory;
typedef struct { char pad[8]; ViewFactory *factory; } ViewOwner;
typedef struct { char pad[0x10]; VtEntry init; } PartVTable;
typedef struct { int unk0; PartVTable *vt; } ViewPart;
typedef struct { char pad[8]; VtEntry init; } ElemVTable;
typedef struct { ElemVTable *vt; } ViewElem;
typedef struct { int unk0; ViewOwner *owner; char pad[0x461C - 8]; ViewPart *part; int unk4620; char pad2[0x479C - 0x4624]; ViewElem *elem; char pad3[0x18]; char tag[4]; } CodeRecordView;
extern char D_800CBD84[], D_800CBD88[], D_800CBD90[];
void fatalError(char *, int, int, int); void setCodeRecordSlot(char *, ViewFactory *, ViewElem *, int);
/* Creates the part and element objects for a code record view from the owner's factory, initializing each by name. Calls fatalError if either allocation fails. */
void initCodeRecordParts(CodeRecordView *view) {
    ViewFactory *factory = view->owner->factory;
    if ((view->part = factory->vt->createPart.fn((char *)factory + factory->vt->createPart.baseOffset)) == 0) fatalError(D_800CBD84, 0, 0, 0);
    view->part->vt->init.fn((char *)view->part + view->part->vt->init.baseOffset, D_800CBD88);
    view->unk4620 = 0;
    factory = view->owner->factory;
    if ((view->elem = factory->vt->createElem.fn((char *)factory + factory->vt->createElem.baseOffset)) == 0) fatalError(D_800CBD84, 0, 0, 0);
    view->elem->vt->init.fn((char *)view->elem + view->elem->vt->init.baseOffset, D_800CBD90);
    setCodeRecordSlot(view->tag, view->owner->factory, view->elem, 0);
}
