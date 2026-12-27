extern void **gArchiveList;
typedef struct { char pad[0x24]; s32 archiveIndex; char p2[0x64C-0x28]; void *driver; } FileParser;

/* Points the parser's driver at the archive list entry for its archive index (13 entries per archive). */
void selectFileParserDriver(FileParser *self, const char *name) {
    s32 idx = self->archiveIndex * 13;
    self->driver = gArchiveList[idx];
}
