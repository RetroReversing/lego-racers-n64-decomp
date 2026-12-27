typedef struct { u32 w0, w1; } AudioCmd; typedef struct { s32 order, npredictors; s16 book[1]; } Codebook; typedef struct { u32 base; s32 len; u8 type, flags; void *loop; Codebook *book; } Wavetable; typedef struct { u8 p[0x14]; struct { u32 start, end, count; } loop; Wavetable *table; s32 bookSize; u8 q[8]; s32 sample; s32 lastsam; s32 first; s32 memin; } AdpcmVoice;
AudioCmd *emitTextureCommands(AudioCmd *, AdpcmVoice *, s32, s32, s16, s16, u32);
/* Emits the RSP audio commands that decode one buffer of voice samples, including loop restarts and zero fill. */
AudioCmd *emitVoiceBlockCommands(void *voiceState, s16 *outAddr, s32 outCount, AudioCmd *cmds) {
    AudioCmd *cursor = cmds; s16 inAddr; s32 texSamples, numFrames, numBytes, overflowBytes, zeroStart, loopOutAddr, numOverSamples, numSamples, numLeftover, bufEnd, decoded = 0, looped = 0; AdpcmVoice *voice = (AdpcmVoice *)voiceState;
    if (outCount == 0) return cursor;
    inAddr = 0;
    { AudioCmd *cmd = cursor++; cmd->w0 = 0xB000000 | (voice->bookSize & 0xFFFFFF); cmd->w1 = (u32)voice->table->book->book & 0x1FFFFFFF; }
    looped = (outCount + voice->sample > voice->loop.end) && (voice->loop.count != 0);
    if (looped) numSamples = voice->loop.end - voice->sample; else numSamples = outCount;
    if (voice->lastsam) numLeftover = 16 - voice->lastsam; else numLeftover = 0;
    texSamples = numSamples - numLeftover; if (texSamples < 0) texSamples = 0;
    numFrames = (texSamples + 15) >> 4; numBytes = numFrames * 9;
    if (looped) {
        cursor = emitTextureCommands(cursor, voice, texSamples, numBytes, *outAddr, inAddr, voice->first);
        if (voice->lastsam) *outAddr += voice->lastsam << 1; else *outAddr += 32;
        voice->lastsam = voice->loop.start & 0xF;
        voice->memin = (s32)voice->table->base + 9 * ((s32)(voice->loop.start >> 4) + 1);
        voice->sample = voice->loop.start; bufEnd = *outAddr;
        while (outCount > numSamples) {
            outCount -= numSamples; loopOutAddr = (bufEnd + ((numFrames + 1) << 5) + 16) & ~0x1F; bufEnd += numSamples << 1;
            if (voice->loop.count != -1 && voice->loop.count != 0) voice->loop.count--;
            numSamples = (outCount < voice->loop.end - voice->loop.start) ? outCount : voice->loop.end - voice->loop.start;
            texSamples = numSamples - 16 + voice->lastsam; if (texSamples < 0) texSamples = 0;
            numFrames = (texSamples + 15) >> 4; numBytes = numFrames * 9;
            cursor = emitTextureCommands(cursor, voice, texSamples, numBytes, loopOutAddr, inAddr, voice->first | 2);
            { AudioCmd *cmd = cursor++; cmd->w0 = 0xA000000 | ((loopOutAddr + (voice->lastsam << 1)) & 0xFFFFFF); cmd->w1 = (bufEnd << 16) | ((numSamples << 1) & 0xFFFF); }
        }
        voice->lastsam = (outCount + voice->lastsam) & 0xF; voice->sample += outCount; voice->memin += 9 * numFrames;
        return cursor;
    }
    numSamples = numFrames << 4;
    overflowBytes = voice->memin + numBytes - ((s32)voice->table->base + voice->table->len);
    if (overflowBytes < 0) overflowBytes = 0;
    numOverSamples = (overflowBytes / 9) << 4; if (numOverSamples > numSamples + numLeftover) numOverSamples = numSamples + numLeftover;
    numBytes -= overflowBytes;
    if (numOverSamples - (numOverSamples & 0xF) < outCount) {
        decoded = 1;
        cursor = emitTextureCommands(cursor, voice, numSamples - numOverSamples, numBytes, *outAddr, inAddr, voice->first);
        if (voice->lastsam) *outAddr += voice->lastsam << 1; else *outAddr += 32;
        voice->lastsam = (outCount + voice->lastsam) & 0xF; voice->sample += outCount; voice->memin += 9 * numFrames;
    } else { voice->lastsam = 0; voice->memin += 9 * numFrames; }
    if (numOverSamples) {
        voice->lastsam = 0;
        if (decoded) zeroStart = (numLeftover + numSamples - numOverSamples) << 1; else zeroStart = 0;
        { AudioCmd *cmd = cursor++; cmd->w0 = 0x2000000 | ((zeroStart + *outAddr) & 0xFFFFFF); cmd->w1 = numOverSamples << 1; }
    }
    return cursor;
}
