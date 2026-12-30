#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define VS(o,vo,k) F(VR,W(o,vo),k).f((u8 *)(o) + F(VR,W(o,vo),k).d
void func_80109E10(); void func_801097BC(); void updateAndDrawSceneObjects(); void func_801105BC(); void func_80107568(); void func_80107730(); void checkRacerFinishes(); void updateRaceFinish(); void func_80107F60();
s32 popRingEntry(); s32 isBSumBelowASum();
/* Runs one frame of a race session: drives the state machine at +0x3300, drains the event ring, updates the scene and samples the average speed. */
void runRaceSession(u8 *race) { u32 frameCount, speedSum; s32 child; u8 *ring; W(race,0x330C) = 1; W(race,0x3314) = 0; W(race,0x3318) = 0; W(race,0x331C) = 0; W(race,0x3304) = 0; W(race,0x3300) = 1; func_80109E10(race); child = VS(W(race,0x14),0x12C,0x28)); VC(child,0x14,0x18)); VC(W(race,0x14),0x12C,0x90)); speedSum = frameCount = 0;
while (1) { if (!(W(race,0x330C) && VS(W(race,8),0x9C,0x68), race))) break; if (W(W(race,8),0) & 0x4000) { W(race,0x3098) = 1; func_801097BC(race, 0); W(W(race,8),0) &= ~0x4000; } ring = race + 0x220; while (1) { u8 *entry; if (!W(ring,0x18)) break; entry = (u8 *)popRingEntry(ring); if (entry[0xC]) VC(race,0,0x90), W(entry,4), W(entry,0)); else VC(race,0,0x98), W(entry,4), W(entry,0)); }
if (W(W(race,8),0x98)) continue; if (!W(race,0x3098)) { s32 delta = W(W(race,8),0x90); W(race,0x3304) += delta; } switch (W(race,0x3300)) { case 1: func_80107568(race); break; case 2: func_80107730(race); break; case 3: checkRacerFinishes(race); break; case 4: updateRaceFinish(race); break; case 5: func_80107F60(race); break; } VC(race,0,0x68)); updateAndDrawSceneObjects(race); VC(W(race,8),0x9C,0x10));
if (W(race,0x3314)) { { s32 delta = W(W(race,8),0x90); W(race,0x3318) += delta; } frameCount++; speedSum += W(W(race,8),0x90); if (frameCount >= 0x40) { speedSum >>= 6; F(f32,race,0x331C) = 1.0f / ((f32)(s32)speedSum * 0.00100000005f); frameCount = speedSum = 0; } } W(race,0x3314)++; }
VC(W(race,0x14),0x12C,0x1E8)); VC(W(race,0x14),0x12C,0x78)); VC(W(race,0x14),0x12C,0x98)); func_801105BC(race + 0x390, W(race,4)); if (W(race,0x6A8)) { s32 delta = W(W(race,0x6A8),0xDB0); W(W(race,4),0x39C) = delta; } if (W(W(race,4),0) && W(race,0x333C)) { F(u16,W(race,4),0x22) |= 0x10; if (isBSumBelowASum(W(race,0x333C))) F(u16,W(race,4),0x22) |= 1; } }
