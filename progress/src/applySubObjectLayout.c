typedef struct { s32 x, y, w, h; } Rect;
extern void func_80124EA8(void *, Rect *, void *);
extern void func_80124F34(void *, s32, Rect *);
extern void func_80124AD4(void *, s32, Rect *, void *);
/* Builds the object's layout rect from its source size, scales it, and sends the result to the child object. */ s32 applySubObjectLayout(u8 *obj, s32 layoutArg, s32 childArg) {
    Rect area;
    area.y = 0;
    area.x = 0;
    area.w = *(s32 *)(*(u8 **)(obj + 0x58) + 0x30);
    area.h = *(s32 *)(*(u8 **)(obj + 0x58) + 0x34);
    func_80124EA8(obj, &area, obj + 0x30);
    func_80124F34(obj, layoutArg, &area);
    func_80124AD4(obj, childArg, &area, *(void **)(obj + 0x58));
    return 0;
}
