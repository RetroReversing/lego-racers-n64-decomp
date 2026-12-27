typedef struct { s32 q[2]; s32 flags; char p[0x84-12]; f32 pos[3]; } BoxPart;
typedef struct { s32 a; s32 id; s32 b[14]; BoxPart *centerPart, *posPart, *flagPart; f32 savedPos[3]; } BoxObject;
extern void broadcastIdEvent(s32, s32, s32);

/* Resets a box's parts: pins one part's position to -1, restores the saved position on another, sends event 0x23 to the box id and clears two flags on the flag part. */
void resetBoxParts(BoxObject *box) {
    u32 i = 0;
    while (1) {
        if (i >= 3) break;
        if (box->posPart) box->posPart->pos[i] = -1.0f;
        if (box->centerPart) box->centerPart->pos[i] = box->savedPos[i];
        i++;
    }
    if (box->id) broadcastIdEvent(box->id, 0x23, 0);
    if (box->flagPart) {
        box->flagPart->flags &= ~0x10000;
        box->flagPart->flags &= ~0x20000;
    }
}
