void initBodyShape(u8 *, s32, s32, s32, f32, f32, s32);
/* Stores the kind and two ids of a tagged body, then sets its shape through initBodyShape. */ void initTaggedBodyShape(u8 *body, s32 kind, s32 firstId, s32 secondId, s32 a4, s32 a5, s32 a6, f32 a7, f32 a8, s32 a9) {
    *(s32 *)(body + 0xD0) = kind;
    *(s32 *)(body + 0xC8) = secondId;
    *(s32 *)(body + 0xCC) = firstId;
    initBodyShape(body, a4, a5, a6, a7, a8, a9);
}
