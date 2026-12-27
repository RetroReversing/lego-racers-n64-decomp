/* Computes the sweep's target position: a forward or backward step from the start position, or no limit when the end marker is 0x7FFF. Marks the state dirty and copies the current position. */
void computeSweepTarget(SweepState *sweep) {
    if (sweep->endMarker != 0x7FFF) {
        if (sweep->forwardStep != 0) {
            sweep->targetPos = sweep->endPos + (sweep->forwardStep << 8);
        } else {
            sweep->targetPos = sweep->startPos - (sweep->backwardStep << 8);
        }
    } else {
        sweep->targetPos = sweep->endPos + 0x7FFFFFFF;
    }
    sweep->dirty = 1;
    sweep->lastY = sweep->curY;
    sweep->lastX = sweep->curX;
}
