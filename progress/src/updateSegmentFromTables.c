typedef struct { u8 p0[0x174]; s32 a[10]; u8 idx; u8 p1[0xB]; s32 e[6]; s32 b[6]; s32 c[6]; s32 d[6]; } Obj;
extern void func_80124E90(void *, void *);
/* Copies the current table entries (at obj->idx) into the two sub-objects, then returns 0. */ s32 updateSegmentFromTables(Obj *obj) {
    u8 *sub = (u8 *)obj + 0x208;
    *(s32 *)(sub + 0x58) = obj->c[obj->idx];
    func_80124E90(sub, &obj->d[obj->idx]);
    sub = (u8 *)obj + 0x264;
    *(s32 *)(sub + 0x60) = obj->b[obj->idx];
    func_80124E90(sub, &obj->a[obj->idx]);
    return 0;
}
