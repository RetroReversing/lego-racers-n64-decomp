/* identical to func_8003D1C8 in PAPERBOY (matched), with its names changed by decompdecomp */
/* identical to func_8011EB24 in All-Star Baseball 20 (matched), with its names changed by decompdecomp */
/* Returns the float stored at offset 0x0C of an object. */
f32 getFloatFieldAt0C(void *obj) {
    return *(f32 *)((s8 *)obj + 0xC);
}
