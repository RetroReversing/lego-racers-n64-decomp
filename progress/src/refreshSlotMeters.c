typedef struct { s16 d, i; s32 (*f)(); } VTEntry;
typedef struct { char p[0x24]; u16 length; u16 h26; } TrackKey;
typedef struct { char p[0x2c]; TrackKey *keys; } SlotTrack;
typedef struct { char p[0x84]; f32 tint[3]; char q[0x18]; SlotTrack *track; char r[8]; f32 progress; s32 s; u16 keyIndex; } Slot;
typedef struct { s32 a[3]; s32 count; Slot *slots[4]; s32 z; f32 activeTint[3]; } SlotGroup;
typedef struct { char p[0x12c]; VTEntry *vt; } Scene;
#define V(k) scene->vt[k].f((char *)scene + scene->vt[k].d
static __inline__ TrackKey *slotKey(Slot *slot) { return &slot->track->keys[slot->keyIndex]; }
/* Refreshes the slot meters when the group holds more than one slot: each active slot takes the group's tint, its progress is shown as a 0-255 value, then the tint is cleared. */
void refreshSlotMeters(SlotGroup *group, Scene *scene) { u32 i, j; if (group->count != 1) { i = 0; while (1) { if (i >= 4) break; if (group->slots[i]) { Slot *slot; f32 length; j = 0; while (1) { if (j >= 3) break; group->slots[i]->tint[j] = group->activeTint[j]; j++; }
 slot = group->slots[i]; length = slotKey(slot)->length; V(46), (s32)((length - slot->progress) / length * 255.0f), 1); V(35), group->slots[i]); V(47)); j = 0; while (1) { if (j >= 3) break; group->slots[i]->tint[j] = 0.0f; j++; } } i++; } } }
