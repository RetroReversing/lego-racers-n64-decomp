#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define BYTE_AT(p,o) F(u8,p,o)
#define PTR_AT(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d

void func_8011A8E0_code_800D4070(void *, void *, u16, u16), func_8011A598_code_800D4070(void *, void *, u16, u16), func_8011A668_code_800D4070(void *, void *, void *, u16, u16), func_8011E070_code_800D4070(void *, s32), func_80119E78_code_800D4070(void *, void *, u16, u16, u16), func_8011CD18_code_800D4070(void *, void *), func_8011CBA4_code_800D4070(void *, s32), func_80105538_code_800D4070(void *);
typedef struct { u8 b[0x78]; } IT;
static __inline__ f32 uf(u32 v) { return v; }

/* Sets up the menu's control widgets: two sliders scaled from the stored colour bytes, the item rows, and
 * the panels, then the final setup call. */
void initMenuControls(u8 *menu) {
    u8 *panel = PTR_AT(menu, 0x370);
    f32 scaleA = uf(BYTE_AT(panel, 0x1F)) / 255.0f, scaleB = uf(BYTE_AT(panel, 0x20)) / 255.0f;
    s32 i;
    func_8011A8E0_code_800D4070(menu, menu + 0x4178, 0x106, 0xF9);
    func_8011A8E0_code_800D4070(menu, menu + 0x4864, 0x107, 0xF9);
    func_8011A598_code_800D4070(menu, menu + 0x40E4, 0x108, 0x44);
    func_8011A668_code_800D4070(menu, menu + 0x36F0, menu + 0x40E4, 0x109, 0x55);
    scaleA /= 0.05f;
    scaleB /= 0.05f;
    func_8011E070_code_800D4070(menu + 0x4178, scaleA + 0.5f);
    func_8011E070_code_800D4070(menu + 0x4864, scaleB + 0.5f);
    VCO(menu, 0, 18), menu + 0x4178);
    VCO(menu, 0, 18), menu + 0x4864);
    for (i = 0; i < 3; i++) func_80119E78_code_800D4070(menu, &((IT *)(menu + 0x5040))[i], i + 0x111, 0x40, i + 0x5D);
    func_80119E78_code_800D4070(menu, menu + 0x4F50, 0x114, 0x40, 0xA7);
    func_80119E78_code_800D4070(menu, menu + 0x4FC8, 0x114, 0x40, 0xA8);
    func_8011CD18_code_800D4070(menu + 0x40E4, menu + 0x4F50);
    func_8011CD18_code_800D4070(menu + 0x40E4, menu + 0x4FC8);
    func_8011CBA4_code_800D4070(menu + 0x40E4, BYTE_AT(PTR_AT(menu, 0x370), 0x21) == 0);
    VCO(menu, 0, 18), menu + 0x36F0);
    func_80105538_code_800D4070(menu);
}
