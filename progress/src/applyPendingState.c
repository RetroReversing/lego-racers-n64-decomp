typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { VT *vt; char p[0x364]; u8 state; u8 pendingState; } StateObject;
extern void clearSubobjectBusyFlags(void *), clearPanelDirtyFlags(void *), refreshPanelWidgets(void *), setupWidgetPanel(void *);

/* Moves the object from its current state to its pending state: runs the exit handler of the current state, then the enter handler of the pending one, and makes the pending state current. */
void applyPendingState(StateObject *obj) {
    switch (obj->state) {
    case 0:
        obj->vt->e[41].f((char *)obj + obj->vt->e[41].d);
        break;
    case 1:
        clearSubobjectBusyFlags(obj);
        break;
    case 2:
        clearPanelDirtyFlags(obj);
        break;
    }
    switch (obj->pendingState) {
    case 0:
        obj->vt->e[40].f((char *)obj + obj->vt->e[40].d);
        break;
    case 1:
        refreshPanelWidgets(obj);
        break;
    case 2:
        setupWidgetPanel(obj);
        break;
    }
    obj->state = obj->pendingState;
}
