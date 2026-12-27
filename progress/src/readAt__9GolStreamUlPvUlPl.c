typedef unsigned char u8; typedef unsigned long U32L; typedef long S32L;
extern "C" {
void* memcpy(void*, const void*, unsigned);
}
class GolFileSource;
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
    GolStream();
    virtual S32L rawOpen(const char*) = 0;
    virtual S32L rawClose() = 0;
    virtual S32L seek(U32L) = 0;
    virtual S32L rawRead(void*, S32L, S32L*) = 0;
    virtual S32L rawWrite(void* buf, S32L len);
    virtual S32L sync();
    virtual ~GolStream();
    virtual S32L open(const char*, S32L, S32L);
    virtual S32L close();
    virtual S32L readAt(U32L, void*, U32L, S32L*);
    virtual S32L read(u8*, S32L);
    virtual S32L writeAt(S32L pos, void* buf, S32L len);
    virtual S32L writeLine(void* buf, S32L len);
    virtual S32L flush();
};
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
    GolFileSource();
    virtual S32L locate(const char* path, U32L* outOffset, U32L* outSize);
    virtual S32L close();
    virtual S32L readLine(S32L offset, u8* buffer, U32L bufferSize, U32L maxLength, U32L* processedLength);
    virtual S32L read(S32L offset, void* buf, S32L size, S32L* outRead);
    virtual ~GolFileSource();
    virtual S32L findFile(const char* path);
};
extern "C" GolFileSource* gArchiveList;

/* Reads size bytes at offset into dst from the archive, cache or raw file, looping
   in 4 KB chunks. *outActual gets the byte count. Returns 0 on success. */
S32L GolStream::readAt(U32L offset, void* dst, U32L size, S32L* outActual) {
    S32L chunkBytes;
    S32L rawBytes;
    S32L status;
    void* cached;
    U32L availBytes;
    *outActual = 0;
    if (!(this->state & 1)) {
        return 7;
    }
    if (size == 0) {
        return 3;
    }

    while (size >= 0x1001) {
        status = this->readAt(offset, dst, 0x1000, &chunkBytes);
        if (status != 0) {
            return status;
        }
        *outActual += chunkBytes;
        dst = (u8*)dst + chunkBytes;
        size -= chunkBytes;
        offset += chunkBytes;
    }

    if (this->state & 2) {
        if (offset >= this->fileSize) {
            return 0x10;
        }
        if (this->fileSize < (offset + size)) {
            size = this->fileSize - offset;
        }
        chunkBytes = *outActual;
        status = gArchiveList[this->archiveIndex].read(offset + this->fileOffset, dst, size, outActual);
        *outActual += chunkBytes;
        return status;
    }

    if (this->state & 4) {
        if (offset >= this->bufferStart && offset < this->bufferEnd) {
            cached = this->buffer + (offset - this->bufferStart);
            if (this->bufferEnd >= (offset + size)) {
                memcpy(dst, cached, size);
                *outActual += size;
                return 0;
            }
            availBytes = this->bufferEnd - offset;
            memcpy(dst, cached, availBytes);
            dst = (u8*)dst + availBytes;
            offset += availBytes;
            *outActual += availBytes;
            size -= availBytes;
        }
    }

    if (this->fileOffset != offset) {
        status = this->seek(offset);
        if (status != 0) {
            return status;
        }
    }

    if (this->buffer) {
        while (1) {
            this->state &= ~4;
            status = this->rawRead(this->buffer, this->bufferCapacity, &rawBytes);
            if (status != 0) {
                if (status == 0x10 && *outActual != 0) {
                    return 0;
                }
                return status;
            }
            this->state |= 4;
            this->bufferStart = this->fileOffset;
            this->bufferEnd = this->fileOffset + rawBytes;
            cached = this->buffer + (offset - this->bufferStart);
            if (this->bufferEnd >= (offset + size)) {
                memcpy(dst, cached, size);
                *outActual += size;
                size = 0;
            } else {
                availBytes = this->bufferEnd - offset;
                memcpy(dst, cached, availBytes);
                dst = (u8*)dst + availBytes;
                offset += availBytes;
                size -= availBytes;
                *outActual += availBytes;
            }
            this->fileOffset += rawBytes;
            if (size == 0) {
                break;
            }
        }
    } else {
        status = this->rawRead(dst, size, &rawBytes);
        if (status != 0) {
            if (status == 0x10 && *outActual != 0) {
                return 0;
            }
            return status;
        }
        *outActual += rawBytes;
        this->fileOffset += rawBytes;
    }
    return status;
}
