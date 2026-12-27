extern f32 D_800CC008, D_800CC00C, D_800CC010, D_800CC014, D_800CC018, D_800CC01C, D_800CC020;
typedef struct { char p[0xB4]; f32 value; } TriggerTarget;
typedef struct { s32 unk0; s32 id; s32 unk8; s32 mode; TriggerTarget *target; u32 flags; } TriggerZone;
void updateZoneHookIfMode3(TriggerZone *); void updateEntriesById(s32, s32, s32, s32);

/* Hysteresis trigger: a target value in the arm bands sets flags bit 0; while armed, a value in
 * the fire bands fires updateEntriesById for the zone id and clears the bit. */
void updateTriggerZone(TriggerZone *zone) {
    f32 v;
    if (zone->mode == 1) return;
    updateZoneHookIfMode3(zone);
    if (!zone->target) return;
    v = zone->target->value;
    if (zone->flags & 1) {
        if ((D_800CC008 < v && v < D_800CC00C) || (D_800CC010 < v && v < D_800CC014)) {
            updateEntriesById(zone->id, 0x2B, 0x2B, 0);
            zone->flags &= ~1;
            return;
        }
        if (zone->flags & 1) return;
    }
    if ((v > 0.0f && v < D_800CC018) || (D_800CC01C < v && v < D_800CC020)) zone->flags |= 1;
}
