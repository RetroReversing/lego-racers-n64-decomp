typedef struct { s16 thisOffset; s16 tag; s32 (*fn)(void *, ...); } GolVtableEntry;
typedef struct { GolVtableEntry e[16]; } GolVtable;
typedef struct {
    s32 openFlags; s32 state; u32 fileOffset; u32 readCursor; u32 fileSize;
    u32 bufferCapacity; u32 bufferStart; u32 bufferEnd; u8 *buffer; s32 archiveIndex; GolVtable *vt;
} GolStream;

#define GOL_STREAM_BUFFERING 4
#define GOL_STREAM_BUFFER_DIRTY 8
#define GOL_STREAM_OPEN 1
#define GOL_SLOT_SEEK 3
#define GOL_SLOT_WRITE 5
/* Virtual call through the stream's vtable: the first argument is the stream
   adjusted to the slot's base; the call's remaining arguments follow the comma. */
#define GOL_VCALL(s, slot) ((s)->vt->e[slot].fn)((char *)(s) + (s)->vt->e[slot].thisOffset

void *memcpy(void *, const void *, unsigned);

/* Writes length bytes at file offset. Small writes are batched in the stream's
   buffer and flushed when the buffer fills or a non-contiguous write arrives. */
s32 golStreamWriteAt(GolStream *stream, s32 offset, void *data, s32 length) {
    s32 status;
    s32 pending;

    if (!(stream->state & GOL_STREAM_OPEN)) {
        return 7;
    }
    if (stream->buffer == NULL || stream->bufferCapacity < length) {
        if (stream->fileOffset != offset) {
            if (GOL_VCALL(stream, GOL_SLOT_SEEK), offset)) {
                return 0xF;
            }
            stream->fileOffset = offset;
        }
        status = GOL_VCALL(stream, GOL_SLOT_WRITE), data, length);
        if (status) {
            return status;
        }
        stream->fileOffset += length;
        return 0;
    }
    if (stream->state & GOL_STREAM_BUFFER_DIRTY) {
        pending = stream->bufferEnd - stream->bufferStart;
        if (length + pending > stream->bufferCapacity || offset != stream->bufferEnd) {
            if (stream->fileOffset != stream->bufferStart) {
                if (GOL_VCALL(stream, GOL_SLOT_SEEK), stream->bufferStart)) {
                    return 0xF;
                }
                stream->fileOffset = stream->bufferStart;
            }
            status = GOL_VCALL(stream, GOL_SLOT_WRITE), stream->buffer, pending);
            if (status) {
                return status;
            }
            stream->fileOffset += pending;
        } else {
            memcpy(stream->buffer + pending, data, length);
            stream->bufferEnd += length;
            return 0;
        }
    }
    stream->bufferStart = offset;
    stream->bufferEnd = offset + length;
    stream->state |= GOL_STREAM_BUFFERING | GOL_STREAM_BUFFER_DIRTY;
    memcpy(stream->buffer, data, length);
    return 0;
}
