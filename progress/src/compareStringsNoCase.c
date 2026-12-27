s32 toupper(s32);
/* Compares up to maxLen characters of two strings ignoring case; returns 1 if s1 sorts after s2, -1 if before, 0 if equal. */ s32 compareStringsNoCase(u8 *s1, u8 *s2, u32 maxLen) { u32 i; for (i = 0; i < maxLen; i++) { if (toupper(s1[i]) != toupper(s2[i])) { s32 c1 = toupper(s1[i]); if (toupper(s2[i]) < c1) return 1; return -1; } if (s1[i] == 0) break; } return 0; }
