class GolStream;
class GolFileSource;
class GolStream {
  public:
    static s32 findFile(const char*);
    static s32 isAbsolutePath(const char*);
};
struct GolDirEntry {
    struct FileEntry {
        char name[12];
        s32 offset;
        s32 size;
    };
    char name[12];
    u8 initialized;
    s32 offset;
    u32 fileCount;
    GolDirEntry::FileEntry* files;
    u32 folderCount;
    GolDirEntry* folders;
};
class GolFileSource {
  public:
    GolStream* io;
    s32 unk4;
    GolDirEntry root;
    GolDirEntry::FileEntry* curFile;
    GolFileSource();
    virtual s32 locate(const char* path, u32* outOffset, u32* outSize);
    virtual s32 close();
    virtual s32 readLine(s32 offset, u8* buffer, u32 bufferSize, u32 maxLength, u32* processedLength);
    virtual s32 read(s32 offset, void* buf, s32 size, s32* outRead);
    virtual ~GolFileSource();
    virtual s32 findFile(const char* path);
};
extern "C" GolFileSource* gArchiveList;
extern "C" u32 gArchiveCount;
extern "C" u32 gSearchPathCount;
extern "C" char gFindPathBuf[256];
extern "C" char* gSearchPaths[4];
extern "C" void buildStreamPath(const char*, const char*);
extern "C" s32 findFileNotFound(char*);

// Resolves a path: searches the archives first, then the search paths (relative paths only).
// Returns a lookup code; 8 means not found.
s32 GolStream::findFile(const char* path) {
    s32 result = 8;
    s32 isAbsolute = isAbsolutePath(path);
    if (isAbsolute == 0) {
        buildStreamPath(0, path);
        u32 i = 0;
        for (i = 0; result == 8; i++) {
            if (i >= gArchiveCount) {
                break;
            }
            result = gArchiveList[i].findFile(gFindPathBuf);
        }
        if (result != 8) {
            return result;
        }
    }
    if (gSearchPathCount != 0 && isAbsolute == 0) {
        result = 8;
        u32 i = 0;
        while (1) {
            if (i >= gSearchPathCount) {
                break;
            }
            buildStreamPath(gSearchPaths[i], path);
            s32 searchResult = findFileNotFound(gFindPathBuf);
            i++;
            if (searchResult != 8) {
                result = searchResult;
                break;
            }
            result = searchResult;
        }
    } else {
        buildStreamPath(0, path);
        result = findFileNotFound(gFindPathBuf);
    }
    return result;
}
