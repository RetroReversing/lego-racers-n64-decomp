typedef struct { s16 d; s16 i; void *(*f)(); } VE; typedef struct { u8 r, g, b, a; } C4;
typedef struct { char p[0x12C]; VE *vt; } O; typedef struct { char p[8]; VE *vt; } Res; typedef struct { char p[0x30]; s32 w, h; char q[0xE]; C4 col; } Tx;
typedef struct { u16 *x0; u16 x4, x6, x8, xa; } Sub; typedef struct { char p[0x38]; C4 col; } Font;
typedef struct { char p[0xA18]; f32 xa18; char q[0xCCC-0xA1C]; s32 xccc; char r[0xCE0-0xCD0]; u8 nlaps; char t[3]; s32 lap; s32 xce8; u32 laps[5]; s32 xd00; u32 xd04; char u[0xD50-0xD08]; s32 item; char v[0xD7C-0xD54]; s32 xd7c; u32 xd80; } Race;
typedef struct { O *o; void *x4; Res *res; void *names; Sub *text; Sub name; Font *f1, *f2; s32 x28; Race *race; s32 x30; s32 dt; u8 x38, x39, x3a, x3b, x3c; char x3d[9], x46[9], x4f[9], x58[9], x61[15]; s32 cd; s32 x74; f32 x78; s32 x7c, x80; u32 x84, x88; s32 x8c, x90; s32 p94[4];
 s32 xa4, xa8, xac, xb0, xb4, xb8, xbc, xc0, xc4, xc8, xcc, xd0, xd4, xd8, xdc, xe0, xe4, xe8; f32 xec, xf0, xf4, xf8; f32 pfc[4]; f32 x10c, x110, x114; s32 p118[9]; s32 x13c; } S;
