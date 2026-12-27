typedef struct ListenerList { void *listeners[19]; s32 listenerCount; } ListenerList;

/* Removes a listener from the list, shifting later entries down. Returns 1 if it was found, else 0. */
s32 removeListener(ListenerList *list, void *listener) {
    s32 index = 0;
    while (index < list->listenerCount) {
        if (list->listeners[index] == listener) {
            while (index < 4) {
                list->listeners[index] = list->listeners[index + 1];
                index++;
            }
            list->listenerCount--;
            return 1;
        }
        index++;
    }
    return 0;
}
