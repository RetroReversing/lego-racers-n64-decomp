/* Stops the trigger's part, clears its active host flag, and detaches the host from the trigger. */
typedef struct TriggerSlot { s16 disp; s16 index; s32 (*call)(); } TriggerSlot;
typedef struct TriggerPart {
    char pad0[0xcc];
    TriggerSlot *vtbl;
    char pad1[0x6ac - 0xd0];
    s32 flags;
    char pad2[0x80];
    s32 active;
    char pad3[0xa0];
    f32 weightA;
    f32 weightB;
} TriggerPart;
typedef struct TriggerHost {
    char pad0[0x3fc];
    TriggerPart part;
    char pad1[0xd04 - 0x3fc - 0x7dc];
    s32 hostFlags;
} TriggerHost;
typedef struct Trigger { s32 unk[17]; TriggerHost *host; } Trigger;

void deactivateTrigger(Trigger *trigger) {
    TriggerPart *part = (TriggerPart *)trigger->host;
    TriggerPart *partB;
    if (part) {
        part = (TriggerPart *)((char *)part + 0x3fc);
        part->vtbl[20].call((char *)part + part->vtbl[20].disp);
        trigger->host->hostFlags &= ~0x20000000;
        partB = &trigger->host->part;
        if (partB->active) {
            partB->weightA = 1.0f;
            if (!(partB->flags & 0x40000)) partB->weightB = 1.0f;
        }
        trigger->host = 0;
    }
}
