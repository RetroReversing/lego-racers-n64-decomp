#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_800599C0(void *); void func_800E6B00(void *); void func_80054B90(void *); void func_80065570(void *); void func_80112668(void *);
void *func_801125A0(void *a) { func_800599C0(A(a, 4)); func_800E6B00(A(a, 0x7C)); func_80054B90(A(a, 0x230)); func_80054B90(A(a, 0x23C)); func_80065570(A(a, 0x29C)); func_80112668(a); return a; }
