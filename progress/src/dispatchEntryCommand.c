typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { u8 pad[0x2C]; VE *vt; u8 p[0x4C - 0x30]; } E;
typedef struct { u8 pad[0xC]; s32 c; u8 p[0x1C - 0x10]; u32 e; } S;
/* Forwards a command with three extra arguments to the entry at index, through its vtable slot 14, using the owner's stored context value. */
void dispatchEntryCommand(S *owner, s32 index, s32 a2, s32 a3, s32 a4) {
    E *entry = (E *)(index * sizeof(E) + owner->e);
    entry->vt[14].f((u8 *)entry + entry->vt[14].d, owner->c, a2, a3, a4);
}
