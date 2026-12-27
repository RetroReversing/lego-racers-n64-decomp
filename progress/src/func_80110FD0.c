typedef struct { u8 pad[0xE2C]; } E; typedef struct { u8 pad[0x140]; E *e; u32 n; } T;
void func_801150C8(void *, s32);
void func_80110FD0(T *a, s32 b) { u32 i = 0; while (1) { if (!(i < a->n)) break; func_801150C8((void *)(i * sizeof(E) + (u32)a->e + 0x18), b); i++; } }
