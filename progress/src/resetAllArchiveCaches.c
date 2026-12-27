typedef struct { u8 pad[0x18]; s32 cacheOffset, cacheSize; } GolStream;
typedef struct { GolStream *stream; u8 pad[0x30]; } GolArchive;
extern GolArchive *gArchiveList;
extern s32 gArchiveCount;

/* Clears the read-cache window of every open archive stream. */
void resetAllArchiveCaches(void) {
    s32 count = gArchiveCount;
    GolArchive *archive = gArchiveList;
    GolStream *stream;
loop:
    if (count > 0) {
        count--;
        stream = archive->stream;
        archive++;
        stream->cacheSize = 0;
        stream->cacheOffset = 0;
        goto loop;
    }
}
