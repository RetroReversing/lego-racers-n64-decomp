typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
/* Name table entry found by name; vtable at 0x24, unkA8 and unk84 are view parameters. */
typedef struct { char p[0x24]; VE *vt; char q[0x5c]; f32 unk84; char r[0x20]; s32 unkA8; } FoundEntry;
/* Entry owning an inline name table at 0xbc. */
typedef struct { char p[0xbc]; s32 nameTable; } EntryWithTable;
/* List of entries that own name tables. */
typedef struct { char p[0x18]; u32 count; EntryWithTable **items; } EntryList;
/* View state: flags with bit 0 set while the view is active. */
typedef struct { char p[0x5c]; u32 flags; char q[0x94]; } ViewState;
/* Object with a vtable, which owns a child handle. */
typedef struct { VE *vt; } LinkedObj;
/* Reference to a view, which is replaced when the view is rebuilt. */
typedef struct { char p[0x24]; void *target; char q[0x40]; } RefEntry;
typedef struct { char p[0xc]; u32 count; RefEntry *items; } RefList;
/* Selection state: a linked object, the bank base, the entry list, the references, the current name, the view and its child handle. */
typedef struct {
    char p[0xb4];
    LinkedObj *linked;
    char q[0x29c];
    char *bank;
    char r[0x68];
    EntryList entries;
    char t[0x238];
    RefList *refs;
    char u[0x3c];
    char name[8];
    ViewState view;
    s32 handle;
} State;

extern char D_800CF0A0[];
FoundEntry *findNameTableEntry(void *, char *);
s32 strncmp(char *, char *, s32);
void copyFixedString(char *, char *, s32);
void resetViewAndRangeState(ViewState *);
void func_800DCE34_code_800D4070(void *);
void copyNameEntryBytes(void *, char *, char *);
s32 func_800DDD18_code_800D4070(void *, char *, s32, s32);
void setViewParams(ViewState *, s32, s32, s32, f32);

/* Selects the view for a name. It looks up the entry that owns the lookup name, then if the name changed it rebuilds the view: resets the old one, unloads the old child handle, creates a new handle from the name bytes and sets the view parameters. Any references to the entry are then pointed at the active view. */
void selectNamedView(State *state, char *name) {
    char nameBytes[8];
    FoundEntry *found = 0;
    EntryList *list = &state->entries;
    RefList *refs = state->refs;
    u32 i = 0;

    while (1) {
        if (found) break;
        if (i >= list->count) break;
        {
            char *lookupName = D_800CF0A0;
            s32 *table = &list->items[i]->nameTable;
            if (*table) found = findNameTableEntry(table, lookupName);
        }
        i++;
    }
    if (strncmp(state->name, name, 8)) {
        ViewState *view;
        copyFixedString(state->name, name, 8);
        view = &state->view;
        if (view->flags & 1) {
            resetViewAndRangeState(view);
            func_800DCE34_code_800D4070(state->bank + 0x459C);
        }
        if (state->handle) {
            VC(state->linked, 19), state->handle);
            state->handle = 0;
        }
        copyNameEntryBytes(state->bank + 0x3CBC, state->name, nameBytes);
        state->handle = func_800DDD18_code_800D4070(state->bank + 0x459C, nameBytes, 0, 0);
        {
            s32 z = VC(found, 23), 0);
            s32 a = found->unkA8;
            f32 f = found->unk84;
            setViewParams(view, state->handle, z, a, f);
        }
    }
    {
        ViewState *view = &state->view;
        if (view->flags & 1) {
            i = 0;
            while (1) {
                RefEntry *q;
                if (i >= refs->count) break;
                q = &refs->items[i];
                if (q->target == found) q->target = view;
                i++;
            }
        }
    }
}
