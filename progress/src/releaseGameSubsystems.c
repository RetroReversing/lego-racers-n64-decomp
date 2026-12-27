extern void func_800F360C(void *); extern void func_800EDEA4(void *); extern void releaseBlockPair(void *);
extern void func_800F4F00(void *); extern void func_800DF688(void *); extern void func_800D8B3C(void *);
extern void func_800D4DE4(void *); extern void func_800DCDB0(void *); extern void func_800D5808(void *);
extern void func_800D6448(void *); extern void func_800EE62C(void *); extern void freeEntryItems(void *);
/* Releases each subsystem embedded in the game state, in order, from its fixed offset. */ void releaseGameSubsystems(u8 *game) {
    func_800F360C(game + 0x3DC4);
    func_800EDEA4(game + 0x3DB0);
    releaseBlockPair(game + 0x4774);
    func_800F4F00(game + 0x2A8);
    func_800DF688(game + 0x2CC4);
    func_800D8B3C(game + 0x2CFC);
    func_800D4DE4(game + 0x3C88);
    func_800DCDB0(game + 0x45A0);
    func_800D5808(game + 0x4544);
    func_800D6448(game + 0x3DE0);
    func_800EE62C(game + 0x4634);
    freeEntryItems(game + 0x3DD8);
}
