typedef struct SoundEmitter { s32 unk00, unk04; f32 volume, x, y; } SoundEmitter;
typedef struct EmitterNode { u8 pad00[0x4C]; struct EmitterNode *next; } EmitterNode;

void updateEmitterDoppler(SoundEmitter *);
void updateEmitterMix(SoundEmitter *, EmitterNode *);

/* Updates an emitter from its node list. With no nodes or one node it updates directly.
 * With several, it mixes them: the loudest volume is kept and the pan is volume-weighted. */
void updateEmitterGroup(SoundEmitter *emitter, EmitterNode *node) {
    if (node == 0) { updateEmitterDoppler(emitter); return; }
    if (node->next == 0) { updateEmitterMix(emitter, node); return; }
    {
        s32 count = 0;
        f32 weightedY = 0.0f, totalVolume = 0.0f, weightedX = 0.0f, maxVolume = 0.0f;
        do {
            updateEmitterMix(emitter, node);
            if (emitter->volume != 0.0f) {
                count++;
                if (maxVolume < emitter->volume) maxVolume = emitter->volume;
                totalVolume += emitter->volume;
                weightedX += emitter->x * emitter->volume;
                weightedY += emitter->y * emitter->volume;
            }
            node = node->next;
        } while (node != 0);
        if (count) {
            emitter->volume = maxVolume;
            emitter->x = weightedX / totalVolume;
            emitter->y = weightedY / totalVolume;
        } else {
            emitter->volume = 0.0f;
            emitter->x = 0.0f;
            emitter->y = 1.0f;
        }
    }
}
