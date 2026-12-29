extern char gFindPathBuf[256], displayNameBuffer[], kEmptyString[], kPathSeparator[]; extern u8 D_80025130[];
u32 strlen(char *); char *strcpy(char *, char *); void fatalError(char *, s32, s32, s32); char *findLastChar(char *, s32); void appendString(char *, char *); void golStreamToUpperCase(char *);
#define ERR fatalError(kEmptyString, 0, 0, 0)
#define isalpha(c) (D_80025130[(u8)(c)] & 6)
static __inline__ char *getCur(void) { return displayNameBuffer; }
/* Builds the upper-case full path of a stream file in gFindPathBuf. An absolute name is used as is;
 * a relative one is joined to the optional prefix or to the current directory. */
void buildStreamPath(char *prefix, char *name) {
 u32 nameLen, prefixLen; s32 isAbsolute; char *lastSlash, *curDir;
 gFindPathBuf[0] = 0; nameLen = strlen(name); if (nameLen >= 256) ERR;
 prefixLen = 0; isAbsolute = 0;
 if (name[0] == '\\' && name[1] == '\\') { name++; isAbsolute = 1; }
 else if (isalpha(name[0]) && name[1] == ':') isAbsolute = 1;
 else if (prefix) { prefixLen = strlen(prefix); if (prefixLen + nameLen + 1 >= 256) ERR; strcpy(gFindPathBuf, prefix); if (gFindPathBuf[prefixLen - 1] != '\\') { gFindPathBuf[prefixLen] = '\\'; gFindPathBuf[prefixLen + 1] = 0; prefixLen++; } }
 lastSlash = findLastChar(name, '\\');
 if (isAbsolute) { strcpy(gFindPathBuf, name); golStreamToUpperCase(gFindPathBuf); return; }
 curDir = displayNameBuffer;
 if (lastSlash) {
  u32 dirEnd;
  if (name[0] == '\\' || !curDir) { dirEnd = prefixLen; if (name[0] == '\\') name++; appendString(gFindPathBuf, name); }
  else {
   if (strlen(curDir) + prefixLen + nameLen + 1 >= 256) ERR;
   if (curDir[0] == '\\') curDir++;
   appendString(gFindPathBuf, curDir); dirEnd = strlen(gFindPathBuf);
   if (gFindPathBuf[dirEnd - 1] != '\\') { gFindPathBuf[dirEnd] = '\\'; gFindPathBuf[dirEnd + 1] = 0; dirEnd++; }
   appendString(gFindPathBuf, name); }
 } else { if (curDir && curDir[0]) { appendString(gFindPathBuf, curDir); appendString(gFindPathBuf, kPathSeparator); } appendString(gFindPathBuf, name); golStreamToUpperCase(gFindPathBuf); return; } golStreamToUpperCase(gFindPathBuf);
}
