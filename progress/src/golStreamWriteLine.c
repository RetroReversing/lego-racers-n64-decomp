typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { s32 z, flags; char p[0xc]; u32 capacity, start, end; u8 *buf; s32 q; VT *vtbl; } GolStream; void *memcpy(void *, const void *, u32);
/* Appends len bytes from data plus a newline to the stream's line buffer. If the line does not fit, flushes the buffer or writes straight through. Returns 7 if the stream is not open for writing. */
s32 golStreamWriteLine(GolStream *stream, void *data, s32 len) { char newline[1] = { '\n' }; if (!(stream->flags & 1)) return 7; if (stream->buf == 0 || stream->capacity < len + 1) { s32 err; if (stream->flags & 8) VC(stream, vtbl, 14)); err = VC(stream, vtbl, 5), data, len); if (err) return err; return VC(stream, vtbl, 5), newline, 1); } if (stream->flags & 8) { if (stream->capacity - (stream->end - stream->start) < len + 1) VC(stream, vtbl, 14)); } memcpy(stream->buf + (stream->end - stream->start), data, len); stream->end += len; stream->buf[stream->end - stream->start] = newline[0]; stream->end++; stream->flags |= 0xc; return 0; }
