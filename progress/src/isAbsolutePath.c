extern u8 D_80025130[];
/* Returns 1 if the path is a UNC path or starts with a drive letter and colon, otherwise 0. */ s32 isAbsolutePath(const u8 *name) {
    if (name[0] == '\\' && name[1] == '\\') {
        return 1;
    }
    if ((D_80025130[name[0]] & 6) && name[1] == ':') {
        return 1;
    }
    return 0;
}
