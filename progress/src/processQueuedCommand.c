extern void func_801006D0(void *);
extern s32 func_80100698(void *, s16);
extern void func_80108E60(void *);
/* Handles the queued command in the owner's state: code 0x48 pops the command stack, code 0x4A starts a queued action, then the slot table is refreshed. */ void processQueuedCommand(u8 *owner) {
    switch (*(u16 *)(owner + 0x360)) {
    case 0x48:
        func_801006D0(*(u8 **)(owner + 0x354) + 4);
        break;
    case 0x4A:
        *(s32 *)(*(u8 **)(owner + 0x354) + 0x2CA0) = 2;
        *(s32 *)(**(u8 ***)(owner + 0x354) + 0x104) = 2;
        *(s32 *)(owner + 0x364) = 1;
        func_80100698(*(u8 **)(owner + 0x354) + 4, 0x36);
        break;
    }
    func_80108E60(owner);
}
