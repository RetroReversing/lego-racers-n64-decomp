typedef struct { char pad[0x4AC]; s32 sub; s32 fl; } S;
s32 initSaveStreamBuffer(S *); s32 loadLevelData(S *, s32 *); void releaseObjectState(s32 *);
/* Loads a level into a stream: initializes the stream buffer first unless bit 0 of its flags is set, then loads the level data and releases the sub-object if the load fails. */ s32 loadStreamedLevel(S *stream) { s32 result; if (!(stream->fl & 1)) { result = initSaveStreamBuffer(stream); if (result != 0) return result; } result = loadLevelData(stream, &stream->sub); if (result != 0) releaseObjectState(&stream->sub); return result; }
