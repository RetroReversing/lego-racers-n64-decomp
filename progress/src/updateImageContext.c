typedef struct { u32 unk0; } Ctx;
s32 refreshImageBuffer(Ctx*);
void initImageContext(Ctx*, void*, void*, s32, s32);
typedef struct { char pad[0xC]; s32 unkC; char p2[0x2A8-0x10]; s32 inner1; char p3[0x2E8-0x2AC]; Ctx inner2; } S;
/* Refreshes an image context if it is already set up; otherwise initializes it with a mask when the owner's flags request one. */ s32 updateImageContext(S* owner) {
    Ctx* ctx = &owner->inner2;
    s32 result;
    if (ctx->unk0 & 1) {
        result = refreshImageBuffer(ctx);
    } else {
        initImageContext(ctx, owner, &owner->inner1, owner->unkC & 0x1000, 0x240);
        result = 0;
    }
    return result;
}
