typedef struct { char pad[0x2CAC]; s32 entries; char p1[0x2CC0-0x2CB0]; s32 tableBuffers; char p2[0x2CF8-0x2CC4]; s32 vehicle; char p3[0x3C84-0x2CFC]; s32 materialSlot; char p4[0x3D3C-0x3C88]; s32 ownedArrays; } SceneState;
typedef struct { char pad[0x354]; SceneState *state; } SceneOwner;
void freeEntryArray(void *); void shutdownVehicle(void *); void releaseMaterialSlot(void *); void releaseTableBuffers(void *); void freeOwnedArrays(void *);

/* Releases the scene's subsystems in order. If no state is given, uses the owner's state. */
void releaseSceneSubsystems(SceneOwner *owner, SceneState *state) {
    if (state == 0) state = owner->state;
    freeEntryArray(&state->entries);
    shutdownVehicle(&state->vehicle);
    releaseMaterialSlot(&state->materialSlot);
    releaseTableBuffers(&state->tableBuffers);
    freeOwnedArrays(&state->ownedArrays);
}
