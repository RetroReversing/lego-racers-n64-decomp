#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
void func_8011312C(void *); void func_801131F8(void *); void func_80112AE8(void *); void func_80112D40(void *);
static __inline__ s32 is2(u8 *p) { return S(p, 0xD08) == 2; }
void func_801155E8(void *a) { if (!is2(P(a, 0x1F0))) { func_8011312C(a); func_801131F8(a); if (S(P(a, 0x1F0), 0xD60)) { func_80112AE8(a); func_80112D40(a); } } }
