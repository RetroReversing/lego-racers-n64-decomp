#define FIELD(t,p,o) (*(t *)((s8 *)(p) + (o)))
/* Reads the LJAM header buffer's little-endian 32-bit word at byte offset k. */
#define HEADER_U32(k) (sLjamHeaderBuf[k] + (sLjamHeaderBuf[k+1] << 8) + (sLjamHeaderBuf[k+2] << 16) + (sLjamHeaderBuf[k+3] << 24))
/* Start of a call to read (slot k of the stream's method table at 0x28); the caller closes both parens. */
#define STREAM_READ(o,k) FIELD(StreamSlot*,o,0x28)[k].read((char*)(o) + FIELD(StreamSlot*,o,0x28)[k].thisAdjust

typedef struct { s16 thisAdjust; s16 index; s32 (*read)(); } StreamSlot;
typedef struct { u8 b[12]; } Name12;
typedef struct { Name12 name; u32 start, size; } DirFileRecord;
typedef struct DirEntry { Name12 name; u8 initialized; u32 offset, fileCount; DirFileRecord *files; u32 folderCount; struct DirEntry *folders; } DirEntry;

void *allocMemBlock(u32);
void initGolDirEntry(void *), fatalError(void *, s32, s32, s32), pushMemRegion(s32), popMemRegion(void);
extern s32 gMemRegionCache;
extern char kEmptyErrorMsg[];
extern u8 sLjamHeaderBuf[];

static __inline__ void checkAlloc(void *p) { if (!p) fatalError(kEmptyErrorMsg, 0, 0, 0); }
static __inline__ void checkStatus(s32 status) { if (status) fatalError(kEmptyErrorMsg, 0, 0, 0); }
static __inline__ void checkStatusFlag(s32 status) { s32 failed = status != 0; if (failed) fatalError(kEmptyErrorMsg, 0, 0, 0); }
static __inline__ DirEntry *allocDirEntries(u32 count) { DirEntry *block = allocMemBlock(count * 0x24), *p = block; s32 i = count - 1; if (i >= 0) { do { initGolDirEntry(p); p++; i--; } while (i != -1); } return block; }

/* Loads a directory's file and folder records from its stream, starting at its offset, then marks it initialized. */
void loadDirEntries(DirEntry *dir, u8 *stream) { s32 got; u32 pos, i; if (dir->initialized) return; pos = dir->offset; checkStatus(STREAM_READ(stream,10), pos, sLjamHeaderBuf, 4, &got)); pos += 4; dir->fileCount = HEADER_U32(0); checkStatus(dir->fileCount > 100000); if (dir->fileCount) { pushMemRegion(gMemRegionCache); dir->files = allocMemBlock(dir->fileCount * 20); popMemRegion(); checkAlloc(dir->files); for (i = 0; i < dir->fileCount; i++) { checkStatus(STREAM_READ(stream,10), pos, sLjamHeaderBuf, 0x14, &got)); pos += got; dir->files[i].name = *(Name12 *)sLjamHeaderBuf; dir->files[i].start = HEADER_U32(0xC); dir->files[i].size = HEADER_U32(0x10); } } checkStatus(STREAM_READ(stream,10), pos, sLjamHeaderBuf, 4, &got)); pos += 4; dir->folderCount = HEADER_U32(0); checkStatus(dir->folderCount > 100000); if (dir->folderCount) { pushMemRegion(gMemRegionCache); dir->folders = allocDirEntries(dir->folderCount); popMemRegion(); checkAlloc(dir->folders); for (i = 0; i < dir->folderCount; i++) { checkStatusFlag(STREAM_READ(stream,10), pos, sLjamHeaderBuf, 0x10, &got)); dir->folders[i].name = *(Name12 *)sLjamHeaderBuf; pos += got; dir->folders[i].initialized = 0; dir->folders[i].offset = HEADER_U32(0xC); } } dir->initialized = 1; }
