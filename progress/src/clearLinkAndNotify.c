typedef struct { s16 delta; s16 index; void (*fn)(void*, ...); } VTableEntry;
typedef struct { VTableEntry entry[3]; } VTable;
typedef struct { VTable* vt; } Owner;
typedef struct { u8 pad[0x10]; s32 linkState; } Link;

/* Resets a link's state, then tells its owner (vtable slot 2) that the link was cleared. */
void clearLinkAndNotify(Link* link, void* arg, Owner* owner) {
    link->linkState = 0;
    if (owner) {
        owner->vt->entry[2].fn((char*)owner + owner->vt->entry[2].delta, arg, link, link);
    }
}
