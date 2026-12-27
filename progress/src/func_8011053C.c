typedef struct { u8 pad[0xE2C]; } E; typedef struct { u8 pad[0x140]; E *e; u32 n; } T;
void func_801129FC(void *, s32, s32);
void func_8011053C(T *a, s32 b, s32 c) { u32 i = 0; while (1) { if (!(i < a->n)) break; func_801129FC((void *)(i * sizeof(E) + (u32)a->e + 0x18), b, c); i++; } }
