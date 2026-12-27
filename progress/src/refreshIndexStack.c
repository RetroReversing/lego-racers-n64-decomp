extern void func_801006D0(void *);
extern s32 func_80100698(void *, s16);

/* Pops the top index off the owner's index stack, then, for states 1 and 3, pushes index 0x2B back on. */
void refreshIndexStack(u8 *owner) {
    func_801006D0(*(u8 **)(owner + 0x354) + 4);
    switch (*(s32 *)(owner + 0x1E1C)) {
    case 2:
        break;
    case 1:
    case 3:
        func_80100698(*(u8 **)(owner + 0x354) + 4, 0x2B);
        break;
    }
}
