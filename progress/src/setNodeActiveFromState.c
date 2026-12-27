void setNodeActive(void *, s32, s32);
/* Sets the node's active flag, passing the state word at +0x38 along with it. */ void setNodeActiveFromState(void *node, s32 active) {
    setNodeActive(node, active, *(s32 *)((u8 *)node + 0x38));
}
