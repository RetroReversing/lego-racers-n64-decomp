typedef struct { s32 x0, y0, x1, y1; } NodeRect;

/* Copies a four-word rectangle into the node's rect at +0x98 and sets flag 0x10 in its flags at +0x44. */
void setNodeRect(u8 *node, NodeRect *rect) {
    *(NodeRect *)(node + 0x98) = *rect;
    *(s32 *)(node + 0x44) |= 0x10;
}
