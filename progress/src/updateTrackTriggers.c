typedef struct { f32 x, y, z; } Vec3;
static __inline__ void scaleVec3(Vec3 *v, f32 s, Vec3 *r) { r->x = v->x * s; r->y = v->y * s; r->z = v->z * s; }
typedef struct { s16 d, i; s32 (*f)(); } VtEntry;
typedef struct { s32 a[3]; VtEntry *vt; } RigBone;
typedef struct { s32 a[2]; VtEntry *vt; } Rig;
typedef struct { char pad[0x34]; f32 scale; } TrackSegment;
typedef struct { char p[0x24]; VtEntry *vt; char q[0x30]; f32 trackScale; char r[0x1c]; TrackSegment *segment; char s[0x38]; f32 progress; } Track;
typedef struct { char p[0x14]; Vec3 pos; char q[0xc]; f32 radiusMinSq, radiusMaxSq; VtEntry *vt; } Marker;
typedef struct { s32 unk0, ownerId, unk8, state; char box[0x28]; Track *track; s32 unk3c[2]; s32 effectList; Marker *marker; s32 markerPool; u32 effectTimer, markerTimer; s32 mirrored; } TriggerObj;

extern void updateZoneHookIfMode3(TriggerObj *, u32), setBoxCenter(void *, Vec3 *), spawnNamedEffect(s32, char *, Vec3 *, s32, s32), updateEntriesById(s32, s32, s32, Vec3 *), func_80119590(s32, Marker *);
extern Marker *allocSoundVoice(s32, s32);
extern char effectName[];
extern Vec3 gEmitterOffsets[];
extern f32 triggerHi[], sTrackTriggerLo[];
#define VCALL1(p, k, a) (p)->vt[k].f((char *)(p) + (p)->vt[k].d, a)
#define VCALL2(p, k, a, b) (p)->vt[k].f((char *)(p) + (p)->vt[k].d, a, b)
static __inline__ void setMarkerRadii(Marker *m, f32 minSq, f32 maxSq) { m->radiusMinSq = minSq; m->radiusMaxSq = maxSq; }

/* Per-frame update for a track trigger. Its box follows the track position. When the
 * track progress falls in the first window it spawns an effect; in the second window it
 * (re)creates a marker. Each timer counts down by frameTime and blocks retriggering. */
void updateTrackTriggers(TriggerObj *o, u32 frameTime)
{
    Vec3 markerPos, scaledPos, emitterOffset, *dst;
    Rig *rig;
    RigBone *rigBone;
    f32 scale, progress;
    u32 i;

    if (o->state == 1) return;
    {
        f32 k = o->track->segment->scale;
        scale = o->track->trackScale * k;
    }
    progress = o->track->progress;
    rig = (Rig *)VCALL1(o->track, 23, 0);
    rigBone = (RigBone *)VCALL1(rig, 7, 0);
    updateZoneHookIfMode3(o, frameTime);
    dst = &scaledPos;
    VCALL1(rigBone, 17, dst);
    scaleVec3(&scaledPos, scale, &scaledPos);
    VCALL2(o->track, 12, dst, &markerPos);
    setBoxCenter(o->box, &markerPos);
    if (o->marker) o->marker->pos = markerPos;

    if (o->effectTimer == 0) {
        for (i = 0; i < 3; i++) {
            if (sTrackTriggerLo[i] < progress && progress < triggerHi[i]) {
                emitterOffset = gEmitterOffsets[i];
                if (o->mirrored) emitterOffset.y = -emitterOffset.y;
                spawnNamedEffect(o->effectList, effectName, &emitterOffset, 0, 0);
                o->effectTimer = 800;
            }
        }
    } else if (o->effectTimer < frameTime) o->effectTimer = 0;
    else o->effectTimer -= frameTime;

    if (o->markerTimer == 0) {
        i = 0;
        while (1) {
            if (i >= 3) break;
            if (sTrackTriggerLo[i] < progress && progress < sTrackTriggerLo[i] + 10.0f) {
                emitterOffset = gEmitterOffsets[i];
                if (o->mirrored) emitterOffset.y = -emitterOffset.y;
                updateEntriesById(o->ownerId, 0x2B, 0x2B, &emitterOffset);
                o->markerTimer = 400;
                if (o->marker) {
                    func_80119590(o->markerPool, o->marker);
                    o->marker = 0;
                }
            }
            if (triggerHi[i] < progress && progress < triggerHi[i] + 10.0f) {
                Marker *newMarker;
                emitterOffset = gEmitterOffsets[i];
                if (o->mirrored) emitterOffset.y = -emitterOffset.y;
                updateEntriesById(o->ownerId, 0x2B, 0x2B, &emitterOffset);
                o->markerTimer = 400;
                newMarker = allocSoundVoice(o->markerPool, 0xBBA);
                o->marker = newMarker;
                if (newMarker) {
                    setMarkerRadii(newMarker, 40000.0f, 90000.0f);
                    VCALL1(o->marker, 2, 1);
                }
            }
            i++;
        }
    } else if (o->markerTimer < frameTime) o->markerTimer = 0;
    else o->markerTimer -= frameTime;
}
