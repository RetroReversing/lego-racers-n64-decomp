/* Marks an active object for shutdown: sets the pending flag in its state block, then runs its shutdown hooks. */
void requestObjectShutdown(u8 *obj) {
    if (*(s32 *)(obj + 4) != 0) {
        *(s32 *)(*(u8 **)(obj + 0x354) + 0x45AC) = 1;
        shutdownObjectHooks(obj);
    }
}
