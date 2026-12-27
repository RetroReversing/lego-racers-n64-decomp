typedef struct { u8 p[8]; s32 flags; } ZoneObject;
typedef struct { u8 p[0xB4]; f32 time; } ZoneTimer;
typedef struct { s32 x0; s32 id; s32 x8; s32 mode; ZoneTimer *timer; s32 x14; ZoneObject *obj; s32 triggered; } Zone;

void updateZoneHookIfMode3();
void updateEntriesById(s32, s32, s32, s32);

/* Runs the zone's update hook while it is not in mode 1. Once its timer passes 50, clears the object flags and sends the entries an event, once per zone. */
void updateZoneTrigger(Zone *zone) {
    s32 modeReady = 1;
    s32 k;
    s32 clearBit1, clearBit2;
    ZoneObject *obj;

    if (zone->mode != modeReady) {
        updateZoneHookIfMode3();
        if (zone->triggered == 0 && zone->timer->time > 50.0f) {
            clearBit1 = ~0x10000;
            clearBit2 = ~0x20000;
            zone->obj->flags &= clearBit1;
            obj = zone->obj;
            if (obj) {
                do { } while (0);
                k = 7;
            } else {
                do { } while (0);
                k = 7;
            }
            obj->flags &= clearBit2;
            updateEntriesById(zone->id, k, k, 0);
            zone->triggered = modeReady;
        }
    }
}
