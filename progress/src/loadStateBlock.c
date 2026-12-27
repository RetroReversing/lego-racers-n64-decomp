void clearStateBlock(void *);
/* Loads src's values into dst, clearing dst first if it was in use. */
void loadStateBlock(StateBlock *dst, StateBlock *src) {
    if (dst->flags & 1) {
        clearStateBlock(dst);
    }
    dst->val0 = src->val0;
    dst->val1 = src->val1;
    dst->val2 = src->val2;
    dst->scale = src->scale;
    dst->count = 0;
    dst->flags = 1;
}
