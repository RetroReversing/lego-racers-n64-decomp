# Collision

How the game tells what touches what: its collision data and the functions that test it.

## Formats

Recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

The last scan of the game file recognised no collision format.

## The game's functions

The game's own code for collision, and why each function is listed. A reason is a lead, not proof of what the function does.

| Address | Function | What it does | Why it's here | Based on |
| --- | --- | --- | --- | --- |
| `0x80057958` | [computeModelBoundingSphere](../progress/src/computeModelBoundingSphere.c "[[computeModelBoundingSphere]]") | Computes a model's bounding sphere: the centre is the middle of the vertex box, the radius reaches the farthest vertex, and both are scaled. | Its description | Matched C |
| `0x80058410` | [testLodVisibility](../progress/src/testLodVisibility.c "[[testLodVisibility]]") | Picks the LOD band for the object from its squared distance to the viewpoint, then tests its bounding sphere against the frustum. The result holds visibility (a) and the band (b). | Its description | Matched C |
| `0x80058784` | [getObjectBoundingSphere](../progress/src/getObjectBoundingSphere.c "[[getObjectBoundingSphere]]") | Gets an object's bounding sphere: its position and radius. When forceUpdate is set, the object's update slot runs first; otherwise the cached position and radius are read. | Its description | Matched C |
| `0x8005945C` | [cullBoundingSphere](../progress/src/cullBoundingSphere.c "[[cullBoundingSphere]]") | Tests a bounding sphere against the frustum and stores the result. A negative radius first runs the owner's hook. | Its description | Matched C |
| `0x80059560` | [spheresOverlap](../progress/src/spheresOverlap.c "[[spheresOverlap]]") | Tests whether two bounding spheres overlap. Negative radii are refreshed first through vtable slot 1. A distance of 1e37 marks an invalid sphere and never overlaps. | Its description | Matched C |
| `0x80059B70` | [updateGroupBoundingSphere](../progress/src/updateGroupBoundingSphere.c "[[updateGroupBoundingSphere]]") | Recomputes a group's bounding sphere: the center is the mean offset of its objects from the first one, the radius reaches the farthest object's radius plus its distance from that mean. | Its description | Matched C |
| `0x8005FE00` | [frustumTestSphere](../progress/src/frustumTestSphere.c "[[frustumTestSphere]]") | Tests a bounding sphere against the six frustum planes. Returns 0 when the sphere is fully outside any plane, 2 when it is fully inside all of them, and 1 when it straddles a plane. | Its description | Matched C |
| `0x80066384` | [updateSlotBoundSphere](../progress/src/updateSlotBoundSphere.c "[[updateSlotBoundSphere]]") | Sets the bounding sphere of slot k: a single part gives its own centre and radius; flagged slots merge two keys into one sphere. The result is scaled by the slot scale and passed on. | Its description | Matched C |
| `0x800665C0` | [cullObjectByLod](../progress/src/cullObjectByLod.c "[[cullObjectByLod]]") | Picks an object's level of detail from its squared distance to the view point, then sets whether its bounding sphere is in the view frustum. | Its description | Matched C |
| `0x800D16C8` | [getFaceBounds](../progress/src/getFaceBounds.c "[[getFaceBounds]]") | Computes the axis-aligned bounding box of a face's vertices, given as indices into the vertex buffer. | Its description | Matched C |
| `0x800DA27C` | [computePieceBounds](../progress/src/computePieceBounds.c "[[computePieceBounds]]") | Computes a piece's bounding box from its packed point-command stream, then swaps the x and y ranges for the quarter-turn rotation (0-3). | Its description | Matched C |
| `0x800E0ECC` | [buildVisibleChildList](../progress/src/buildVisibleChildList.c "[[buildVisibleChildList]]") | Links the visible children of entry \`root\` into a list. Children are taken from the owner's index list, culled against the frustum by their bounding box, and returned as the first and last nodes of the list in \*first and \*last. | Its description | Matched C |
| `0x800E1C90` | [mirrorObjectY](../progress/src/mirrorObjectY.c "[[mirrorObjectY]]") | Mirrors the object's collision model across Y, then runs its vector hook. | Its description | Matched C |
| `0x800E3064` | [mirrorCollisionModelY](../progress/src/mirrorCollisionModelY.c "[[mirrorCollisionModelY]]") | Mirrors the model across the Y axis: negates node and vertex Y and swaps each face's v1 and v2 to fix winding. | Its name | Matched C |
| `0x800E31D0` | [raycastMeshGroup](../progress/src/raycastMeshGroup.c "[[raycastMeshGroup]]") | Casts the ray from s->pos to s->end against the triangles of group s->grp. On a hit it writes the hit point to s->out, the hit triangle's normal and plane to s->tr, and, when set, the mapped id to s->oidx and the fraction along the ray to s->ot. Returns 1 on a hit, 0 otherwise. | Its name | Matched C |
| `0x800E5D8C` | [projectObjectSphere](../progress/src/projectObjectSphere.c "[[projectObjectSphere]]") | Projects object e's bounding sphere onto the screen as a circle (x, y, radius) for its marker, hides it when that is too small, and picks the LOD level from the distance table. | Its description | Matched C |
| `0x800E6DC8` | [drawBoxIfVisible](../progress/src/drawBoxIfVisible.c "[[drawBoxIfVisible]]") | Draws a bounding box only when both of the state's cull values are at or above the threshold. | Its description | Matched C |
| `0x800E6E60` | [drawBoundingBox](../progress/src/drawBoundingBox.c "[[drawBoundingBox]]") | Draws an object's bounding box: computes the corners, sets up the draw state, runs each queued draw command, then finishes the batch. | Its description | Matched C |
| `0x800EBB38` | [loadSceneObjectEntry](../progress/src/loadSceneObjectEntry.c "[[loadSceneObjectEntry]]") | Loads one scene object entry from the parser: looks up its named object, stores its speed and bounds, and registers the entry's collision volume. | Its description | Matched C |
| `0x800EBE04` | [updateTriggerBounds](../progress/src/updateTriggerBounds.c "[[updateTriggerBounds]]") | Recomputes the trigger's world-space centre and bounding box from its model's node list. | Its description | Matched C |
| `0x800EF534` | [updateTrigger](../progress/src/updateTrigger.c "[[updateTrigger]]") | Per-frame trigger update: moves the hit box to the trigger's world centre, then runs the two countdown timers that drive its phase. | Its description | Matched C |
| `0x800F790C` | [loadTrackCameraRecord](../progress/src/loadTrackCameraRecord.c "[[loadTrackCameraRecord]]") | Points a camera record at the track context's camera data, loads it into the camera's object, then updates the object's target name and bounding sphere. | Its description | Matched C |
| `0x8010D780` | [startCarCollisionFx](../progress/src/startCarCollisionFx.c "[[startCarCollisionFx]]") | Starts a collision effect on a car, using the contact points of another object and the given time value. | Its name | Matched C |
| `0x80111EE4` | [intersectRect](../progress/src/intersectRect.c "[[intersectRect]]") | Writes into out the overlap of two rects: the larger origin and the smaller size. | Its name | Matched C |
| `0x80113FF4` | [drawObjectBounds](../progress/src/drawObjectBounds.c "[[drawObjectBounds]]") | Submits an enabled object's bounding box through its owner's draw table; returns 1 if it was submitted, 0 if the object is inactive or disabled. | Its description | Matched C |
| `0x801156DC` | [segmentHitsObjectSphere](../progress/src/segmentHitsObjectSphere.c "[[segmentHitsObjectSphere]]") | Tests whether the segment from \`from\` to \`to\` enters the bounding sphere of the object \`obj\` (its sphere is at offset 0x3C). If it does, writes the entry point to \`hit\` and returns 1. | Its description | Matched C |
| `0x80117A2C` | [obbContactPoint](../progress/src/obbContactPoint.c "[[obbContactPoint]]") | Averages the box corners that penetrate the other box past the separating plane, giving the contact point along the collision normal; returns 0 if the boxes do not overlap. | Its description | Matched C |
| `0x80117FC8` | [obbCollide](../progress/src/obbCollide.c "[[obbCollide]]") |  | Its name | Matched C |
| `0x8011BD84` | [doubleObjectBoundingRadius](../progress/src/doubleObjectBoundingRadius.c "[[doubleObjectBoundingRadius]]") | Recomputes the object's bounding sphere, then doubles the radius stored at offset 0x30. | Its description | Matched C |
| `0x801264D4` | [initSeekerLaunch](../progress/src/initSeekerLaunch.c "[[initSeekerLaunch]]") | Starts a seeker: places its three path markers at the launch point, sets its aim and bounding box, sends the launch event, and starts its tracking request. | Its description | Matched C |
| `0x8013083C` | [snapCarToGround](../progress/src/snapCarToGround.c "[[snapCarToGround]]") | Snaps a car onto the ground: it probes down from just above its position through its collision mask and moves the object back up to the hit height. | Its description | Matched C |
