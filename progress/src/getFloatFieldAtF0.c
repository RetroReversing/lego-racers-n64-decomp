/* identical to func_8011FD94 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* Returns the float stored at offset 0xF0 of an object. */
f32 getFloatFieldAtF0(void *obj) {
    return *(f32 *)((s8 *)obj + 0xF0);
}
