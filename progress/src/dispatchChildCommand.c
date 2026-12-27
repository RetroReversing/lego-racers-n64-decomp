typedef struct { s16 offset; s16 index; s32 (*fn)(void *, ...); } ObjVtEntry;
typedef struct { char pad[0x54]; ObjVtEntry *vt; } ChildObj;
typedef struct { s32 unk00; u32 cmdId; } Message;
typedef struct { char pad[0x2A94]; s32 state; } PanelOwner;

/* Forwards a 0x3000xxxx command to one of four child objects of the owner, once the owner is in state 6. Returns 1 when handled or ignored, 0 when no child takes it. */
s32 dispatchChildCommand(PanelOwner *owner, s32 unused, Message *msg) {
    ChildObj *child;
    u32 cmdId = msg->cmdId;
    if (owner->state != 6) {
        if ((cmdId & 0xF0000000) != 0x30000000) return 1;
        switch (cmdId) {
        case 0x30000004: child = (ChildObj *)((char *)owner + 0x1368); break;
        case 0x30000005: child = (ChildObj *)((char *)owner + 0x114C); break;
        case 0x30000008: child = (ChildObj *)((char *)owner + 0x820); break;
        case 0x30000009: child = (ChildObj *)((char *)owner + 0x604); break;
        default: goto notHandled;
        }
        child->vt[23].fn((char *)child + child->vt[23].offset, 1);
        return 1;
    notHandled:
        return 0;
    }
    return 1;
}
