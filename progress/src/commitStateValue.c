void broadcastStateChange(void *, s32, s32);
/* Commits the pending value, broadcasts a state change, then sets the state to 3. */
void commitStateValue(StateObject *obj) {
    obj->committedValue = obj->pendingValue;
    broadcastStateChange(obj, 1, 1);
    obj->state = 3;
}