void setTextFromString(void *, Sub *); void measureTextWidth(Font *, Sub *, s32 *, s32 *); void func_8011947C(void *, s32); s32 copyNameToTable(void *, void *, u16); s32 sprintf(char *, const char *, ...);
void writeTimeString(S *, char *, u32); s32 drawLabel(S *, char *, s32, s32); void drawNeedleDial(S *); void drawRadarOverlay(S *); void drawMinimapOverlay(S *);
extern void *D_800CCFCC[]; extern u16 D_800CCFEC[]; extern char D_800CCF70[], D_800CCF78[];
#define DR(T, F, X, Y, A, B) ((void (*)(void *, Sub *, Font *, s32, s32, f32, f32, s32, s32))s->o->vt[27].f)((char *)s->o + s->o->vt[27].d, T, F, X, Y, A, B, 0, 0)
#define D2(T, X, Y, W, H) ((void (*)(void *, Tx *, f32, s32, s32, s32, s32))s->o->vt[32].f)((char *)s->o + s->o->vt[32].d, T, 0.0f, X, Y, W, H)
#define GET(I) ((Tx *(*)(void *, s32))s->res->vt[9].f)((char *)s->res + s->res->vt[9].d, I)
#define NAME(I) copyNameToTable(s->names, &s->name, I)
/* Per-frame race HUD update: draws the countdown and lap/total times, the position and item boxes, and the chosen overlay (dial, radar or minimap). */ void updateRaceHud(S *s) {
    s32 w, h; C4 c; s32 dt = s->dt; s32 show = 1; s32 cd, n, x, pos, lap, i; u32 total; f32 f, sx, sy; Race *r = s->race;
    s->dt = 0;
    if (!r || !s->x38) return;
    cd = s->cd;
    if (cd > 0) { s32 t = cd + dt; n = t / 1000; s->cd = t; f = ((n + 1) * 1000 - t) * 1.8f / 1000.0f;
        if (n < 3) { setTextFromString(D_800CCFCC[2 - n], s->text); measureTextWidth(s->f2, s->text, &w, &h); f *= s->xf8; sx = s->x10c * f; sy = s->x114 * f;
            c.r = c.g = 255; c.a = 255; c.b = 0; w = sx * w; h = sy * h; s->f2->col = c;
            if (s->x13c) DR(s->text, s->f2, s->xa4 - ((u32)w >> 1), s->xc4 - ((u32)h >> 2), sx, sy);
            c.b = 255; s->f2->col = c; if (cd == 1 || cd / 1000 != n) { if (s->x4) func_8011947C(s->x4, 0); }
        } else if (n < 5) { if (n < 4) f = 1.8f; NAME(0x29); measureTextWidth(s->f2, &s->name, &w, &h); f *= s->xf8; sx = s->x10c * f; sy = s->x114 * f;
            c.r = c.g = 255; c.a = 255; c.b = 0; w = sx * w; h = sy * h; s->f2->col = c;
            if (s->x13c) DR(&s->name, s->f2, s->xa4 - ((u32)w >> 1), s->xc4 - ((u32)h >> 2), sx, sy);
            c.b = 255; s->f2->col = c; if (s->x4 && n == 3 && cd / 1000 != n) func_8011947C(s->x4, 15);
        } else s->cd = 0;
    } else if (cd < 0) { NAME(0x28); measureTextWidth(s->f2, &s->name, &w, &h); sx = s->x10c * s->xf8; sy = s->x114 * s->xf8; w = sx * w; h = sy * h;
        if (s->x13c) DR(&s->name, s->f2, s->xa4 - ((u32)w >> 1), s->xc4 - ((u32)h >> 2), sx, sy);
        s->cd -= dt; if (s->cd < -60000) s->cd = -60000; }
    if (s->race->xd04 & 0x10) return;
    if (!s->x74) { if (s->x8c >= 0) pos = s->x8c; else pos = s->race->xd00 - 1; if (pos > 8) pos = 8; if (pos != s->x90) { s->x90 = pos; s->x74 = 1; } } else pos = s->x90;
    lap = s->race->lap; total = 0;
    if (lap < s->race->nlaps) { s->x84 = s->race->laps[lap];
        if (lap != 0 && s->x84 < 3000) { if ((s->x84 / 250) & 1) show = 0; else { s->x84 = s->race->laps[lap - 1]; writeTimeString(s, s->x3d, s->x84); } } else writeTimeString(s, s->x3d, s->x84);
        i = 0; while (1) { if (!(i <= lap)) break; total += s->race->laps[i]; i++; }
    } else { x = -s->cd; if (x < 3000 && ((x / 250) & 1)) show = 0; else { s->x84 = s->race->laps[s->race->nlaps - 1]; writeTimeString(s, s->x3d, s->x84); }
        i = 0; while (1) { if (!(i < lap)) break; total += s->race->laps[i]; i++; } }
    writeTimeString(s, s->x58, total); if (s->race->xd7c) writeTimeString(s, s->x4f, s->race->xd80);
    if (lap != s->x7c) { if (s->x7c != -1 && s->x7c < s->race->nlaps) { u32 t = s->race->laps[s->x7c]; if (s->x88 >= t || s->x88 == 0) { s->x88 = t; writeTimeString(s, s->x46, t); } }
        s->x7c = lap; lap++; if (s->x80 > 0) { if (lap > s->x80) lap = s->x80; sprintf(s->x61, D_800CCF70, lap, s->x80); } else { if (lap > s->race->nlaps) lap = s->race->nlaps; sprintf(s->x61, D_800CCF78, lap); } }
    if (!s->x39) { 
        setTextFromString(s->x61, s->text); measureTextWidth(s->f1, s->text, &w, &h); w = s->xec * w; i = s->xec * 14.0f; n = s->xac - (s32)(s->x10c * (f32)(w + i));
        DR(s->text, s->f1, n, s->xcc, s->xec * s->x10c, s->xec * s->x114);
        NAME(0x27); measureTextWidth(s->f1, &s->name, &w, &h); w = s->xec * w; i = s->xec * 6.0f; n -= (s32)(s->x10c * (f32)(w + i)); DR(&s->name, s->f1, n, s->xcc, s->xec * s->x10c, s->xec * s->x114);
        if (show) drawLabel(s, s->x3d, s->xac, s->xcc);
        if (s->x88) { NAME(0x25); measureTextWidth(s->f1, &s->name, &w, &h); { s32 a; w = s->xec * w; i = s->xec * 14.0f; a = s->xb0 - (s32)(s->x10c * (f32)(w + i)); DR(&s->name, s->f1, a, s->xd0, s->xec * s->x10c, s->xec * s->x114); drawLabel(s, s->x46, s->xb0, s->xd0); } }
        if (s->x3a) { NAME(0x26); measureTextWidth(s->f1, &s->name, &w, &h); { s32 a = s->xbc - (s32)(s->x10c * (f32)(w + 14)); DR(&s->name, s->f1, a, s->xdc, s->x10c, s->x114); drawLabel(s, s->x58, s->xbc, s->xdc); } }
        else if (pos != 8) { copyNameToTable(s->names, &s->name, D_800CCFEC[pos]); w = s->x10c * 5.0f; DR(&s->name, s->f1, s->xa8 + w, s->xc8, s->xec * s->x10c, s->xec * s->x114);
            setTextFromString(D_800CCFCC[pos], s->text); measureTextWidth(s->f2, s->text, &w, &h); w = s->x10c * w; w = w * s->xec;
            if (s->x74) { u32 t; s->x74 += dt; t = s->x74; if (t > 350) { if (t > 1050) s->x74 = 0; f = 1.0f; } else if (t > 175) f = 2.0f - (s32)(t - 175) / 175.0f; else f = (s32)t / 175.0f + 1.0f;
                f *= s->xec; DR(s->text, s->f2, s->xa8 - w, s->xc8, s->x10c * f, s->x114 * f); }
            else DR(s->text, s->f2, s->xa8 - w, s->xc8, s->x10c * s->xec, s->x114 * s->xec);
        } else s->x74 = 0;
        if (s->race->xd7c) { x = drawLabel(s, s->x4f, s->xb4, s->xd4); NAME(0x21); measureTextWidth(s->f1, &s->name, &w, &h); x -= (s32)(s->x10c * (f32)(w + 4)); if (s->x13c) DR(&s->name, s->f1, x, s->xd4, s->x10c, s->x114); }
        if (s->race->xd04 & 0x4000) { NAME(0x24); if (s->x13c) DR(&s->name, s->f1, s->xb8, s->xd8, s->x10c, s->x114); }
    }
    { s32 ty0 = s->race->xccc; s32 ty = ty0; s32 item = s->race->item; Tx *q; s32 qw, qh; c.a = 255;
    switch (ty) {
    case 1: c.r = 255; c.g = 0; c.b = 0; x = (s32)GET(item + 2); break;
    case 4: c.r = 255; c.g = 255; c.b = 0; x = (s32)GET(item + 6); break;
    case 2: c.r = 80; c.g = 80; c.b = 255; x = (s32)GET(item + 16); break;
    case 3: c.r = 0; c.g = 255; c.b = 0; x = (s32)GET(item + 20); break;
    default: x = 0; c.r = 255; c.g = 255; c.b = 255; break; }
    if (x || item) {
        q = GET(11); qw = s->x10c * (s->xf0 * q->w); qh = s->x114 * (s->xf0 * q->h); D2(q, s->xc0, s->xe0, qw, qh);
        q = GET(12); q->col = c; D2(q, s->xc0, s->xe0, qw, qh);
        if (x) {  q = (Tx *)x; n = s->xc0 + ((u32)(qw * 31) >> 6); i = s->xe0 + ((u32)(qh * 38) >> 6); w = s->x10c * (s->xf0 * q->w); h = s->x114 * (s->xf0 * q->h); n -= (u32)w >> 1; i -= (u32)h >> 1; D2(q, n, i, w, h); }
        if (item) { q = GET(item + 12); w = s->x10c * (s->xf0 * q->w); h = s->x114 * (s->xf0 * q->h); i = s->xe0; D2(q, s->xc0 + ((u32)(qw * 24) >> 6), i, w, h); }
    } }
    s->x78 = s->race->xa18 * 0.2f + s->x78 * 0.8f;
    switch (s->x3c) { case 2: drawNeedleDial(s); break; case 3: drawRadarOverlay(s); break; case 1: drawMinimapOverlay(s); break; }
}
