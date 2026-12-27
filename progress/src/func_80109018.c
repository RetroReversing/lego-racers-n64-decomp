void updateRaceHud(void *); /* matched callee */
void func_80109018(s32 arg0) {
    s32 var_s0;
    u32 var_s1;

    var_s1 = 0;
    var_s0 = 0x2810;
    do {
        updateRaceHud(arg0 + var_s0);
        var_s1 += 1;
        var_s0 += 0x140;
    } while (var_s1 < 2U);
}
