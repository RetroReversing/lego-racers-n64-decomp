typedef unsigned char u8; typedef unsigned long U32L; typedef long S32L;
class GolStream;
struct GolDirEntry {
    struct FileEntry {
                   char name[12];
                   S32L offset;
                   S32L size;
    };
               char name[12];
               u8 initialized;
               S32L offset;
               U32L fileCount;
               GolDirEntry::FileEntry* files;
               U32L folderCount;
               GolDirEntry* folders;
};
class GolFileSource {
  public:
               GolStream* io;
               S32L unk4;
               GolDirEntry root;
               GolDirEntry::FileEntry* curFile;
    virtual S32L locate(const char* path, U32L* outOffset, U32L* outSize);
    virtual S32L close();
    virtual S32L readLine(S32L offset, u8* buffer, U32L bufferSize, U32L maxLength, U32L* processedLength);
    virtual S32L read(S32L offset, void* buf, S32L size, S32L* outRead);
    virtual ~GolFileSource();
};
class GolStream {
  public:
               S32L openFlags;
               S32L state;
               U32L fileOffset;
               U32L readCursor;
               U32L fileSize;
               U32L bufferCapacity;
               U32L bufferStart;
               U32L bufferEnd;
               u8* buffer;
               S32L archiveIndex;
    virtual S32L rawOpen(const char*) = 0;
    virtual S32L rawClose() = 0;
    virtual S32L seek(U32L) = 0;
    virtual S32L rawRead(void*, S32L, S32L*) = 0;
    virtual S32L read(u8*, S32L);
    S32L isArchiveMode() { return this->state & 2; }
    S32L isOpen() { return this->state & 1; }
};
extern "C" GolFileSource* gArchiveList;

S32L GolStream::read(u8* buf, S32L len) {
    S32L status;
    if (!isOpen()) {
        return 7;
    }
    if (len == 0) {
        return 3;
    }
    if (isArchiveMode()) {
        if (this->readCursor >= this->fileSize) {
            return 0x10;
        }
        U32L requestedLen = len;
        if (this->fileSize < this->readCursor + len) {
            len = this->fileSize - this->readCursor;
        }
        U32L copied;
        status = gArchiveList[this->archiveIndex].readLine(this->readCursor + this->fileOffset, buf, len, requestedLen, &copied);
        if (status != 0) {
            return status;
        }
        this->readCursor += copied;
        return 0;
    }
    U32L lineLen = 0;
    while (1) {
        U32L pos = this->fileOffset;
        if (this->state & 4) {
            if (pos >= this->bufferStart && pos < this->bufferEnd) {
                S32L bufOffset = pos - this->bufferStart;
                while (1) {
                    status = this->buffer[bufOffset];
                    if (status == '\n') {
                        buf[lineLen] = 0;
                        if (lineLen != 0 && buf[lineLen - 1] == '\r') {
                            buf[lineLen - 1] = 0;
                        }
                        this->fileOffset = this->bufferStart + bufOffset + 1;
                        return 0;
                    }
                    if (lineLen >= len) {
                        buf[len - 1] = 0;
                        this->fileOffset = this->bufferStart + bufOffset;
                        return 0;
                    }
                    pos++;
                    bufOffset++;
                    buf[lineLen++] = status;
                    if (pos >= this->bufferEnd) {
                        this->fileOffset = pos;
                        break;
                    }
                }
            }
        }
        this->state &= ~4;
        S32L fetched;
        status = this->rawRead(this->buffer, this->bufferCapacity, &fetched);
        if (status != 0) {
            if (status == 0x10 && lineLen != 0) {
                *(buf + lineLen) = 0;
                return 0;
            }
            return status;
        }
        this->state |= 4;
        this->bufferStart = this->fileOffset;
        this->bufferEnd = this->fileOffset + fetched;
    }
}
