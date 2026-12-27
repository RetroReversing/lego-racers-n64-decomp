typedef struct { u16 a; u8 b; u8 c; } E;
typedef struct { char pad[0x10]; s32 n; E *e; } S;
/* Returns the index of the list entry whose key and sub match, or -1 if none does. */ s32 findListEntryIndex(S *list, u32 key, u32 sub) { s32 index; for (index = 0; index < list->n; index++) if (list->e[index].a == key && list->e[index].b == sub) return index; return -1; }
