#define A(p,o) ((void *)((u8 *)(p) + (o)))
void func_800449A0(void *); void func_80043E10(void *); void func_80042990(void *); void func_80111F70(void *); void func_8010EB30(void *); void func_80130E50(void *); void func_8010F5D4(void *);
void *func_8010F4F0(void *a) { func_800449A0(a); func_80043E10(A(a, 0x80)); func_80042990(A(a, 0xB4)); func_80111F70(A(a, 0xF0)); func_8010EB30(A(a, 0x284)); func_80130E50(A(a, 0x2A0)); func_8010F5D4(a); return a; }
